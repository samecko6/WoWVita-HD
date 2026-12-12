#include "hud.hpp"
#include "platform.h"
#include <cassert>
#include <iostream>
extern "C" int compatWorldTap(int*,int*);
extern "C" void compatTakeDrag(int*,int*);
extern "C" void compatCancelGesture();
extern "C" bool compatTakeGestureCancel();
extern "C" void compatPushPinch(int);
extern "C" int compatTakePinch();
namespace compat { int displayWidth(){return 960;} int displayHeight(){return 544;} }
int main(){
 compat::layoutSetMode(2); int x=0,y=0; auto r=compat::layoutBottom();
 assert(!compat::layoutTouch(true,r.x+5,r.y+5,&x,&y));
 compat::layoutTouch(false,0,0,&x,&y); r=compat::layoutBottom();
 assert(r.w==640 && r.h==480);
 assert(compat::layoutToTouch(r.x,r.y,&x,&y)&&x==0&&y==0);
 assert(compat::layoutToTouch(r.x+639,r.y+479,&x,&y)&&x==319&&y==239);
 assert(compat::layoutToTouch(r.x+320,r.y+240,&x,&y)&&x==160&&y==120);
 assert(!compat::layoutToTouch(r.x-1,r.y,&x,&y));
 compat::layoutSetMode(2); auto top=compat::layoutTop(); assert(top.w==960&&top.h==544);
 assert(!compat::layoutTouch(true,480,250,&x,&y)); assert(!compatWorldTap(&x,&y));
 compat::layoutTouch(false,0,0,&x,&y); assert(compatWorldTap(&x,&y)&&x==200&&y==110);
 compat::layoutTouch(true,480,250,&x,&y); compat::layoutTouch(true,510,260,&x,&y); compat::layoutTouch(false,0,0,&x,&y);
 assert(!compatWorldTap(&x,&y)); compatTakeDrag(&x,&y); assert(x==30&&y==10);
 compat::layoutTouch(true,480,250,&x,&y); compatCancelGesture(); compat::layoutTouch(false,0,0,&x,&y);
 assert(!compatWorldTap(&x,&y)&&compatTakeGestureCancel());
 compatPushPinch(1); assert(compatTakePinch()==1&&compatTakePinch()==0);
 for(auto f:{ui::Font::Small,ui::Font::Normal,ui::Font::Large}){
 HudList h; std::string s="Quest: Príliš žltý kôň, česky řeka";
 assert(h.text(0,0,s,0xffffffff,false,f)==HudList::width(s,f));
 assert(!h.q.empty());
 for(auto &q:h.q){assert(q.u1<=1024&&q.v1<=1024);assert(q.tex==ui::kTexBuiltinFont);}
 for(auto &line:HudList::wrap(s,100,f))assert(HudList::width(line,f)<=100);
 assert(ui::assets().builtinFont(f).find(0x10d));
 }
 std::cout<<"PASS: 960x544, panel, touch mapping, tap vs drag, gesture cancellation, pinch queue, HD font metrics and Czech/Slovak glyphs\n";
}

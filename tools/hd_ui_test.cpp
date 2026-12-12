#include "hud.hpp"
#include "platform.h"
#include <cassert>
#include <iostream>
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
 for(auto f:{ui::Font::Small,ui::Font::Normal,ui::Font::Large}){
 HudList h; std::string s="Quest: Príliš žltý kôň, česky řeka";
 assert(h.text(0,0,s,0xffffffff,false,f)==HudList::width(s,f));
 assert(!h.q.empty());
 for(auto &q:h.q){assert(q.u1<=1024&&q.v1<=1024);assert(q.tex==ui::kTexBuiltinFont);}
 for(auto &line:HudList::wrap(s,100,f))assert(HudList::width(line,f)<=100);
 assert(ui::assets().builtinFont(f).find(0x10d));
 }
 std::cout<<"PASS: panel, touch mapping, HD glyph bounds, width/wrap, Czech/Slovak glyphs\n";
}

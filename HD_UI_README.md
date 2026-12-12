# WoWVita HD UI experiment

Based on the supplied WoWVita-main.zip. Changes: 640x480 expanded touch panel and 2x touch framebuffer; unchanged 320x240 logical touch coordinates. Built-in DejaVu Sans Bold glyphs are rasterized at 18/24/32 pixels (2x), used preferentially with logical metrics divided by two. Converted pack font is retained as fallback. Latin Extended-A added. World render target and networking unchanged. Existing title ID WOWV00001 and data paths unchanged.

Validation: Linux CMake configuration, shaders and four modified C++ translation units compiled; standalone layout/font metric test passed. No VitaSDK or physical Vita testing. GPU performance, texture allocation and actual visual quality on Vita unverified. Bitmap console remains 320x240. Back up existing application and data before trying.

Build: create a repository with these source files (including .github), enable Actions, select Vita build > Run workflow. Download WoWVita-vpk artifact. The included workflow is manual and only uploads artifacts, not a builds branch. Alternatively use the original README VitaSDK build command. Install VPK with VitaShell only after backing up.

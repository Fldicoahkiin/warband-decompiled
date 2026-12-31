// rglWindow_manager::set_mouse_visible(bool)  Linux 0xdcf4c0

/* rglWindow_manager::set_mouse_visible(bool) */

void __thiscall rglWindow_manager::set_mouse_visible(rglWindow_manager *this,bool param_1)

{
  this[0xc48] = (rglWindow_manager)param_1;
  SDL_ShowCursor(param_1);
  SDL_SetRelativeMouseMode(!param_1);
  return;
}


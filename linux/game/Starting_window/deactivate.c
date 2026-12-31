// Starting_window::deactivate()  Linux 0xed0e40

/* Starting_window::deactivate() */

void __thiscall Starting_window::deactivate(Starting_window *this)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = SDL_GetTicks();
  *(int *)(this + 0x40c) = iVar1 - *(int *)(this + 0x40c);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  plVar2 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"loading time: ");
  plVar2 = (long *)(**(code **)(*plVar2 + 0x30))(plVar2,this + 0x40c);
  (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
  rgl_dont_supress_initial_warnings = 1;
  return;
}


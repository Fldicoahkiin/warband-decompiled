// Credits_window::activate()  Linux 0xfa4090

/* Credits_window::activate() */

void __thiscall Credits_window::activate(Credits_window *this)

{
  rglSound_manager::set_mood((rglSound_manager *)rgl_sound_manager,0x400000);
  create_window(this);
  return;
}


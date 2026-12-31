// Game_log_window::activate()  Linux 0xf8f570

/* Game_log_window::activate() */

void __thiscall Game_log_window::activate(Game_log_window *this)

{
  create_window(this,*(int *)(this + 8) != 0);
  return;
}


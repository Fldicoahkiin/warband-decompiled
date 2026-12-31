// Game_log_window::~Game_log_window()  Linux 0xecfa80

/* Game_log_window::~Game_log_window() */

void __thiscall Game_log_window::~Game_log_window(Game_log_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


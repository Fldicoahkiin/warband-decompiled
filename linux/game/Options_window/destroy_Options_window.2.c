// Options_window::~Options_window()  Linux 0xecf990

/* Options_window::~Options_window() */

void __thiscall Options_window::~Options_window(Options_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


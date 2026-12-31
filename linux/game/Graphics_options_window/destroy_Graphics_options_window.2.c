// Graphics_options_window::~Graphics_options_window()  Linux 0xecf9c0

/* Graphics_options_window::~Graphics_options_window() */

void __thiscall Graphics_options_window::~Graphics_options_window(Graphics_options_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


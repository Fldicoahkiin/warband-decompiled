// Stats_window::~Stats_window()  Linux 0xecfa50

/* Stats_window::~Stats_window() */

void __thiscall Stats_window::~Stats_window(Stats_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


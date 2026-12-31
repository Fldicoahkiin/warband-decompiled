// Map_window::~Map_window()  Linux 0xed13c0

/* Map_window::~Map_window() */

void __thiscall Map_window::~Map_window(Map_window *this)

{
  *(undefined ***)this = &PTR__Map_window_01431600;
  rglString::~rglString((rglString *)(this + 0x270));
  rglString::~rglString((rglString *)(this + 0x1d8));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


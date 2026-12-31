// Controls_window::~Controls_window()  Linux 0xecf9f0

/* Controls_window::~Controls_window() */

void __thiscall Controls_window::~Controls_window(Controls_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


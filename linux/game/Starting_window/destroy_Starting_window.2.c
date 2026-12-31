// Starting_window::~Starting_window()  Linux 0xed18d0

/* Starting_window::~Starting_window() */

void __thiscall Starting_window::~Starting_window(Starting_window *this)

{
  *(undefined ***)this = &PTR__Starting_window_01431f38;
  rglString::~rglString((rglString *)(this + 0x358));
  rglString::~rglString((rglString *)(this + 0x2c0));
  rglString::~rglString((rglString *)(this + 0x228));
  rglString::~rglString((rglString *)(this + 0x170));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


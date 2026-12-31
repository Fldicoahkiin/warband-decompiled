// Yes_no_window::~Yes_no_window()  Linux 0xed1bc0

/* Yes_no_window::~Yes_no_window() */

void __thiscall Yes_no_window::~Yes_no_window(Yes_no_window *this)

{
  *(undefined ***)this = &PTR__Yes_no_window_01431520;
  rglString::~rglString((rglString *)(this + 0x448));
  rglString::~rglString((rglString *)(this + 0x3b0));
  rglString::~rglString((rglString *)(this + 0x318));
  rglString::~rglString((rglString *)(this + 0x270));
  rglString::~rglString((rglString *)(this + 0x1d8));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


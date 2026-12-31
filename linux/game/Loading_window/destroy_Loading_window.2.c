// Loading_window::~Loading_window()  Linux 0xed17c0

/* Loading_window::~Loading_window() */

void __thiscall Loading_window::~Loading_window(Loading_window *this)

{
  *(undefined ***)this = &PTR__Loading_window_01431670;
  rglString::~rglString((rglString *)(this + 0x2b8));
  rglString::~rglString((rglString *)(this + 0x220));
  rglString::~rglString((rglString *)(this + 0x188));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


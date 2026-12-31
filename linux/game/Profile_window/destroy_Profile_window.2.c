// Profile_window::~Profile_window()  Linux 0xed1300

/* Profile_window::~Profile_window() */

void __thiscall Profile_window::~Profile_window(Profile_window *this)

{
  *(undefined ***)this = &PTR__Profile_window_01432088;
  rglString::~rglString((rglString *)(this + 0x1b0));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


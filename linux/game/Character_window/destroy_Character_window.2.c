// Character_window::~Character_window()  Linux 0xecf930

/* Character_window::~Character_window() */

void __thiscall Character_window::~Character_window(Character_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


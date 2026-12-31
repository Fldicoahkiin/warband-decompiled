// Info_page::~Info_page()  Linux 0xee2120

/* Info_page::~Info_page() */

void __thiscall Info_page::~Info_page(Info_page *this)

{
  rglString *this_00;
  
  if (this != (Info_page *)0xfffffffffffffdf8) {
    this_00 = (rglString *)(this + 0xb88);
    while ((rglString *)(this + 0x208) != this_00) {
      this_00 = this_00 + -0x98;
      rglString::~rglString(this_00);
    }
  }
  rglString::~rglString((rglString *)(this + 0x130));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}


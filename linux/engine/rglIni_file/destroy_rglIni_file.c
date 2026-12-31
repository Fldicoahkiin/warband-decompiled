// rglIni_file::~rglIni_file()  Linux 0xecec70

/* rglIni_file::~rglIni_file() */

void __thiscall rglIni_file::~rglIni_file(rglIni_file *this)

{
  rglString *prVar1;
  rglString *this_00;
  
  if (this != (rglIni_file *)0x0) {
    prVar1 = (rglString *)(this + 0x130000);
    do {
      this_00 = prVar1 + -0x130;
      rglString::~rglString(prVar1 + -0x98);
      rglString::~rglString(this_00);
      prVar1 = this_00;
    } while (this != (rglIni_file *)this_00);
  }
  return;
}


// FUN_00eba830  Linux 0xeba830

void FUN_00eba830(void)

{
  rglString *this;
  rglString *prVar1;
  
  this = (rglString *)(ground_specs + 0x780);
  do {
    prVar1 = this + -0xc0;
    rglString::~rglString(this);
    this = prVar1;
  } while (prVar1 != (rglString *)&DAT_0215b260);
  return;
}


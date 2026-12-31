// FUN_00eba7f0  Linux 0xeba7f0

void FUN_00eba7f0(void)

{
  rglString *this;
  rglString *prVar1;
  
  this = (rglString *)(item_modifiers + 0x3330);
  do {
    rglString::~rglString(this + 0x98);
    prVar1 = this + -0x138;
    rglString::~rglString(this);
    this = prVar1;
  } while (prVar1 != (rglString *)&DAT_03114828);
  return;
}


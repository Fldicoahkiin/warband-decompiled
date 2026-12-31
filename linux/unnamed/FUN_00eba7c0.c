// FUN_00eba7c0  Linux 0xeba7c0

void FUN_00eba7c0(void)

{
  rglString *this;
  rglString *prVar1;
  
  this = (rglString *)(module_dirs + 0x1268);
  do {
    prVar1 = this + -0x98;
    rglString::~rglString(this);
    this = prVar1;
  } while (prVar1 != (rglString *)(basic_game + 0x8248));
  return;
}


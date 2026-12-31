// FUN_00ebb170  Linux 0xebb170

void FUN_00ebb170(void)

{
  rglString *this;
  rglString *prVar1;
  
  this = (rglString *)(skills + 0x4ce0);
  do {
    rglString::~rglString(this + 0x130);
    rglString::~rglString(this + 0x98);
    prVar1 = this + -0x1e0;
    rglString::~rglString(this);
    this = prVar1;
  } while (prVar1 != (rglString *)(achievement_manager + 0x3ca0));
  return;
}


// FUN_1008d5fc0  macOS 0x1008d5fc0

void FUN_1008d5fc0(long *param_1)

{
  ios *this;
  long lVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_100c10640;
  lVar1 = *(long *)(*param_1 + -0x18);
  this = (ios *)((long)param_1 + lVar1 + 0x1a8);
  *(undefined **)(this + -0x1a8) = PTR_DAT_100c10640 + 0x18;
  *(undefined **)this = puVar2 + 0x40;
  FUN_1008d4e10((long)param_1 + lVar1 + 0x10);
  std::istream::~istream((istream *)((long)param_1 + lVar1));
  std::ios::~ios(this);
  operator_delete((istream *)((long)param_1 + lVar1));
  return;
}


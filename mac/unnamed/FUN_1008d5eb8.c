// FUN_1008d5eb8  macOS 0x1008d5eb8

void FUN_1008d5eb8(istream *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_100c10640;
  *(undefined **)param_1 = PTR_DAT_100c10640 + 0x18;
  *(undefined **)(param_1 + 0x1a8) = puVar1 + 0x40;
  FUN_1008d4e10(param_1 + 0x10);
  std::istream::~istream(param_1);
  std::ios::~ios((ios *)(param_1 + 0x1a8));
  return;
}


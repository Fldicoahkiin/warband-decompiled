// FUN_1008fddfc  macOS 0x1008fddfc

void FUN_1008fddfc(int param_1)

{
  int iVar1;
  
  if ((param_1 == 2) || (DAT_1014b25f8 == 1)) {
    if (DAT_1014b25fc != 1) {
      DAT_1014b25fc = 1;
      _glDisable(0xb44);
      return;
    }
  }
  else {
    iVar1 = 3 - (uint)(DAT_1014b25f8 == 3);
    if (param_1 == 0) {
      iVar1 = DAT_1014b25f8;
    }
    if (iVar1 != DAT_1014b25fc) {
      DAT_1014b25fc = iVar1;
      FUN_1008fe470(0x16);
      return;
    }
  }
  return;
}


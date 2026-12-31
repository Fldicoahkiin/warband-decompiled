// hkpPoweredChainMapper::~hkpPoweredChainMapper()  Windows 0x743320

void __fastcall FUN_00743320(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *param_1 = hkpPoweredChainMapper::vftable;
  if (0 < (int)param_1[3]) {
    iVar3 = 0;
    do {
      if (*(int *)(param_1[2] + 8 + iVar3) != 0) {
        FUN_00644830();
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar2 < (int)param_1[3]);
  }
  iVar2 = 0;
  if (0 < (int)param_1[9]) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[9]);
  }
  iVar2 = param_1[10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],iVar2 * 4,0x18);
  }
  iVar2 = param_1[7];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],iVar2 * 8,0x18);
  }
  uVar1 = param_1[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],(uVar1 & 0x3fffffff) * 0xc,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


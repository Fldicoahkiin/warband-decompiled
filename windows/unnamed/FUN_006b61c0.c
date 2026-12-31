// FUN_006b61c0  Windows 0x6b61c0

void __fastcall FUN_006b61c0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  *param_1 = hkpPoweredChainData::vftable;
  local_4 = 0;
  if (0 < (int)param_1[7]) {
    iVar3 = 0x40;
    do {
      iVar2 = 3;
      iVar4 = iVar3;
      do {
        if (*(int *)(param_1[6] + iVar4) != 0) {
          FUN_00644830();
        }
        iVar4 = iVar4 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 0x50;
    } while (local_4 < (int)param_1[7]);
  }
  uVar1 = param_1[8];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[6],((uVar1 & 0x3fffffff) + uVar1 * 4) * 0x10,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


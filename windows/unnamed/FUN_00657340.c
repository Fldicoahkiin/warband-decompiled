// FUN_00657340  Windows 0x657340

void FUN_00657340(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_1[3];
  iVar3 = 0;
  if (0 < iVar1 + -1) {
    do {
      uVar2 = *(undefined4 *)(param_1[2] + iVar3 * 4);
      FUN_006570f0(uVar2,*param_1);
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(uVar2,*param_1,1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1 + -1);
  }
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1[2] + -4 + iVar1 * 4);
    FUN_006570f0(uVar2,param_1[1]);
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar2,*param_1,1);
  }
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 4,0x18);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_1[4] & 0xc0000000 | 0x80000000;
  FUN_006572b0();
  return;
}


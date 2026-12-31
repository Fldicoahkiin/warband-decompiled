// FUN_00752ac0  Windows 0x752ac0

undefined4 * __thiscall FUN_00752ac0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  *param_1 = hkpTyremarksInfo::vftable;
  piVar1 = param_1 + 4;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0x80000000;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar4 = (int)*(char *)(param_2 + 0x20);
  if ((int)(param_1[6] & 0x3fffffff) < iVar4) {
    iVar2 = (param_1[6] & 0x3fffffff) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    FUN_00645390(piVar1,iVar2,4);
  }
  param_1[5] = iVar4;
  iVar4 = 0;
  if (0 < (int)param_1[5]) {
    do {
      TlsGetValue(DAT_02dad240);
      iVar2 = FUN_00645ab0(0x1c,0xb);
      *(undefined2 *)(iVar2 + 4) = 0x1c;
      uVar3 = FUN_00752a90();
      FUN_00752620(param_3);
      *(undefined4 *)(*piVar1 + iVar4 * 4) = uVar3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[5]);
  }
  return param_1;
}


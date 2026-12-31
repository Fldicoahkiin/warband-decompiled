// FUN_00752ac0  Windows 0x752ac0

undefined4 * __thiscall FUN_00752ac0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  LPVOID this;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  *param_1 = hkpTyremarksInfo::vftable;
  piVar1 = param_1 + 4;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0x80000000;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar5 = (int)*(char *)(param_2 + 0x20);
  if ((int)(param_1[6] & 0x3fffffff) < iVar5) {
    iVar2 = (param_1[6] & 0x3fffffff) * 2;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    FUN_00645390(piVar1,iVar2,4);
  }
  param_1[5] = iVar5;
  iVar5 = 0;
  if (0 < (int)param_1[5]) {
    do {
      this = TlsGetValue(DAT_02dad240);
      puVar3 = (undefined4 *)FUN_00645ab0(this,0x1c,0xb);
      *(undefined2 *)(puVar3 + 1) = 0x1c;
      uVar4 = FUN_00752a90(puVar3);
      FUN_00752620(param_3);
      *(undefined4 *)(*piVar1 + iVar5 * 4) = uVar4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[5]);
  }
  return param_1;
}


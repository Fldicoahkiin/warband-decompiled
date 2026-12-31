// FUN_006c0890  Windows 0x6c0890

void __thiscall FUN_006c0890(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  uVar1 = param_2[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(iVar4 + 0x3c)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*param_2,uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(*(int *)(iVar4 + 0x3c) * 4,0x18);
    *param_2 = iVar2;
    param_2[2] = param_2[2] & 0x40000000U | *(uint *)(iVar4 + 0x3c);
  }
  iVar2 = *(int *)(iVar4 + 0x3c);
  puVar3 = (undefined4 *)*param_2;
  param_2[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *(int *)(iVar4 + 0x38) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


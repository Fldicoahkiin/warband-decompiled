// FUN_006c0890  Windows 0x6c0890

undefined4 * __thiscall FUN_006c0890(void *this,int *param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)((int)this + 0x18);
  uVar1 = param_1[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(iVar5 + 0x3c)) {
    if (-1 < (int)uVar1) {
      pvVar2 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar2,(undefined4 *)*param_1,uVar1 * 4,0x18);
    }
    pvVar2 = TlsGetValue(DAT_02dad240);
    iVar3 = FUN_00645ab0(pvVar2,*(int *)(iVar5 + 0x3c) * 4,0x18);
    *param_1 = iVar3;
    param_1[2] = param_1[2] & 0x40000000U | *(uint *)(iVar5 + 0x3c);
  }
  iVar3 = *(int *)(iVar5 + 0x3c);
  puVar4 = (undefined4 *)*param_1;
  param_1[1] = iVar3;
  if (0 < iVar3) {
    iVar5 = *(int *)(iVar5 + 0x38) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return puVar4;
}


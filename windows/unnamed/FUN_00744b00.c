// FUN_00744b00  Windows 0x744b00

undefined4 * __thiscall FUN_00744b00(void *this,int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  FUN_006ae0d0(param_1);
  uVar1 = *(uint *)((int)this + 0x4c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x48)) {
    if (-1 < (int)uVar1) {
      pvVar2 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar2,*(undefined4 **)((int)this + 0x44),uVar1 * 4,0x18);
    }
    pvVar2 = TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(pvVar2,*(int *)(param_1 + 0x48) * 4,0x18);
    *(undefined4 *)((int)this + 0x44) = uVar3;
    *(uint *)((int)this + 0x4c) =
         *(uint *)((int)this + 0x4c) & 0x40000000 | *(uint *)(param_1 + 0x48);
  }
  iVar6 = *(int *)(param_1 + 0x48);
  puVar4 = *(undefined4 **)((int)this + 0x44);
  *(int *)((int)this + 0x48) = iVar6;
  if (0 < iVar6) {
    iVar5 = *(int *)(param_1 + 0x44) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return puVar4;
}


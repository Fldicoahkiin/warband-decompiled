// FUN_006b0070  Windows 0x6b0070

undefined4 * __thiscall FUN_006b0070(void *this,int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(uint *)((int)this + 0x80);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x7c)) {
    if (-1 < (int)uVar1) {
      pvVar2 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar2,*(undefined4 **)((int)this + 0x78),uVar1 << 4,0x18);
    }
    pvVar2 = TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(pvVar2,*(int *)(param_1 + 0x7c) << 4,0x18);
    *(undefined4 *)((int)this + 0x78) = uVar3;
    *(uint *)((int)this + 0x80) =
         *(uint *)((int)this + 0x80) & 0x40000000 | *(uint *)(param_1 + 0x7c);
  }
  iVar6 = *(int *)(param_1 + 0x7c);
  puVar4 = *(undefined4 **)((int)this + 0x78);
  *(int *)((int)this + 0x7c) = iVar6;
  if (0 < iVar6) {
    iVar5 = *(int *)(param_1 + 0x78) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar4);
      puVar4[3] = *(undefined4 *)(iVar5 + 0xc + (int)puVar4);
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return puVar4;
}


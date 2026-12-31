// FUN_006b1080  Windows 0x6b1080

void * __fastcall FUN_006b1080(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  void *this;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  pvVar2 = TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(pvVar2,0x160,0x31);
  *(undefined2 *)(iVar3 + 4) = 0x160;
  this = (void *)FUN_006b0bb0(*(undefined4 *)(param_1 + 0x10),param_1 + 0xa0,
                              *(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(uint *)((int)this + 0x90);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x8c)) {
    if (-1 < (int)uVar1) {
      pvVar2 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar2,*(undefined4 **)((int)this + 0x88),uVar1 * 4,0x18);
    }
    pvVar2 = TlsGetValue(DAT_02dad240);
    uVar4 = FUN_00645ab0(pvVar2,*(int *)(param_1 + 0x8c) * 4,0x18);
    *(undefined4 *)((int)this + 0x88) = uVar4;
    *(uint *)((int)this + 0x90) =
         *(uint *)((int)this + 0x90) & 0x40000000 | *(uint *)(param_1 + 0x8c);
  }
  iVar3 = *(int *)(param_1 + 0x8c);
  puVar5 = *(undefined4 **)((int)this + 0x88);
  *(int *)((int)this + 0x8c) = iVar3;
  if (0 < iVar3) {
    iVar6 = *(int *)(param_1 + 0x88) - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar6 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  uVar1 = *(uint *)((int)this + 0x9c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x98)) {
    if (-1 < (int)uVar1) {
      pvVar2 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar2,*(undefined4 **)((int)this + 0x94),uVar1 * 4,0x18);
    }
    pvVar2 = TlsGetValue(DAT_02dad240);
    uVar4 = FUN_00645ab0(pvVar2,*(int *)(param_1 + 0x98) * 4,0x18);
    *(undefined4 *)((int)this + 0x94) = uVar4;
    *(uint *)((int)this + 0x9c) =
         *(uint *)((int)this + 0x9c) & 0x40000000 | *(uint *)(param_1 + 0x98);
  }
  iVar3 = *(int *)(param_1 + 0x98);
  puVar5 = *(undefined4 **)((int)this + 0x94);
  *(int *)((int)this + 0x98) = iVar3;
  if (0 < iVar3) {
    iVar6 = *(int *)(param_1 + 0x94) - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar6 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_006b0070(this,param_1);
  return this;
}


// hkpRigidBody::clone() const  Windows 0x6afeb0

int * __fastcall FUN_006afeb0(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  int *this;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_d0 [204];
  
  FUN_006b0120();
  FUN_006af920(local_d0);
  pvVar1 = TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(pvVar1,0x220,0x2d);
  *(undefined2 *)(iVar2 + 4) = 0x220;
  this = (int *)FUN_006af6d0(local_d0);
  puVar4 = (undefined4 *)(param_1 + 0xe0);
  iVar2 = 0x12;
  puVar3 = (undefined4 *)((int)puVar4 + (8 - param_1) + (int)this);
  do {
    puVar3[-2] = *puVar4;
    puVar3[-1] = puVar4[1];
    *puVar3 = *(undefined4 *)((param_1 - (int)this) + (int)puVar3);
    puVar3[1] = puVar4[3];
    iVar2 = iVar2 + -1;
    puVar4 = puVar4 + 4;
    puVar3 = puVar3 + 4;
  } while (0 < iVar2);
  if (*(int *)(param_1 + 0x1f8) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    puVar3 = (undefined4 *)FUN_00645ab0(pvVar1,0x120,0x2e);
    *(undefined2 *)(puVar3 + 1) = 0x120;
    puVar3[0x46] = 0;
    *puVar3 = hkpMaxSizeMotion::vftable;
    this[0x7e] = (int)puVar3;
    puVar4 = *(undefined4 **)(param_1 + 0x1f8);
    iVar2 = 0x12;
    puVar3 = puVar3 + 2;
    do {
      puVar3[-2] = *puVar4;
      puVar3[-1] = puVar4[1];
      *puVar3 = puVar4[2];
      puVar3[1] = puVar4[3];
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + 4;
      puVar4 = puVar4 + 4;
    } while (0 < iVar2);
  }
  iVar2 = (**(code **)(*this + 0x10))();
  this[6] = iVar2;
  FUN_006b0070(this,param_1);
  this[0x1d] = *(int *)(param_1 + 0x74);
  this[3] = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))(this);
    this[0x27] = iVar2;
  }
  return this;
}


// hkpRigidBody::clone() const  Windows 0x6afeb0

int * __fastcall FUN_006afeb0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_d0 [204];
  
  FUN_006b0120();
  FUN_006af920(local_d0);
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x220,0x2d);
  *(undefined2 *)(iVar1 + 4) = 0x220;
  piVar2 = (int *)FUN_006af6d0(local_d0);
  puVar4 = (undefined4 *)(param_1 + 0xe0);
  iVar1 = 0x12;
  puVar3 = (undefined4 *)((int)puVar4 + (8 - param_1) + (int)piVar2);
  do {
    puVar3[-2] = *puVar4;
    puVar3[-1] = puVar4[1];
    *puVar3 = *(undefined4 *)((param_1 - (int)piVar2) + (int)puVar3);
    puVar3[1] = puVar4[3];
    iVar1 = iVar1 + -1;
    puVar4 = puVar4 + 4;
    puVar3 = puVar3 + 4;
  } while (0 < iVar1);
  if (*(int *)(param_1 + 0x1f8) != 0) {
    TlsGetValue(DAT_02dad240);
    puVar3 = (undefined4 *)FUN_00645ab0(0x120,0x2e);
    *(undefined2 *)(puVar3 + 1) = 0x120;
    puVar3[0x46] = 0;
    *puVar3 = hkpMaxSizeMotion::vftable;
    piVar2[0x7e] = (int)puVar3;
    puVar4 = *(undefined4 **)(param_1 + 0x1f8);
    iVar1 = 0x12;
    puVar3 = puVar3 + 2;
    do {
      puVar3[-2] = *puVar4;
      puVar3[-1] = puVar4[1];
      *puVar3 = puVar4[2];
      puVar3[1] = puVar4[3];
      iVar1 = iVar1 + -1;
      puVar3 = puVar3 + 4;
      puVar4 = puVar4 + 4;
    } while (0 < iVar1);
  }
  iVar1 = (**(code **)(*piVar2 + 0x10))();
  piVar2[6] = iVar1;
  FUN_006b0070(param_1);
  piVar2[0x1d] = *(int *)(param_1 + 0x74);
  piVar2[3] = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))(piVar2);
    piVar2[0x27] = iVar1;
  }
  return piVar2;
}


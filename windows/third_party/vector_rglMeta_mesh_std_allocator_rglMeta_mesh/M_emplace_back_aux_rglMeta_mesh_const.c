// void std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::_M_emplace_back_aux<rglMeta_mesh* const&>(rglMeta_mesh* const&)  Windows 0x4c5020

void __thiscall FUN_004c5020(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = param_4;
  puVar6 = (undefined4 *)(param_3 + 0xa0);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar1 = *(int *)(*param_2 * 0x21c + 500 + *(int *)(param_1 + 4));
  iVar4 = *param_2 * 0x21c + 0x1f0 + *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(iVar4 + 0xc) - iVar1 >> 2;
  }
  piVar2 = *(int **)(iVar4 + 8);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = param_3;
    *(int **)(iVar4 + 8) = piVar2 + 1;
    return;
  }
  FUN_00438900(piVar2,1,&param_3);
  return;
}


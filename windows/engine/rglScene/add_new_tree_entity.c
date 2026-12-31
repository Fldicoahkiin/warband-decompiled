// rglScene::add_new_tree_entity(int)  Windows 0x44b490

int __thiscall FUN_0044b490(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = param_2;
  iVar4 = FUN_0044b350(param_2);
  param_2 = iVar4;
  if (iVar4 == 0) {
    FUN_00455da0("Unable to create entity of type id %d.",uVar3);
  }
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xb8) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0xb4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar5) {
    *piVar2 = iVar4;
    *(int **)(param_1 + 0xb4) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&param_2);
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 200) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0xc4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar5) {
    *piVar2 = iVar4;
    *(int **)(param_1 + 0xc4) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&param_2);
  }
  *(int *)(iVar4 + 4) = param_1;
  if (DAT_00861a14 != -1) {
    *(uint *)(iVar4 + 0x13c) = *(uint *)(iVar4 + 0x13c) | DAT_00861a14 * 0x10 + 0x10U;
  }
  return iVar4;
}


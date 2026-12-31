// rglScene::add_new_tree_entity(int)  Windows 0x44b490

int __thiscall FUN_0044b490(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_0044b350(param_2);
  if (iVar3 == 0) {
    FUN_00455da0("Unable to create entity of type id %d.",(char)param_2);
  }
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xb8) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0xb4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = iVar3;
    *(int **)(param_1 + 0xb4) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&param_4);
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 200) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0xc4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = iVar3;
    *(int **)(param_1 + 0xc4) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&param_4);
  }
  *(int *)(iVar3 + 4) = param_1;
  if (DAT_00861a14 != -1) {
    *(uint *)(iVar3 + 0x13c) = *(uint *)(iVar3 + 0x13c) | DAT_00861a14 * 0x10 + 0x10U;
  }
  return iVar3;
}


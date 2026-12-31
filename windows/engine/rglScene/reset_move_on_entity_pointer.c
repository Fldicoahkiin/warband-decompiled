// rglScene::reset_move_on_entity_pointer(rglEntity const*)  Windows 0x445460

void __thiscall FUN_00445460(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xa0) + uVar2 * 4) != 0) {
        iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + uVar2 * 4) + 4))();
        if ((iVar1 == 9) &&
           (iVar1 = *(int *)(*(int *)(param_1 + 0xa0) + uVar2 * 4),
           param_2 == *(int *)(iVar1 + 0x160))) {
          *(undefined4 *)(iVar1 + 0x160) = 0;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2));
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xb0) + uVar2 * 4) != 0) {
        iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xb0) + uVar2 * 4) + 4))();
        if ((iVar1 == 9) &&
           (iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + uVar2 * 4),
           param_2 == *(int *)(iVar1 + 0x160))) {
          *(undefined4 *)(iVar1 + 0x160) = 0;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2));
  }
  return;
}


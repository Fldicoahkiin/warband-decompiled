// rglScene::add_new_tree_entity(int)  macOS 0x100a45d54

void FUN_100a45d54(long param_1)

{
  int iVar1;
  long local_18;
  
  local_18 = FUN_100a4575e(9);
  if (local_18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to create entity of type id %d.",9);
  }
  iVar1 = *(int *)(param_1 + 0x128);
  *(int *)(local_18 + 0x10) = iVar1;
  *(int *)(param_1 + 0x128) = iVar1 + 1;
  if (*(long **)(param_1 + 0x100) == *(long **)(param_1 + 0x108)) {
    FUN_100a45b7e(param_1 + 0xf8,&local_18);
  }
  else {
    **(long **)(param_1 + 0x100) = local_18;
    *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0x100) + 8;
  }
  if (*(long **)(param_1 + 0x118) == *(long **)(param_1 + 0x120)) {
    FUN_100a45b7e(param_1 + 0x110,&local_18);
  }
  else {
    **(long **)(param_1 + 0x118) = local_18;
    *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x118) + 8;
  }
  *(long *)(local_18 + 8) = param_1;
  if (DAT_101465274 != -1) {
    *(uint *)(local_18 + 0x178) = *(uint *)(local_18 + 0x178) | DAT_101465274 * 0x10 + 0x10U;
  }
  return;
}


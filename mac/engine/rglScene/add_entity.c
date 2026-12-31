// rglScene::add_entity(int)  macOS 0x100a45afc

void FUN_100a45afc(long param_1,undefined4 param_2)

{
  int iVar1;
  long local_20;
  
  local_20 = FUN_100a4575e(param_2);
  if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to create entity of type id %d.",param_2);
  }
  iVar1 = *(int *)(param_1 + 0x128);
  *(int *)(local_20 + 0x10) = iVar1;
  *(int *)(param_1 + 0x128) = iVar1 + 1;
  if (*(long **)(param_1 + 0x100) == *(long **)(param_1 + 0x108)) {
    FUN_100a45b7e(param_1 + 0xf8,&local_20);
  }
  else {
    **(long **)(param_1 + 0x100) = local_20;
    *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0x100) + 8;
  }
  *(long *)(local_20 + 8) = param_1;
  return;
}


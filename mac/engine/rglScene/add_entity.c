// rglScene::add_entity(int)  macOS 0x100a45afc

long FUN_100a45afc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,uint param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  int iVar1;
  undefined8 extraout_RDX;
  undefined8 extraout_XMM0_Qa;
  undefined1 in_stack_ffffffffffffffd8;
  long local_20;
  
  local_20 = FUN_100a4575e(param_10);
  if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Unable to create entity of type id %d.",(ulong)param_10,extraout_RDX,param_12,
                  param_13,param_14,in_stack_ffffffffffffffd8);
  }
  iVar1 = *(int *)(param_9 + 0x128);
  *(int *)(local_20 + 0x10) = iVar1;
  *(int *)(param_9 + 0x128) = iVar1 + 1;
  if (*(long **)(param_9 + 0x100) == *(long **)(param_9 + 0x108)) {
    FUN_100a45b7e(param_9 + 0xf8,&local_20);
  }
  else {
    **(long **)(param_9 + 0x100) = local_20;
    *(long *)(param_9 + 0x100) = *(long *)(param_9 + 0x100) + 8;
  }
  *(long *)(local_20 + 8) = param_9;
  return local_20;
}


// rglScene::add_new_tree_entity(int)  macOS 0x100a45d54

long FUN_100a45d54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  int iVar1;
  long lVar2;
  undefined8 extraout_RDX;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_98 [128];
  
  lVar2 = FUN_100a4575e(9);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Unable to create entity of type id %d.",9,extraout_RDX,param_12,param_13,param_14
                  ,0);
  }
  iVar1 = *(int *)(param_9 + 0x128);
  *(int *)(lVar2 + 0x10) = iVar1;
  *(int *)(param_9 + 0x128) = iVar1 + 1;
  if (*(long **)(param_9 + 0x100) == *(long **)(param_9 + 0x108)) {
    FUN_100a45b7e(param_9 + 0xf8,auStack_98 + 0x80);
  }
  else {
    **(long **)(param_9 + 0x100) = lVar2;
    *(long *)(param_9 + 0x100) = *(long *)(param_9 + 0x100) + 8;
  }
  if (*(long **)(param_9 + 0x118) == *(long **)(param_9 + 0x120)) {
    FUN_100a45b7e(param_9 + 0x110,auStack_98 + 0x80);
  }
  else {
    **(long **)(param_9 + 0x118) = lVar2;
    *(long *)(param_9 + 0x118) = *(long *)(param_9 + 0x118) + 8;
  }
  *(long *)(lVar2 + 8) = param_9;
  if (DAT_101465274 != -1) {
    *(uint *)(lVar2 + 0x178) = *(uint *)(lVar2 + 0x178) | DAT_101465274 * 0x10 + 0x10U;
  }
  return lVar2;
}


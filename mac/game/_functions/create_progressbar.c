// create_progressbar(rglContainer_widget*, float, float, float, float)  macOS 0x1009ba683

long * FUN_1009ba683(undefined4 param_1,undefined4 param_2,float param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  long lVar5;
  float local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_dc = param_3;
  local_d8 = param_2;
  local_d4 = param_1;
  plVar2 = operator_new(0x340);
  FUN_1009299b8(plVar2);
  ppuVar3 = &PTR_FUN_100dd1db8;
  *plVar2 = (long)&PTR_FUN_100dd1db8;
  *(undefined4 *)((long)plVar2 + 0x304) = 0x3c23d70a;
  *(undefined1 *)(plVar2 + 0x65) = 1;
  *(undefined8 *)((long)plVar2 + 0x32c) = 0x3f8000003f800000;
  *(undefined4 *)((long)plVar2 + 0x334) = 0x3f800000;
  plVar2[100] = 0;
  *(undefined4 *)((long)plVar2 + 0x314) = 0;
  *(undefined4 *)((long)plVar2 + 0x1ac) = local_d4;
  *(undefined4 *)(plVar2 + 0x36) = local_d8;
  plVar1 = (long *)plVar2[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined4 *)((long)plVar2 + 0x1a4) = local_d4;
    *(undefined4 *)(plVar2 + 0x35) = local_d8;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  local_f0 = local_dc / 0.642;
  uStack_ec = 0x3fc00000;
  uStack_e8 = 0x3f800000;
  local_d0[0] = local_dc;
  local_d0[1] = 0.03;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  *(undefined4 *)(plVar2 + 99) = 0x3eee147b;
  FUN_100ab16ee(local_d0,"progressbar");
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar4 = FUN_1008d7db0(uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100901314(0x3f800000,uVar4,&local_f0,0);
  FUN_100ab16ee(local_d0,"progressbar_handle");
  lVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  plVar2[100] = lVar5;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(ulong *)((long)plVar2 + 0x334) = CONCAT44(uStack_e4,uStack_e8);
  *(ulong *)((long)plVar2 + 0x32c) = CONCAT44(uStack_ec,local_f0);
  (**(code **)(*plVar2 + 0x130))(plVar2,0,uVar4);
  (**(code **)(*param_4 + 0x1e8))(param_4,plVar2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar2;
}


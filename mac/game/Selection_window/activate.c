// Selection_window::activate()  macOS 0x1009f1762

void FUN_1009f1762(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_180;
  undefined8 local_178;
  long local_170;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"selection");
  FUN_100929938(plVar1,&local_d0);
  *plVar1 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar1 + 0x3cc) = 0;
  *(long **)(param_1 + 0x150) = plVar1;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar1 = *(long **)(param_1 + 0x150);
  }
  local_180 = 0x3ee147ae3f000000;
  *(undefined8 *)((long)plVar1 + 0x1ac) = 0x3e4ccccd3e800000;
  plVar3 = (long *)plVar1[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = 0x3e4ccccd3e800000;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  (**(code **)(**(long **)(param_1 + 0x150) + 0xf0))(*(long **)(param_1 + 0x150),&local_180);
  FUN_100ab16ee(&local_d0,"message_window");
  uVar2 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar2 = FUN_1008d7db0(uVar2);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar2);
  plVar3 = operator_new(0x318);
  FUN_1009299b8(plVar3);
  *(long **)(param_1 + 0x160) = plVar3;
  *(undefined8 *)((long)plVar3 + 0x1ac) = 0x3e947ae13d4ccccd;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = 0x3e947ae13d4ccccd;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  local_d0 = 0x3dcccccd3ecccccd;
  (**(code **)(**(long **)(param_1 + 0x160) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x160) + 0x198))(*(long **)(param_1 + 0x160),param_1 + 0x20);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x160));
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  uVar4 = (ulong)*(uint *)(param_1 + 0x19c);
  uVar2 = *(undefined8 *)(param_1 + 0x150);
  if (0 < (int)*(uint *)(param_1 + 0x19c)) {
    local_170 = param_1 + 0x240;
    lVar6 = 0;
    lVar5 = 0;
    do {
      local_178 = uVar2;
      FUN_100ab16ee(&local_d0,"longer_button");
      FUN_100ab16ee(local_168,"longer_button_down");
      uVar2 = FUN_100929b78(0x3d4ccccd,0.3 - (float)(((int)lVar5 - (int)uVar4) + 6) * 0.05,
                            0x3d23d70a,0x411b3333,0x3d9374bc,local_178,local_170 + lVar6,&local_d0,
                            local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      *(undefined8 *)(param_1 + 0x168 + lVar5 * 8) = uVar2;
      lVar5 = lVar5 + 1;
      uVar4 = (ulong)*(int *)(param_1 + 0x19c);
      uVar2 = *(undefined8 *)(param_1 + 0x150);
      lVar6 = lVar6 + 0x98;
    } while (lVar5 < (long)uVar4);
  }
  FUN_100929ec4(&DAT_10383a160);
  *(undefined1 *)(param_1 + 0x1a0) = DAT_10383ada8;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


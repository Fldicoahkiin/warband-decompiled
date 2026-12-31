// rglCombo_button::create_menu_popup()  macOS 0x100959056

long * FUN_100959056(long param_1)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float local_e0;
  float local_dc;
  long *local_d8;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar2 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"combo_popup");
  FUN_100929938(plVar2,&local_d0);
  *plVar2 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar2 + 0x3cc) = 1;
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  local_e0 = *(float *)(param_1 + 0x390) * *(float *)(param_1 + 0x19c);
  local_dc = *(float *)(param_1 + 0x394) * *(float *)(param_1 + 0x1a0);
  fVar8 = *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0x398) + *(float *)(param_1 + 0x1a4);
  fVar9 = *(float *)(param_1 + 0x1a8) -
          (float)(ulong)((*(long *)(param_1 + 0x330) - *(long *)(param_1 + 0x328) >> 3) *
                        -0x79435e50d79435e5) * local_dc;
  *(ulong *)((long)plVar2 + 0x1ac) = CONCAT44(fVar9,fVar8);
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    local_d8 = (long *)CONCAT44(local_d8._4_4_,local_dc);
    *(ulong *)((long)plVar2 + 0x1a4) = CONCAT44(fVar9,fVar8);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
    local_d8 = (long *)CONCAT44(local_d8._4_4_,local_dc);
  }
  fVar8 = local_e0;
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  local_cc = local_d8._0_4_ *
             (float)(ulong)((*(long *)(param_1 + 0x330) - *(long *)(param_1 + 0x328) >> 3) *
                           -0x79435e50d79435e5);
  local_d0 = fVar8;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  FUN_100929ec4(&DAT_10383a160,plVar2);
  (**(code **)(*plVar2 + 200))(plVar2,0x20000);
  (**(code **)(*plVar2 + 0xd0))(plVar2,4);
  if (*(long *)(param_1 + 0x330) != *(long *)(param_1 + 0x328)) {
    lVar6 = 0;
    uVar7 = 0;
    local_d8 = plVar2;
    do {
      plVar3 = operator_new(800);
      FUN_1009299b8(plVar3);
      *(undefined4 *)((long)plVar3 + 0x314) = 0;
      *(undefined1 *)((long)plVar3 + 0x222) = 0;
      *plVar3 = (long)&PTR_FUN_1012c2950;
      *(undefined1 *)(plVar3 + 99) = 0;
      *(undefined4 *)((long)plVar3 + 0x31c) = 0;
      fVar8 = (float)(int)uVar7 * local_dc;
      *(undefined4 *)((long)plVar3 + 0x1ac) = 0;
      *(float *)(plVar3 + 0x36) = fVar8;
      plVar2 = (long *)plVar3[0x5d];
      if (plVar2 == (long *)0x0) {
        *(undefined4 *)((long)plVar3 + 0x1a4) = 0;
        *(float *)(plVar3 + 0x35) = fVar8;
        ppuVar4 = &PTR_FUN_1012c2950;
      }
      else {
        (**(code **)(*plVar2 + 0xe0))(plVar2,plVar3);
        ppuVar4 = (undefined **)*plVar3;
      }
      (*(code *)ppuVar4[0x1d])(plVar3);
      (**(code **)(*plVar3 + 0xf0))(plVar3,&local_e0);
      local_d0 = *(float *)(param_1 + 0x39c) * *(float *)(param_1 + 0x19c);
      local_cc = *(float *)(param_1 + 0x3a0) * *(float *)(param_1 + 0x1a0);
      (**(code **)(*plVar3 + 0x100))(plVar3,&local_d0);
      local_d0 = *(float *)(param_1 + 0x3a4) * *(float *)(param_1 + 0x19c);
      local_cc = *(float *)(param_1 + 0x3a8) * *(float *)(param_1 + 0x1a0);
      (**(code **)(*plVar3 + 0x108))(plVar3,&local_d0);
      pcVar1 = *(code **)(*plVar3 + 0x130);
      uVar5 = FUN_1008d7db0(*(undefined8 *)(param_1 + 0x360));
      (*pcVar1)(plVar3,4,uVar5);
      local_cc = *(float *)(param_1 + 0x1a0) * 0.5;
      local_d0 = *(float *)(param_1 + 0x19c);
      local_c8 = 0x3f800000;
      FUN_100901314(0x3f800000,plVar3[0x3d],&local_d0,0);
      pcVar1 = *(code **)(*plVar3 + 0x130);
      uVar5 = FUN_1008d7db0(*(undefined8 *)(param_1 + 0x358));
      (*pcVar1)(plVar3,3,uVar5);
      local_cc = *(float *)(param_1 + 0x1a0) * 0.5;
      local_d0 = *(float *)(param_1 + 0x19c);
      local_c8 = 0x3f800000;
      FUN_100901314(0x3f800000,plVar3[0x3c],&local_d0,0);
      pcVar1 = *(code **)(*plVar3 + 0x130);
      uVar5 = FUN_1008d7db0(*(undefined8 *)(param_1 + 0x368));
      (*pcVar1)(plVar3,5,uVar5);
      local_cc = *(float *)(param_1 + 0x1a0) * 0.5;
      local_d0 = *(float *)(param_1 + 0x19c);
      local_c8 = 0x3f800000;
      FUN_100901314(0x3f800000,plVar3[0x3e],&local_d0,0);
      (**(code **)(*plVar3 + 0x198))(plVar3,*(long *)(param_1 + 0x328) + lVar6);
      (**(code **)(*plVar3 + 200))(plVar3,0x10000);
      (**(code **)(*plVar3 + 0xd0))(plVar3,3);
      plVar2 = local_d8;
      (**(code **)(*local_d8 + 0x1e8))(local_d8,plVar3);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x98;
    } while (uVar7 < (ulong)((*(long *)(param_1 + 0x330) - *(long *)(param_1 + 0x328) >> 3) *
                            -0x79435e50d79435e5));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar2;
}


// rglWidget_base::set_text(rglString const&)  macOS 0x100a1a416

void FUN_100a1a416(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 extraout_XMM0_Qb;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((*(byte *)((long)param_1 + 0x2dc) & 2) != 0) {
    *(float *)((long)param_1 + 0x2d4) = *(float *)(param_1 + 0x37) * 0.95;
    *(float *)(param_1 + 0x5a) = *(float *)(param_1 + 0x37) * 0.95;
  }
  FUN_100ab1816(param_1 + 0x46);
  if ((*(uint *)((long)param_1 + 0x2dc) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x59) = 0;
    *(float *)((long)param_1 + 0x2cc) =
         *(float *)((long)param_1 + 0x2d4) * -0.6 + *(float *)(param_1 + 0x37) * 0.9;
  }
  if ((*(uint *)((long)param_1 + 0x2dc) & 0x300) == 0x200) {
    local_b8 = 0x3f4000003f800000;
    (**(code **)(*param_1 + 0xf0))(param_1);
  }
  local_d0 = (**(code **)(*param_1 + 0x178))(param_1);
  uVar4 = *(uint *)((long)param_1 + 0x2dc);
  local_c8 = local_d0;
  uVar2 = local_c8;
  uStack_c0 = extraout_XMM0_Qb;
  if ((uVar4 & 0x200) != 0) {
    local_c8._4_4_ = (float)((ulong)local_d0 >> 0x20);
    fVar3 = local_c8._4_4_;
    puVar5 = &local_d0;
    if ((uVar4 & 0x100) != 0) {
      puVar5 = (undefined8 *)((long)param_1 + 0x1b4);
    }
    local_b8 = CONCAT44(local_c8._4_4_,*(undefined4 *)puVar5);
    local_c8 = uVar2;
    (**(code **)(*param_1 + 0xf0))(param_1);
    *(float *)((long)param_1 + 0x2cc) = *(float *)((long)param_1 + 0x2d4) * -0.63 + fVar3;
    (**(code **)(*param_1 + 0x178))(param_1);
    uVar4 = *(uint *)((long)param_1 + 0x2dc);
  }
  *(undefined1 *)((long)param_1 + 0x21e) = 1;
  if ((uVar4 & 0x10000) != 0) {
    lVar1 = param_1[0x3f];
    if (DAT_10384bfc0 == 0) {
      FUN_100ab16ee(&local_b8,"ui_font_outline");
      DAT_10384bfc0 = FUN_100a5d506(&DAT_10384ba20,&local_b8);
      if (local_b0 != local_a0) {
        _free(local_b0);
      }
    }
    FUN_1008d7250(lVar1,DAT_10384bfc0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


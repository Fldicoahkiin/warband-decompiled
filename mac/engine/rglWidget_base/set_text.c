// rglWidget_base::set_text(rglString const&)  macOS 0x100a1a416

float FUN_100a1a416(long *param_1)

{
  long lVar1;
  uint uVar2;
  float *pfVar3;
  float extraout_XMM0_Da;
  float extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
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
  (**(code **)(*param_1 + 0x178))(param_1);
  local_d0 = extraout_XMM0_Da;
  fStack_cc = extraout_XMM0_Db;
  uVar2 = *(uint *)((long)param_1 + 0x2dc);
  local_c8 = extraout_XMM0_Da;
  fStack_c4 = extraout_XMM0_Db;
  uStack_c0 = extraout_XMM0_Dc;
  uStack_bc = extraout_XMM0_Dd;
  if ((uVar2 & 0x200) != 0) {
    pfVar3 = &local_d0;
    if ((uVar2 & 0x100) != 0) {
      pfVar3 = (float *)((long)param_1 + 0x1b4);
    }
    local_b8 = CONCAT44(extraout_XMM0_Db,*pfVar3);
    (**(code **)(*param_1 + 0xf0))(param_1);
    *(float *)((long)param_1 + 0x2cc) = *(float *)((long)param_1 + 0x2d4) * -0.63 + extraout_XMM0_Db
    ;
    (**(code **)(*param_1 + 0x178))(param_1);
    uVar2 = *(uint *)((long)param_1 + 0x2dc);
  }
  *(undefined1 *)((long)param_1 + 0x21e) = 1;
  if ((uVar2 & 0x10000) != 0) {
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
  return local_c8;
}


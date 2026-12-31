// Agent::get_shoot_speed() const  Linux 0x10888a0

/* Agent::get_shoot_speed() const */

undefined8 __thiscall Agent::get_shoot_speed(Agent *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  Agent *pAVar8;
  long lVar9;
  long in_FS_OFFSET;
  float fVar10;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar13 [12];
  undefined1 auVar11 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar12 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined1 extraout_var [12];
  float __x;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined4 local_bc;
  long local_b8 [17];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pAVar8 = this;
  uVar5 = get_weapon_item(this,0);
  auVar12._8_8_ = extraout_XMM0_Qb;
  auVar12._0_8_ = (double)extraout_XMM0_Qa;
  if ((int)uVar5 < 0) {
    __x = 1.0;
    fVar16 = 10.0;
    goto LAB_0108891d;
  }
  lVar9 = (long)(int)uVar5 * 0xd28;
  lVar6 = lVar9 + item_kinds;
  fVar16 = (float)*(int *)(lVar6 + 0xcdc);
  cVar1 = *(char *)(lVar6 + 0xcb0);
  if (cVar1 != '\b') {
    if (cVar1 == '\n') {
      local_b8[0] = (long)*(int *)(pAVar8 + 0x2d0);
      uVar3 = *(uint *)(local_b8[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2b0);
      basic_game._2048_8_ = 0;
      local_b8[1] = 0x22;
      if (*(int *)(cur_game + 0x194f4) != 0) {
        rglString::same_as((rglString *)(script_manager + 0x2378),(rglString *)(cur_game + 0x194f8))
        ;
        auVar12._8_8_ = extraout_XMM0_Qb_03;
        auVar12._0_8_ = (double)extraout_XMM0_Qa_01;
      }
      local_bc = 2;
      if (-1 < DAT_040f3e1c) {
        auVar12._0_8_ =
             (double)Statement_block::run_aux
                               (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,
                                (int *)0x0,(longlong *)&local_bc,(int)local_b8);
        auVar12._8_8_ = extraout_XMM0_Qb_01;
      }
      iVar7 = (uVar3 >> 8 & 0xf) + basic_game._2048_4_;
      if (iVar7 < 0) {
        __x = 1.0;
      }
      else {
        if ((int)skills._16780_4_ < iVar7) {
          iVar7 = skills._16780_4_;
        }
        __x = (float)iVar7 * 0.1 + 1.0;
      }
      if (*(int *)(this + 0x120) != -1) {
        local_b8[0] = (long)*(int *)(this + 0x2d0);
        uVar3 = *(uint *)(local_b8[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2a8);
        basic_game._2048_8_ = 0;
        local_b8[1] = 0x17;
        if (*(int *)(cur_game + 0x194f4) != 0) {
          rglString::same_as((rglString *)(script_manager + 0x2378),
                             (rglString *)(cur_game + 0x194f8));
        }
        local_bc = 2;
        if (-1 < DAT_040f3e1c) {
          Statement_block::run_aux
                    (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                     (longlong *)&local_bc,(int)local_b8);
        }
        iVar7 = (uVar3 >> 0x1c) + basic_game._2048_4_;
        if (iVar7 < 0) {
          auVar12 = ZEXT816(0x3f4ccccd);
        }
        else {
          if ((int)skills._11500_4_ < iVar7) {
            iVar7 = skills._11500_4_;
          }
          auVar12._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar12._0_4_ = (float)iVar7 * 0.019 + 0.8;
        }
        __x = __x * auVar12._0_4_;
      }
    }
    else {
      __x = 1.0;
      if ((cVar1 == '\t') && (__x = 0.75, *(int *)(cur_mission + 0xd8cc) != 1)) {
        __x = 1.0;
      }
    }
    goto LAB_0108891d;
  }
  local_b8[0] = (long)*(int *)(pAVar8 + 0x2d0);
  uVar3 = *(uint *)(local_b8[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2b0);
  basic_game._2048_8_ = 0;
  local_b8[1] = 0x21;
  if (*(int *)(cur_game + 0x194f4) != 0) {
    rglString::same_as((rglString *)(script_manager + 0x2378),(rglString *)(cur_game + 0x194f8));
    auVar12._8_8_ = extraout_XMM0_Qb_02;
    auVar12._0_8_ = (double)extraout_XMM0_Qa_00;
  }
  local_bc = 2;
  if (-1 < DAT_040f3e1c) {
    auVar12._0_8_ =
         (double)Statement_block::run_aux
                           (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                            (longlong *)&local_bc,(int)local_b8);
    auVar12._8_8_ = extraout_XMM0_Qb_00;
  }
  iVar7 = (uVar3 >> 4 & 0xf) + basic_game._2048_4_;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if ((int)skills._16300_4_ < iVar7) {
    iVar7 = skills._16300_4_;
  }
  lVar9 = lVar9 + item_kinds;
  iVar2 = *(int *)(lVar9 + 0xcd4);
  iVar4 = 4;
  if (iVar2 != 0) {
    cVar1 = (char)((ulong)uVar5 >> 0x38);
    if (*(char *)(lVar9 + 0xcb0) == '\x01') {
      iVar4 = iVar2 + 3;
      if (cVar1 != '!') {
        if (cVar1 == ' ') goto LAB_01088f70;
        iVar4 = iVar2 + 6;
        if (cVar1 != '$') {
          iVar4 = iVar2 + 4;
        }
      }
    }
    else if (cVar1 == '\x12') {
LAB_01088f70:
      iVar4 = iVar2 + 5;
    }
    else {
      iVar4 = iVar2 + 6;
      if (cVar1 != '\x13') {
        iVar4 = iVar2 + 8;
        if (cVar1 != '\x11') {
          iVar4 = iVar2 + 4;
        }
      }
    }
  }
  if (iVar4 < iVar7) {
    iVar7 = iVar4;
  }
  auVar14._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar14._0_4_ = (float)iVar7 * 0.12 + 1.0;
  if (*(int *)(this + 0x120) != -1) {
    local_b8[0] = (long)*(int *)(this + 0x2d0);
    uVar3 = *(uint *)(local_b8[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2a8);
    basic_game._2048_8_ = 0;
    local_b8[1] = 0x17;
    if (*(int *)(cur_game + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x2378),(rglString *)(cur_game + 0x194f8));
      auVar14 = ZEXT416((uint)auVar14._0_4_);
    }
    local_bc = 2;
    if (-1 < DAT_040f3e1c) {
      Statement_block::run_aux
                (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                 (longlong *)&local_bc,(int)local_b8);
      auVar14 = ZEXT416(auVar14._0_4_);
    }
    iVar7 = (uVar3 >> 0x1c) + basic_game._2048_4_;
    if (iVar7 < 0) {
      auVar12 = ZEXT816(0x3fe99999a0000000);
    }
    else {
      if ((int)skills._11500_4_ < iVar7) {
        iVar7 = skills._11500_4_;
      }
      auVar12._0_8_ = (double)iVar7 * 0.019 + 0.800000011920929;
      auVar12._8_8_ = 0;
    }
    auVar15._8_8_ = auVar14._8_8_;
    auVar15._0_8_ = (double)auVar14._0_4_ * auVar12._0_8_;
    auVar14._4_12_ = auVar15._4_12_;
    auVar14._0_4_ = (float)auVar15._0_8_;
  }
  __x = auVar14._0_4_;
  if (*(int *)(cur_mission + 0xd8cc) == 1) {
    __x = __x * 0.9;
  }
LAB_0108891d:
  auVar13 = auVar12._4_12_;
  fVar10 = SQRT(__x);
  if (NAN(fVar10)) {
    fVar10 = sqrtf(__x);
    auVar13 = extraout_var;
  }
  auVar11._0_4_ = fVar10 * fVar16 * 1.2;
  auVar11._4_12_ = auVar13;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar11._0_8_;
}


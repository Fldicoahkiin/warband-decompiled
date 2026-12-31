// Statement_block::run_aux(int, int, int const&, long long const*, int)  Linux 0x1054aa0

/* Statement_block::run_aux(int, int, int const&, long long const*, int) */

undefined4
Statement_block::run_aux(int param_1,int param_2,int *param_3,longlong *param_4,int param_5)

{
  bool bVar1;
  FILE *__s;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  uint uVar9;
  longlong *plVar10;
  int iVar11;
  long lVar12;
  undefined4 in_register_0000003c;
  Statement_block *this;
  Operation *pOVar13;
  undefined4 in_register_00000084;
  longlong *plVar14;
  uint uVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_b1c [4];
  bool local_b09;
  int local_b08;
  uint local_b04;
  undefined8 local_b00;
  rglString local_af8 [160];
  Try_stack local_a58 [1024];
  Try_stack local_658 [4];
  uint auStack_654 [259];
  char local_248 [520];
  long local_40;
  
  plVar14 = (longlong *)CONCAT44(in_register_00000084,param_5);
  this = (Statement_block *)CONCAT44(in_register_0000003c,param_1);
  DAT_044df098 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_b1c[0] = param_2;
  if ((this[0xc] == (Statement_block)0x0) && (FUN_01029900(), 0 < DAT_044df098)) {
    uVar5 = rglString::char_p((rglString *)(this + 0x10));
    __snprintf_chk(local_248,0x200,1,0x200,"At %s.",uVar5);
    local_b04 = local_b04 & 0xffffff00;
    local_b00 = CONCAT44(local_b00._4_4_,0xffff5555);
    rglString::rglString((rglString *)local_658,local_248);
                    /* try { // try from 0105573f to 01055743 has its CatchHandler @ 01055804 */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)local_658,(int *)&local_b00,
               (bool *)&local_b04);
    rglString::~rglString((rglString *)local_658);
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,local_248);
  }
  DAT_044df098 = 0;
  auStack_654[0xff] = 0;
  auStack_654[0x100] = 0;
  DAT_044df094 = 0;
  bVar1 = true;
  local_b08 = 0;
LAB_01054c13:
  do {
    iVar11 = local_b08;
    if (*(int *)(this + 8) <= local_b08) {
      uVar4 = 1;
      goto LAB_01054e70;
    }
    pOVar13 = (Operation *)(*(long *)this + (long)local_b08 * 0x98);
    uVar15 = *(uint *)pOVar13;
    current_opcode = uVar15 & 0xfffffff;
    DAT_044df09c = local_b08;
    if ((current_opcode < 0x15) && (current_opcode != 1)) {
      if (uVar15 == 3) {
        uVar4 = 1;
        bVar1 = true;
        do_end_try(this,(longlong *)local_a58,local_658,&local_b08);
      }
      else if (uVar15 == 4) {
        if (auStack_654[0xff] < 0x80) {
          *(int *)(local_658 + (long)(int)auStack_654[0xff] * 8) = local_b08;
          auStack_654[(long)(int)auStack_654[0xff] * 2] = 0;
          auStack_654[0xff] = auStack_654[0xff] + 1;
        }
        uVar4 = 1;
        bVar1 = true;
        local_b08 = local_b08 + 1;
      }
      else if (uVar15 == 5) {
        if (bVar1) {
          uVar4 = 1;
          local_b08 = *(int *)(pOVar13 + 0x90);
        }
        else {
          uVar4 = 1;
          bVar1 = true;
          local_b08 = local_b08 + 1;
        }
      }
      else {
        if (uVar15 == 6) {
          local_b00 = CONCAT44(local_b00._4_4_,1);
          uVar15 = Operation::evaluate_param
                             (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
          local_b00 = (long)(int)uVar15;
          pOVar13 = (Operation *)(*(long *)this + (long)local_b08 * 0x98);
          iVar11 = local_b08;
          goto LAB_01054ce0;
        }
        if (uVar15 == 7) {
          local_b00 = CONCAT44(local_b00._4_4_,2);
          iVar11 = Operation::evaluate_param
                             (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
          uVar15 = iVar11 - 1;
LAB_010553a6:
          local_b00 = (long)(int)uVar15;
          pOVar13 = (Operation *)(*(long *)this + (long)local_b08 * 0x98);
          iVar11 = local_b08;
        }
        else if (uVar15 == 0xc) {
          uVar9 = *(uint *)(cur_mission + 8);
          if (((int)uVar9 < 1) || (*(int *)(**(long **)(cur_mission + 0x28) + 8) != 0)) {
            uVar9 = 0;
LAB_01055240:
            iVar3 = *(int *)(pOVar13 + 8);
            uVar15 = uVar9;
          }
          else {
            uVar15 = 0;
            do {
              uVar15 = uVar15 + 1;
              if (uVar9 == uVar15) goto LAB_01055240;
            } while (*(int *)((ulong)(uVar15 & 0xf) * 0x94c0 +
                              (*(long **)(cur_mission + 0x28))[uVar15 >> 4] + 8) == 0);
            iVar3 = *(int *)(pOVar13 + 8);
          }
          if (1 < iVar3) {
            local_b00._0_4_ = 1;
            iVar11 = Operation::evaluate_param
                               (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
            if ((0 < iVar11) && (cVar2 = FUN_01029b40(iVar11), cVar2 != '\0')) {
              local_b00 = CONCAT44(local_b00._4_4_,2);
              lVar12 = (long)iVar11 * 0x40;
              lVar6 = Operation::evaluate_param
                                ((Operation *)(*(long *)this + (long)local_b08 * 0x98),
                                 (longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
              uVar9 = *(uint *)(cur_mission + 8);
LAB_010552f0:
              if ((int)uVar15 < (int)uVar9) {
                while( true ) {
                  lVar7 = (ulong)(uVar15 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar15 >> 4) * 8);
                  fVar17 = *(float *)(basic_game + lVar12 + 0xcf4) - *(float *)(lVar7 + 0x48);
                  fVar18 = *(float *)(basic_game + lVar12 + 0xcf0) - *(float *)(lVar7 + 0x44);
                  fVar16 = *(float *)(basic_game + lVar12 + 0xcf8) - *(float *)(lVar7 + 0x4c);
                  if (fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18 <=
                      ((float)lVar6 / (float)(int)basic_game._2056_4_) *
                      ((float)lVar6 / (float)(int)basic_game._2056_4_)) goto LAB_010553a6;
                  uVar15 = uVar15 + 1;
                  if ((int)uVar9 <= (int)uVar15) break;
                  do {
                    if (*(int *)((ulong)(uVar15 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar15 >> 4) * 8)
                                + 8) != 0) goto LAB_010552f0;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != uVar9);
                  if ((int)uVar9 <= (int)uVar15) goto LAB_010553a6;
                }
                goto LAB_010552f0;
              }
            }
            goto LAB_010553a6;
          }
          local_b00 = (long)(int)uVar15;
        }
        else if (uVar15 == 0xb) {
          uVar15 = rglHash_vector<Party>::first((rglHash_vector<Party> *)(cur_game + 0x870));
          local_b00 = (long)(int)uVar15;
        }
        else {
          if (uVar15 == 0x10) {
            if (1 < *(int *)(pOVar13 + 8)) {
              local_b00._0_4_ = 1;
              iVar11 = Operation::evaluate_param
                                 (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04)
              ;
              local_b00 = CONCAT44(local_b00._4_4_,2);
              iVar3 = Operation::evaluate_param
                                ((Operation *)(*(long *)this + (long)local_b08 * 0x98),
                                 (longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
              uVar15 = *(uint *)(cur_mission + 0xd990);
              if ((int)uVar15 < 1) {
                local_b00 = 0;
                uVar15 = 0;
              }
              else {
                uVar9 = 0;
                do {
                  if (((((int)uVar9 < *(int *)(cur_mission + 0xd994)) &&
                       (lVar6 = (ulong)(uVar9 & 0xf) * 0x2b8 +
                                *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar9 >> 4) * 8)
                       , *(int *)(lVar6 + 8) != 0)) &&
                      ((iVar11 < 1 || (iVar11 == *(int *)(lVar6 + 0x1b8))))) &&
                     ((iVar3 < 1 || (*(int *)(lVar6 + 0x1b4) == iVar3 + -1)))) {
                    local_b00 = (long)(int)uVar9;
                    uVar15 = uVar9;
                    goto LAB_01055773;
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar15 != uVar9);
                local_b00 = (long)(int)uVar15;
              }
LAB_01055773:
              pOVar13 = (Operation *)(*(long *)this + (long)local_b08 * 0x98);
              iVar11 = local_b08;
              goto LAB_01054ce0;
            }
          }
          else if (uVar15 == 0x11) {
            if (1 < *(int *)(pOVar13 + 8)) {
              local_b00 = CONCAT44(local_b00._4_4_,1);
              iVar11 = Operation::evaluate_param
                                 (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04)
              ;
              uVar15 = 0;
              for (puVar8 = &multiplayer_data;
                  ((uVar15 == 0 && (iVar11 != 0)) || (((int)uVar15 < 0xfa && (puVar8[0x56] != 2))));
                  puVar8 = puVar8 + 0x40f2) {
                uVar15 = uVar15 + 1;
              }
              goto LAB_010553a6;
            }
          }
          else if (uVar15 != 0xf) {
            rgl_error("invalid opcode %d");
            uVar15 = 0;
            pOVar13 = (Operation *)(*(long *)this + (long)local_b08 * 0x98);
            local_b00 = 0;
            iVar11 = local_b08;
            goto LAB_01054ce0;
          }
          local_b00 = 0;
          uVar15 = 0;
        }
LAB_01054ce0:
        if (auStack_654[0xff] < 0x80) {
          *(int *)(local_658 + (long)(int)auStack_654[0xff] * 8) = iVar11;
          auStack_654[(long)(int)auStack_654[0xff] * 2] = uVar15;
          auStack_654[0xff] = auStack_654[0xff] + 1;
        }
        Operation::set_param(pOVar13,(longlong *)local_a58,&local_b00);
        cVar2 = check_loop_condition((longlong *)this,local_a58);
        if (cVar2 == '\0') {
          local_b08 = *(int *)(*(long *)this + (long)local_b08 * 0x98 + 0x90);
        }
        else {
          local_b08 = local_b08 + 1;
        }
        uVar4 = 1;
        bVar1 = true;
      }
    }
    else {
      if (current_opcode < 0x1e) {
        if (current_opcode == 1) {
          local_b00 = (ulong)local_b00._4_4_ << 0x20;
          iVar11 = Operation::evaluate_param
                             (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
          if (((-1 < iVar11) && (iVar11 < DAT_040f3da8)) && ((int)param_3 < 0x100)) {
            lVar12 = (long)local_b08;
            local_b00._0_4_ = 1;
            lVar6 = *(long *)this;
            pOVar13 = (Operation *)(lVar6 + lVar12 * 0x98);
            if (1 < *(int *)(pOVar13 + 8)) {
              do {
                iVar3 = (int)local_b00;
                uVar5 = Operation::evaluate_param
                                  (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04
                                  );
                *(undefined8 *)(local_af8 + (long)(iVar3 + -1) * 8) = uVar5;
                local_b00._0_4_ = (int)local_b00 + 1;
                lVar12 = (long)local_b08;
                lVar6 = *(long *)this;
                pOVar13 = (Operation *)(lVar6 + lVar12 * 0x98);
              } while ((int)local_b00 < *(int *)(pOVar13 + 8));
            }
            if (*(int *)(cur_game + 0x194f4) == 0) {
              lVar7 = (long)iVar11 * 0x150;
            }
            else {
              lVar7 = (long)iVar11 * 0x150;
              cVar2 = rglString::same_as((rglString *)(lVar7 + script_manager + 8),
                                         (rglString *)(cur_game + 0x194f8));
              if (cVar2 == '\0') {
                lVar12 = (long)local_b08;
                lVar6 = *(long *)this;
              }
              else {
                lVar12 = (long)local_b08;
                lVar6 = *(long *)this;
              }
            }
            local_b00 = CONCAT44(local_b00._4_4_,*(int *)(lVar6 + 8 + lVar12 * 0x98) + -1);
            uVar4 = run_aux((int)lVar7 + (int)script_manager + 0xa8,local_b1c[0],
                            (int *)(ulong)((int)param_3 + 1),&local_b00,(int)local_af8);
            goto LAB_01054f57;
          }
          uVar4 = 0;
          goto LAB_01054f60;
        }
        if (current_opcode == 0x15) {
          cVar2 = FUN_01029bb0(0,param_4);
          if (cVar2 != '\0') {
            Operation::set_param
                      ((Operation *)(*(long *)this + (long)local_b08 * 0x98),(longlong *)local_a58,
                       plVar14);
          }
        }
        else if (current_opcode == 0x16) {
          cVar2 = FUN_01029bb0(1,param_4);
          if (cVar2 != '\0') {
            plVar10 = plVar14 + 1;
LAB_01055062:
            Operation::set_param
                      ((Operation *)(*(long *)this + (long)local_b08 * 0x98),(longlong *)local_a58,
                       plVar10);
          }
        }
        else if (current_opcode == 0x17) {
          local_b00 = CONCAT44(local_b00._4_4_,1);
          iVar11 = Operation::evaluate_param
                             (pOVar13,(longlong *)local_a58,(int *)&local_b00,(int *)&local_b04);
          cVar2 = FUN_01029bb0(iVar11 + -1,param_4);
          if (cVar2 != '\0') {
            plVar10 = plVar14 + (iVar11 + -1);
            goto LAB_01055062;
          }
        }
      }
      else {
        local_b04 = 0;
        uVar4 = Operation::run(pOVar13,(longlong *)local_a58,local_b1c,(int *)&local_b04);
        if (0 < (int)local_b04) {
          uVar5 = rglString::char_p((rglString *)(this + 0x10));
          __snprintf_chk(local_248,0x200,1,0x200,"At %s.",uVar5);
          local_b09 = false;
          local_b00 = CONCAT44(local_b00._4_4_,0xffff5555);
          rglString::rglString(local_af8,local_248);
                    /* try { // try from 01054f38 to 01054f3c has its CatchHandler @ 01055836 */
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,local_af8,(int *)&local_b00,&local_b09
                    );
          rglString::~rglString(local_af8);
          rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,local_248);
        }
LAB_01054f57:
        if ((char)uVar4 == '\0') {
LAB_01054f60:
          bVar1 = false;
          local_b08 = *(int *)(*(long *)this + (long)local_b08 * 0x98 + 0x90);
          goto LAB_01054d72;
        }
      }
      local_b08 = local_b08 + 1;
      uVar4 = 1;
    }
LAB_01054d72:
    if (auStack_654[0xff] == 0) {
      if (0 < DAT_044df098) goto LAB_01054b3e;
LAB_01054c06:
      cVar2 = (char)uVar4;
    }
    else {
      uVar4 = 1;
      if (DAT_044df098 < 1) goto LAB_01054c13;
LAB_01054b3e:
      uVar5 = rglString::char_p((rglString *)(this + 0x10));
      __snprintf_chk(local_248,0x200,1,0x200,"At %s.",uVar5);
      local_b04 = local_b04 & 0xffffff00;
      local_b00 = CONCAT44(local_b00._4_4_,0xffff5555);
      rglString::rglString(local_af8,local_248);
                    /* try { // try from 01054ba5 to 01054ba9 has its CatchHandler @ 01055834 */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_af8,(int *)&local_b00,
                 (bool *)&local_b04);
      rglString::~rglString(local_af8);
      rglString::rglString(local_af8,local_248);
                    /* try { // try from 01054bca to 01054bce has its CatchHandler @ 01055821 */
      rglString::append((rglString *)&DAT_0449efd0,local_af8);
      rglString::~rglString(local_af8);
      rglString::rglString(local_af8," ");
                    /* try { // try from 01054bec to 01054bf0 has its CatchHandler @ 01055838 */
      rglString::append((rglString *)&DAT_0449efd0,local_af8);
      rglString::~rglString(local_af8);
      __s = DAT_0449f068;
      if (DAT_0449efc4 == '\0') goto LAB_01054c06;
      if (DAT_0449f072 != '\0') {
        rglString::clear((rglString *)&DAT_0449efd0);
        goto LAB_01054c06;
      }
      if ((DAT_0449f071 == '\0') || (DAT_0449efe4 <= DAT_0449efc8)) goto LAB_01054c06;
      iVar11 = DAT_0449efe4 - DAT_0449efc8;
      lVar6 = rglString::char_p((rglString *)&DAT_0449efd0);
      fwrite((void *)(lVar6 + DAT_0449efc8),1,(long)iVar11,__s);
      DAT_0449efc8 = DAT_0449efe4;
      fflush(DAT_0449f068);
      cVar2 = (char)uVar4;
    }
    if (cVar2 == '\0') {
LAB_01054e70:
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar4;
    }
  } while( true );
}


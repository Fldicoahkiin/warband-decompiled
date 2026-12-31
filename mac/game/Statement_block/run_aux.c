// Statement_block::run_aux(int, int, int const&, long long const*, int)  macOS 0x100ae83da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_100ae83da(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             long *param_9,undefined4 param_10,int param_11,undefined4 *param_12,long param_13,
             ulong param_14)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  int *piVar12;
  uint *extraout_RDX;
  uint *extraout_RDX_00;
  uint *puVar13;
  uint *extraout_RDX_01;
  uint *extraout_RDX_02;
  uint *extraout_RDX_03;
  uint *extraout_RDX_04;
  uint *extraout_RDX_05;
  uint *extraout_RDX_06;
  uint *extraout_RDX_07;
  uint *extraout_RDX_08;
  long lVar14;
  uint *extraout_RDX_09;
  uint *extraout_RDX_10;
  uint *extraout_RDX_11;
  uint *extraout_RDX_12;
  uint *extraout_RDX_13;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  float fVar24;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined8 uVar25;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 uVar26;
  undefined4 extraout_XMM0_Db_02;
  undefined4 extraout_XMM0_Db_03;
  undefined4 extraout_XMM0_Db_04;
  undefined4 extraout_XMM0_Db_05;
  undefined4 extraout_XMM0_Db_06;
  undefined4 extraout_XMM0_Db_07;
  undefined4 extraout_XMM0_Db_08;
  undefined4 extraout_XMM0_Db_09;
  undefined4 extraout_XMM0_Db_10;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 local_b38;
  int local_b34;
  undefined4 *local_b30;
  long local_b28;
  undefined4 local_b1c;
  long *local_b18;
  undefined8 local_b10;
  int local_b04;
  ulong local_b00;
  ulong local_af8;
  byte local_aed;
  uint local_aec;
  uint local_ae8 [260];
  undefined1 local_6d8 [8];
  undefined1 *local_6d0;
  undefined1 local_6c0 [1008];
  uint local_2d0 [2];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  long local_238 [64];
  long local_38;
  
  fVar36 = (float)((ulong)param_6 >> 0x20);
  fVar35 = (float)param_6;
  fVar34 = (float)((ulong)param_5 >> 0x20);
  fVar31 = (float)param_5;
  fVar33 = (float)((ulong)param_4 >> 0x20);
  fVar30 = (float)param_4;
  fVar32 = (float)((ulong)param_3 >> 0x20);
  fVar29 = (float)param_3;
  fVar28 = (float)((ulong)param_2 >> 0x20);
  fVar27 = (float)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_103886db0 = '\0';
  local_b30 = param_12;
  local_b28 = param_13;
  local_b1c = param_10;
  uVar25 = FUN_100ae940c();
  puVar13 = extraout_RDX;
  if (DAT_103886db0 == '\x01') {
    plVar9 = param_9 + 3;
    if ((long *)param_9[3] != (long *)0x0) {
      plVar9 = (long *)param_9[3];
    }
    _snprintf((char *)local_ae8,0x200,"At %s.",(char *)plVar9);
    FUN_100ab16ee(local_6d8,local_ae8);
    local_238[0] = CONCAT44(local_238[0]._4_4_,0xffff5555);
    FUN_100a1fcde(local_6d8,local_238,0);
    if (local_6d0 != local_6c0) {
      _free(local_6d0);
    }
    uVar25 = FUN_1008e045c(&DAT_10145cd20,local_ae8);
    puVar13 = extraout_RDX_00;
  }
  DAT_103886db0 = '\0';
  local_ae8[0x100] = 0;
  local_ae8[0x101] = 0;
  DAT_103886db4 = 0;
  if (0 < (int)param_9[1]) {
    local_b34 = param_11 + 1;
    lVar14 = local_b28 + 8;
    plVar9 = param_9 + 3;
    local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)((ulong)plVar9 >> 8),1));
    local_aed = 1;
    uVar15 = 0;
    uVar16 = 0;
    local_b18 = param_9;
    do {
      plVar10 = local_b18;
      lVar8 = *param_9;
      lVar20 = (long)(int)uVar15 * 0x98;
      uVar22 = *(uint *)(lVar8 + lVar20);
      DAT_103886d9c = uVar22 & 0xfffffff;
      DAT_103886dac = uVar15;
      if ((0x14 < DAT_103886d9c) || (DAT_103886d9c == 1)) {
        if (DAT_103886d9c < 0x1e) {
          bVar2 = 1;
          if (DAT_103886d9c < 0x16) {
            if (DAT_103886d9c == 1) {
              bVar2 = 0;
              local_b00 = uVar16;
              local_aec = uVar15;
              uVar25 = FUN_100ab8012(lVar8 + lVar20,local_6d8,0,local_2d0);
              puVar13 = extraout_RDX_06;
              uVar7 = extraout_XMM0_Da_04;
              uVar26 = extraout_XMM0_Db_04;
              if (((-1 < (int)uVar25) && (bVar2 = 0, param_11 < 0x100)) &&
                 ((int)uVar25 < DAT_101846ce8)) {
                lVar8 = *param_9;
                iVar3 = *(int *)(lVar8 + 8 + lVar20);
                if (1 < iVar3) {
                  uVar16 = 1;
                  local_b10 = uVar25;
                  do {
                    lVar8 = FUN_100ab8012(lVar8 + lVar20,local_6d8,uVar16 & 0xffffffff,local_2d0);
                    local_238[uVar16 - 1] = lVar8;
                    uVar16 = uVar16 + 1;
                    lVar8 = *param_9;
                    iVar3 = *(int *)(lVar8 + 8 + lVar20);
                  } while ((long)uVar16 < (long)iVar3);
                  uVar25 = local_b10;
                }
                local_b04 = iVar3 + -1;
                bVar2 = FUN_100ae83da(DAT_101846ce0 + 0xa8 + (long)(int)uVar25 * 0x150,local_b1c,
                                      local_b34,&local_b04,local_238);
                puVar13 = extraout_RDX_07;
                uVar7 = extraout_XMM0_Da_05;
                uVar26 = extraout_XMM0_Db_05;
              }
              goto LAB_100ae8704;
            }
            if (DAT_103886d9c == 0x15) {
              lVar8 = lVar14;
              cVar1 = FUN_100ae9718(0,*local_b30);
              puVar13 = extraout_RDX_01;
              uVar7 = extraout_XMM0_Da;
              uVar26 = extraout_XMM0_Db;
              lVar14 = lVar8;
              if (cVar1 != '\0') {
                uVar25 = *(undefined8 *)(*param_9 + 0x10 + lVar20);
                lVar14 = local_b28;
                goto LAB_100ae8989;
              }
              goto LAB_100ae898e;
            }
          }
          else if (DAT_103886d9c == 0x16) {
            cVar1 = FUN_100ae9718(1,*local_b30);
            puVar13 = extraout_RDX_08;
            uVar7 = extraout_XMM0_Da_06;
            uVar26 = extraout_XMM0_Db_06;
            if (cVar1 != '\0') {
              uVar25 = *(undefined8 *)(*param_9 + 0x10 + lVar20);
              lVar8 = lVar14;
LAB_100ae8989:
              FUN_100ab7d34(uVar25,local_6d8,lVar14);
              puVar13 = extraout_RDX_09;
              uVar7 = extraout_XMM0_Da_07;
              uVar26 = extraout_XMM0_Db_07;
              lVar14 = lVar8;
            }
LAB_100ae898e:
            uVar25 = CONCAT44(uVar26,uVar7);
          }
          else if (DAT_103886d9c == 0x17) {
            local_b00 = uVar16;
            iVar3 = FUN_100ab8012(lVar8 + lVar20,local_6d8,1,local_238);
            cVar1 = FUN_100ae9718(iVar3 + -1,*local_b30);
            puVar13 = extraout_RDX_04;
            uVar7 = extraout_XMM0_Da_02;
            uVar26 = extraout_XMM0_Db_02;
            if (cVar1 != '\0') {
              FUN_100ab7d34(*(undefined8 *)(*param_9 + 0x10 + lVar20),local_6d8,
                            local_b28 + (long)(iVar3 + -1) * 8);
              puVar13 = extraout_RDX_05;
              uVar7 = extraout_XMM0_Da_03;
              uVar26 = extraout_XMM0_Db_03;
            }
            uVar25 = CONCAT44(uVar26,uVar7);
            uVar16 = local_b00;
          }
        }
        else {
          local_b04 = 0;
          local_b00 = uVar16;
          local_aec = uVar15;
          bVar2 = FUN_100ab80b0(lVar8 + lVar20,local_6d8,&local_b1c,&local_b04);
          puVar13 = extraout_RDX_02;
          uVar7 = extraout_XMM0_Da_00;
          uVar26 = extraout_XMM0_Db_00;
          if (0 < local_b04) {
            plVar10 = (long *)*plVar9;
            if ((long *)*plVar9 == (long *)0x0) {
              plVar10 = plVar9;
            }
            _snprintf((char *)local_238,0x200,"At %s.",(char *)plVar10);
            FUN_100ab16ee(local_2d0,local_238);
            local_b38 = 0xffff5555;
            FUN_100a1fcde(local_2d0,&local_b38,0);
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
            FUN_1008e045c(&DAT_10145cd20,local_238);
            puVar13 = extraout_RDX_03;
            uVar7 = extraout_XMM0_Da_01;
            uVar26 = extraout_XMM0_Db_01;
          }
LAB_100ae8704:
          uVar25 = CONCAT44(uVar26,uVar7);
          uVar16 = local_b00;
          uVar15 = local_aec;
          if (bVar2 == 0) {
            uVar15 = *(uint *)(*param_9 + 0x90 + lVar20);
            local_af8 = local_af8 & 0xffffffff00000000;
            goto LAB_100ae8993;
          }
        }
        uVar15 = uVar15 + 1;
        goto LAB_100ae8993;
      }
      if (uVar22 == 5) {
        if ((local_af8 & 1) == 0) {
          uVar15 = uVar15 + 1;
          bVar2 = 1;
          local_af8 = CONCAT44(local_af8._4_4_,1);
        }
        else {
          uVar15 = *(uint *)(lVar8 + 0x90 + lVar20);
          bVar2 = 1;
        }
        goto LAB_100ae8993;
      }
      uVar19 = (uint)uVar16;
      if (uVar22 == 4) {
        lVar8 = 0;
        if (uVar19 < 0x80) {
          lVar8 = (long)(int)uVar19;
          local_ae8[lVar8 * 2] = uVar15;
          local_ae8[lVar8 * 2 + 1] = 0;
          uVar16 = (ulong)(uVar19 + 1);
          local_ae8[0x100] = uVar19 + 1;
        }
        local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)((ulong)lVar8 >> 8),1));
        uVar15 = uVar15 + 1;
        goto LAB_100ae90c2;
      }
      if (uVar22 != 3) {
        uVar21 = (ulong)(uVar22 - 6);
        uVar11 = uVar21;
        if (0xb < uVar22 - 6) {
switchD_100ae882b_caseD_8:
                    /* WARNING: Subroutine does not return */
          FUN_100a66ea3(uVar25,CONCAT44(fVar28,fVar27),CONCAT44(fVar32,fVar29),
                        CONCAT44(fVar33,fVar30),CONCAT44(fVar34,fVar31),CONCAT44(fVar36,fVar35),
                        param_7,param_8,"invalid opcode %d",(ulong)uVar22,puVar13,uVar11,uVar16,
                        param_14,(char)lVar14);
        }
        lVar18 = lVar8 + lVar20;
        uVar23 = 0;
        puVar13 = &switchD_100ae882b::switchdataD_100ae93dc;
        uVar11 = (long)&switchD_100ae882b::switchdataD_100ae93dc +
                 (long)(int)(&switchD_100ae882b::switchdataD_100ae93dc)[uVar21];
        switch(uVar21) {
        case 0:
          uVar23 = FUN_100ab8012(lVar18,local_6d8,1,local_2d0);
          break;
        case 1:
          iVar3 = FUN_100ab8012(lVar18,local_6d8,2,local_2d0);
          uVar23 = (ulong)(iVar3 - 1);
          break;
        default:
          goto switchD_100ae882b_caseD_8;
        case 5:
          if (0 < *(int *)(DAT_1018450c0 + 0x1412c)) {
            uVar22 = 0;
            do {
              lVar8 = *(long *)(*(long *)(DAT_1018450c0 + 0x14148) + (ulong)(uVar22 >> 4) * 8);
              lVar18 = (ulong)(uVar22 & 0xf) * 0x5e10;
              if (*(int *)(lVar8 + 8 + lVar18) == 1) {
                puVar13 = (uint *)(lVar8 + 0xc + lVar18);
                goto LAB_100ae901d;
              }
              uVar22 = uVar22 + 1;
            } while ((int)uVar22 < *(int *)(DAT_1018450c0 + 0x1412c));
          }
          puVar13 = (uint *)(DAT_1018450c0 + 0x14160);
LAB_100ae901d:
          uVar23 = (ulong)*puVar13;
LAB_100ae9020:
          param_14 = uVar16;
          break;
        case 6:
          if (*(int *)(DAT_1018450c8 + 8) < 1) {
            uVar23 = 0;
          }
          else {
            uVar23 = 0;
            do {
              uVar22 = (uint)uVar23;
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar22 >> 4) * 8) + 8
                          + (ulong)(uVar22 & 0xf) * 0x94a0) != 0) break;
              uVar23 = (ulong)(uVar22 + 1);
            } while ((int)(uVar22 + 1) < *(int *)(DAT_1018450c8 + 8));
          }
          local_b00 = uVar16;
          local_aec = uVar15;
          if (1 < *(int *)(lVar8 + 8 + lVar20)) {
            iVar3 = FUN_100ab8012(lVar18,local_6d8,1,local_238);
            if ((0 < iVar3) && (cVar1 = FUN_100ae4186(iVar3), cVar1 != '\0')) {
              lVar8 = FUN_100ab8012(*plVar10 + lVar20,local_6d8,2,local_238);
              iVar4 = *(int *)(DAT_1018450c8 + 8);
              if ((int)uVar23 < iVar4) {
                lVar18 = (long)iVar3 * 0x40;
                fVar27 = *(float *)(&DAT_10145db68 + lVar18);
                fVar29 = *(float *)(&DAT_10145db6c + lVar18);
                fVar32 = 0.0;
                fVar28 = *(float *)(&DAT_10145db70 + lVar18);
                do {
                  lVar18 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                    (ulong)((uint)uVar23 >> 4) * 8);
                  lVar17 = (ulong)((uint)uVar23 & 0xf) * 0x94a0;
                  fVar33 = 0.0;
                  fVar31 = fVar29 - *(float *)(lVar18 + 0x48 + lVar17);
                  fVar35 = fVar27 - *(float *)(lVar18 + 0x44 + lVar17);
                  fVar34 = fVar28 - *(float *)(lVar18 + 0x4c + lVar17);
                  fVar35 = fVar35 * fVar35;
                  fVar34 = fVar34 * fVar34;
                  fVar30 = fVar31 * fVar31 + fVar35;
                  fVar31 = fVar34 + fVar30;
                  uVar16 = local_b00;
                  fVar36 = fVar34;
                  uVar15 = local_aec;
                  if (fVar31 <= ((float)lVar8 / (float)_DAT_10145d680) *
                                ((float)lVar8 / (float)_DAT_10145d680)) break;
                  do {
                    uVar22 = (int)uVar23 + 1;
                    uVar23 = (ulong)uVar22;
                    if (iVar4 <= (int)uVar22) break;
                  } while (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                             (ulong)(uVar22 >> 4) * 8) + 8 +
                                   (ulong)(uVar22 & 0xf) * 0x94a0) == 0);
                } while ((int)uVar22 < iVar4);
                break;
              }
            }
          }
          uVar16 = local_b00;
          uVar15 = local_aec;
          break;
        case 9:
          break;
        case 10:
          if (1 < *(int *)(lVar8 + 8 + lVar20)) {
            local_af8 = FUN_100ab8012(lVar18,local_6d8,1,local_238);
            iVar3 = FUN_100ab8012(*local_b18 + lVar20,local_6d8,2,local_238);
            if (*(int *)(DAT_1018450c8 + 0xd990) < 1) {
              uVar23 = 0;
            }
            else {
              uVar23 = 0;
              do {
                uVar22 = (uint)uVar23;
                if ((int)uVar22 < *(int *)(DAT_1018450c8 + 0xd994)) {
                  lVar8 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar22 >> 4) * 8);
                  lVar18 = (ulong)(uVar22 & 0xf) * 0x2b8;
                  if (((*(int *)(lVar8 + 8 + lVar18) != 0) &&
                      (((int)local_af8 < 1 || (*(int *)(lVar8 + 0x1b8 + lVar18) == (int)local_af8)))
                      ) && ((iVar3 < 1 || (*(int *)(lVar8 + 0x1b4 + lVar18) == iVar3 + -1)))) break;
                }
                uVar23 = (ulong)(uVar22 + 1);
              } while ((int)(uVar22 + 1) < *(int *)(DAT_1018450c8 + 0xd990));
            }
            goto LAB_100ae9020;
          }
          break;
        case 0xb:
          if (1 < *(int *)(lVar8 + 8 + lVar20)) {
            iVar3 = FUN_100ab8012(lVar18,local_6d8,1,local_238);
            uVar23 = 0;
            for (piVar12 = &DAT_101846f28;
                ((iVar3 != 0 && (uVar23 == 0)) || ((uVar23 < 0xfa && (*piVar12 != 2))));
                piVar12 = piVar12 + 0x40f2) {
              uVar23 = uVar23 + 1;
            }
          }
        }
        plVar10 = local_b18;
        uVar22 = (uint)uVar16;
        if (uVar22 < 0x80) {
          local_ae8[(long)(int)uVar22 * 2] = uVar15;
          local_ae8[(long)(int)uVar22 * 2 + 1] = (uint)uVar23;
          uVar16 = (ulong)(uVar22 + 1);
          local_ae8[0x100] = uVar22 + 1;
        }
        local_238[0] = (long)(int)(uint)uVar23;
        FUN_100ab7d34(*(undefined8 *)(*local_b18 + 0x10 + lVar20),local_6d8,local_238);
        lVar8 = FUN_100ae95be(plVar10,local_6d8,local_ae8);
        uVar25 = CONCAT44(extraout_XMM0_Db_08,extraout_XMM0_Da_08);
        if ((char)lVar8 == '\0') {
          lVar8 = *plVar10;
          uVar15 = *(uint *)(lVar8 + 0x90 + lVar20);
        }
        else {
          uVar15 = uVar15 + 1;
        }
        local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)((ulong)lVar8 >> 8),1));
        puVar13 = extraout_RDX_10;
        param_9 = local_b18;
        goto LAB_100ae90c2;
      }
      uVar15 = uVar15 + 1;
      if (uVar19 == 0) {
        uVar16 = 0;
        local_af8 = CONCAT44(local_af8._4_4_,1);
        bVar2 = 1;
        goto LAB_100ae899c;
      }
      uVar19 = uVar19 - 1;
      uVar22 = 3;
      uVar11 = 3;
      if (uVar19 < 0x7f) {
        uVar22 = local_ae8[(long)(int)uVar19 * 2];
        local_2d0[0] = local_ae8[(long)(int)uVar19 * 2 + 1];
        uVar11 = (ulong)local_2d0[0];
      }
      uVar21 = (long)(int)uVar22 * 0x98;
      iVar3 = *(int *)(lVar8 + uVar21);
      puVar13 = &switchD_100ae85c8::switchdataD_100ae93a4;
      uVar6 = (uint)uVar11;
      switch(iVar3) {
      case 4:
      case 5:
        goto switchD_100ae85c8_caseD_4;
      case 6:
      case 0xf:
        local_2d0[0] = uVar6 + 1;
        goto LAB_100ae8be0;
      case 7:
        local_2d0[0] = uVar6 - 1;
LAB_100ae8be0:
        local_b10 = CONCAT44(local_b10._4_4_,uVar22);
        local_af8 = uVar21;
        break;
      default:
        goto switchD_100ae85c8_caseD_8;
      case 0xb:
        local_b10 = CONCAT44(local_b10._4_4_,uVar22);
        local_af8 = uVar21;
        FUN_1009095c4(DAT_1018450c0 + 0x870,local_2d0);
        break;
      case 0xc:
        local_b10 = CONCAT44(local_b10._4_4_,uVar22);
        if (*(int *)(lVar8 + 8 + uVar21) < 2) {
          local_2d0[0] = uVar6 + 1;
          local_af8 = uVar21;
          if ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8)) {
            do {
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                    (ulong)(local_2d0[0] >> 4) * 8) + 8 +
                          (ulong)(local_2d0[0] & 0xf) * 0x94a0) != 0) break;
              local_2d0[0] = local_2d0[0] + 1;
            } while ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8));
          }
        }
        else {
          local_b00 = uVar16;
          local_af8 = uVar21;
          iVar4 = FUN_100ab8012(lVar8 + uVar21,local_6d8,1,local_238);
          if ((0 < iVar4) && (cVar1 = FUN_100ae4186(iVar4), cVar1 != '\0')) {
            local_aec = uVar15;
            lVar8 = FUN_100ab8012(*param_9 + local_af8,local_6d8,2,local_238);
            fVar27 = (float)_DAT_10145d680;
            fVar24 = (float)lVar8 / fVar27;
            iVar5 = *(int *)(DAT_1018450c8 + 8);
            lVar8 = (long)iVar4 * 0x40;
            do {
              local_2d0[0] = local_2d0[0] + 1;
              if ((int)local_2d0[0] < iVar5) {
                do {
                  if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                        (ulong)(local_2d0[0] >> 4) * 8) + 8 +
                              (ulong)(local_2d0[0] & 0xf) * 0x94a0) != 0) break;
                  local_2d0[0] = local_2d0[0] + 1;
                } while ((int)local_2d0[0] < iVar5);
              }
              if (iVar5 <= (int)local_2d0[0]) break;
              lVar20 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(local_2d0[0] >> 4) * 8);
              lVar18 = (ulong)(local_2d0[0] & 0xf) * 0x94a0;
              fVar28 = 0.0;
              fVar27 = *(float *)(&DAT_10145db6c + lVar8) - *(float *)(lVar20 + 0x48 + lVar18);
              fVar31 = *(float *)(lVar20 + 0x4c + lVar18);
              fVar34 = 0.0;
              fVar30 = *(float *)(&DAT_10145db68 + lVar8) - *(float *)(lVar20 + 0x44 + lVar18);
              fVar30 = fVar30 * fVar30;
              fVar32 = (*(float *)(&DAT_10145db70 + lVar8) - fVar31) *
                       (*(float *)(&DAT_10145db70 + lVar8) - fVar31);
              fVar27 = fVar27 * fVar27 + fVar30;
              fVar29 = fVar32 + fVar27;
              fVar33 = fVar32;
            } while (fVar24 * fVar24 < fVar29);
            uVar15 = local_2d0[0];
            goto LAB_100ae8e2a;
          }
          local_2d0[0] = local_2d0[0] + 1;
          uVar16 = local_b00;
          if ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8)) {
            do {
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                    (ulong)(local_2d0[0] >> 4) * 8) + 8 +
                          (ulong)(local_2d0[0] & 0xf) * 0x94a0) != 0) break;
              local_2d0[0] = local_2d0[0] + 1;
            } while ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8));
          }
        }
        break;
      case 0x10:
        local_b10 = CONCAT44(local_b10._4_4_,uVar22);
        local_b00 = uVar16;
        local_aec = uVar15;
        iVar4 = FUN_100ab8012(lVar8 + uVar21,local_6d8,1,local_238);
        local_af8 = uVar21;
        iVar5 = FUN_100ab8012(*param_9 + uVar21,local_6d8,2,local_238);
        uVar15 = local_2d0[0] + 1;
        param_14 = DAT_1018450c8;
        if ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xd990)) {
          uVar22 = local_2d0[0];
          local_2d0[0] = uVar15;
          do {
            uVar6 = uVar22 + 1;
            if ((-2 < (int)uVar22) && ((int)uVar6 < *(int *)(DAT_1018450c8 + 0xd994))) {
              lVar8 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar6 >> 4) * 8);
              lVar20 = (ulong)(uVar6 & 0xf) * 0x2b8;
              if (((*(int *)(lVar8 + 8 + lVar20) != 0) &&
                  ((iVar4 < 1 || (*(int *)(lVar8 + 0x1b8 + lVar20) == iVar4)))) &&
                 ((uVar15 = local_2d0[0], iVar5 < 1 ||
                  (*(int *)(lVar8 + 0x1b4 + lVar20) == iVar5 + -1)))) break;
            }
            local_2d0[0] = uVar22 + 2;
            uVar22 = uVar6;
            uVar15 = local_2d0[0];
          } while ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 0xd990));
        }
LAB_100ae8e2a:
        local_2d0[0] = uVar15;
        uVar16 = local_b00;
        param_9 = local_b18;
        uVar15 = local_aec;
        break;
      case 0x11:
        local_b10 = CONCAT44(local_b10._4_4_,uVar22);
        lVar8 = (long)(int)uVar6;
        piVar12 = &DAT_1018572f0 + lVar8 * 0x40f2;
        do {
          uVar6 = uVar6 + 1;
          if (0xf8 < lVar8) break;
          lVar8 = lVar8 + 1;
          iVar4 = *piVar12;
          piVar12 = piVar12 + 0x40f2;
        } while (iVar4 != 2);
        local_af8 = uVar21;
        local_2d0[0] = uVar6;
      }
      if (uVar19 < 0x7f) {
        local_ae8[(long)(int)uVar19 * 2 + 1] = local_2d0[0];
      }
      uVar11 = FUN_100ae95be(param_9,local_6d8,local_ae8);
      uVar21 = local_af8;
      uVar25 = CONCAT44(extraout_XMM0_Db_10,extraout_XMM0_Da_10);
      if ((char)uVar11 == '\0') {
        puVar13 = extraout_RDX_12;
switchD_100ae85c8_caseD_4:
        if (0 < (int)uVar16) {
          local_ae8[0x100] = uVar19;
          uVar16 = (ulong)uVar19;
        }
      }
      else {
        if (iVar3 == 0xf) {
          uVar7 = FUN_100ab8012(*param_9 + local_af8,local_6d8,1,&local_b04);
          lVar8 = *param_9;
          lVar20 = FUN_100909698(DAT_1018450c0 + 0x870,uVar7);
          uVar25 = *(undefined8 *)(lVar8 + 0x10 + uVar21);
          uVar15 = *(uint *)(*(long *)(lVar20 + 0x290) + (long)(int)local_2d0[0] * 4);
        }
        else {
          uVar25 = *(undefined8 *)(*param_9 + 0x10 + local_af8);
          uVar15 = local_2d0[0];
        }
        local_238[0] = (long)(int)uVar15;
        uVar25 = FUN_100ab7d34(uVar25,local_6d8,local_238);
        uVar15 = (int)local_b10 + 1;
        uVar11 = (ulong)uVar15;
        puVar13 = extraout_RDX_13;
      }
switchD_100ae85c8_caseD_8:
      bVar2 = 1;
      local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)(uVar11 >> 8),1));
LAB_100ae8993:
      if ((int)uVar16 == 0) {
LAB_100ae899c:
        local_aed = bVar2;
      }
LAB_100ae90c2:
      if (DAT_103886db0 == '\x01') {
        plVar10 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) {
          plVar10 = plVar9;
        }
        _snprintf((char *)local_238,0x200,"At %s.",(char *)plVar10);
        FUN_100ab16ee(local_2d0,local_238);
        local_b04 = -0xaaab;
        FUN_100a1fcde(local_2d0,&local_b04,0);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        FUN_1008e045c(&DAT_10145cd20,local_238);
        uVar25 = CONCAT44(extraout_XMM0_Db_09,extraout_XMM0_Da_09);
        puVar13 = extraout_RDX_11;
      }
      if ((local_aed & 1) == 0) {
        uVar25 = 0;
        goto LAB_100ae9339;
      }
    } while ((int)uVar15 < (int)param_9[1]);
  }
  uVar25 = 1;
LAB_100ae9339:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar25;
}


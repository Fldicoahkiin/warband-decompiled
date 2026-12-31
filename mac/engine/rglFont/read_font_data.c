// rglFont::read_font_data(rglString const&, rglString const&, rglString const&)  macOS 0x10092822c

void FUN_10092822c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,long param_10,long param_11,long *param_12,undefined8 param_13,
                  undefined8 param_14)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  undefined8 extraout_RDX;
  long *plVar8;
  long *plVar9;
  undefined8 *****pppppuVar10;
  long *plVar11;
  long **pplVar12;
  long *plVar13;
  ulong uVar14;
  float *pfVar15;
  long *plVar16;
  ulong uVar17;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined1 auStack_2a8 [128];
  undefined1 in_stack_fffffffffffffdd8;
  long *local_1b8 [14];
  long *local_148;
  long *local_140;
  long *local_138;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int *local_108;
  int *local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  long *local_e0;
  float local_d8;
  int local_d4;
  undefined4 local_d0 [2];
  undefined8 *****local_c8 [2];
  undefined8 ****local_b8 [16];
  long local_38;
  
  uVar24 = (undefined4)((ulong)param_4 >> 0x20);
  uVar22 = (undefined4)param_4;
  uVar21 = (undefined4)((ulong)param_3 >> 0x20);
  uVar20 = (undefined4)param_3;
  uVar19 = (undefined4)((ulong)param_2 >> 0x20);
  uVar18 = (undefined4)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_9 + 0xc) = 0x20000000200;
  *(undefined4 *)(param_9 + 0x14) = 0;
  local_12c = 100;
  local_128 = 100;
  FUN_100ab1754(local_d0,0x103839490);
  FUN_100ab192e(local_d0,param_10);
  pppppuVar10 = local_c8[0];
  if (local_c8[0] == (undefined8 *****)0x0) {
    pppppuVar10 = local_c8;
  }
  FUN_100a24836(auStack_2a8 + 0x80,pppppuVar10);
  cVar3 = FUN_100a24a1c(auStack_2a8 + 0x80);
  if (cVar3 == '\0') {
    FUN_100ab1816(local_d0,&DAT_103839490);
    FUN_100ab192e(local_d0,param_11);
    pppppuVar10 = local_c8;
    if (local_c8[0] != (undefined8 *****)0x0) {
      pppppuVar10 = local_c8[0];
    }
    FUN_100a24836(local_1b8,pppppuVar10);
    FUN_100a249ca(auStack_2a8 + 0x80,local_1b8);
    FUN_1008f14d2(local_1b8);
    cVar3 = FUN_100a24a1c(auStack_2a8 + 0x80);
    if (cVar3 == '\0') {
      lVar6 = param_10 + 8;
      if (*(long *)(param_10 + 8) != 0) {
        lVar6 = *(long *)(param_10 + 8);
      }
      FUN_100a24836(local_1b8,lVar6);
      FUN_100a249ca(auStack_2a8 + 0x80,local_1b8);
      FUN_1008f14d2(local_1b8);
      cVar3 = FUN_100a24a1c(auStack_2a8 + 0x80);
      if (cVar3 == '\0') {
        lVar6 = param_11 + 8;
        if (*(long *)(param_11 + 8) != 0) {
          lVar6 = *(long *)(param_11 + 8);
        }
        FUN_100a24836(local_1b8,lVar6);
        pplVar12 = local_1b8;
        FUN_100a249ca(auStack_2a8 + 0x80);
        FUN_1008f14d2(local_1b8);
        cVar3 = FUN_100a24a1c(auStack_2a8 + 0x80);
        if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_100a66ea3(CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da),CONCAT44(uVar19,uVar18),
                        CONCAT44(uVar21,uVar20),CONCAT44(uVar24,uVar22),param_5,param_6,param_7,
                        param_8,"Unable To Load Font File!",pplVar12,extraout_RDX,param_12,param_13,
                        param_14,in_stack_fffffffffffffdd8);
        }
      }
    }
  }
  *(undefined4 *)(param_9 + 0x18) = 0x4b;
  FUN_100a24e12(local_1b8,auStack_2a8 + 0x80);
  plVar16 = local_1b8[0];
  if (((local_1b8[0] != (long *)0x0) &&
      (lVar6 = (**(code **)(*local_1b8[0] + 0x58))(local_1b8[0]), lVar6 != 0)) &&
     (lVar6 = (**(code **)(*plVar16 + 0x58))(plVar16), lVar6 != 0)) {
    local_140 = (long *)(param_9 + 0x14);
    FUN_100a24674(lVar6,"padding");
    local_100 = (int *)(param_9 + 0xc);
    FUN_100a24674(lVar6,"width",(int *)(param_9 + 0xc));
    local_108 = (int *)(param_9 + 0x10);
    FUN_100a24674(lVar6,"height",(int *)(param_9 + 0x10));
    FUN_100a24674(lVar6,"font_scale",&local_12c);
    FUN_100a24674(lVar6,"line_spacing",&local_128);
    FUN_100a24674(lVar6,"font_size",param_9 + 0x18);
    *(float *)(param_9 + 0x24) = (float)local_12c * 0.01;
    *(float *)(param_9 + 0x28) = (float)local_128 * 0.01;
    *(float *)(param_9 + 0x1c) = (float)*(int *)(param_9 + 0x18) / (float)*(int *)(param_9 + 0xc);
    *(float *)(param_9 + 0x20) = (float)*(int *)(param_9 + 0x18) / (float)*(int *)(param_9 + 0x10);
    FUN_100a24dca(local_1b8,lVar6,"FontDetails");
    if (((local_1b8[0] != (long *)0x0) &&
        (plVar16 = (long *)local_1b8[0][5], plVar16 != (long *)0x0)) &&
       ((lVar6 = (**(code **)(*plVar16 + 0x58))(plVar16), lVar6 != 0 &&
        (lVar6 = (**(code **)(*plVar16 + 0x58))(plVar16), lVar6 != 0)))) {
      local_e0 = (long *)(param_9 + 0x48);
      local_148 = (long *)(param_9 + 0x58);
LAB_1009285a4:
      iVar4 = FUN_100a24674(lVar6,"code",&local_d4);
      if (iVar4 == 0) {
        iVar4 = FUN_100a24674(lVar6,"u",&local_124);
        local_f8 = 0.0;
        local_f4 = 0.0;
        if (iVar4 == 0) {
          local_f4 = (float)(local_124 + -4) / (float)*local_100;
        }
        iVar4 = FUN_100a24674(lVar6,"v",&local_120);
        if (iVar4 == 0) {
          uVar7 = (*local_108 + 4) - local_120;
          param_12 = (long *)(ulong)uVar7;
          local_f8 = (float)(int)uVar7 / (float)*local_108;
        }
        iVar4 = FUN_100a24674(lVar6,"w",&local_11c);
        local_ec = 0.0;
        local_f0 = 0.0;
        if (iVar4 == 0) {
          local_f0 = (float)((local_11c + 6) - (int)*local_140) / (float)*local_100;
          param_12 = local_140;
        }
        iVar4 = FUN_100a24674(lVar6,"h",&local_118);
        if (iVar4 == 0) {
          uVar7 = ((*local_108 + -6) - local_118) + (int)*local_140;
          param_12 = (long *)(ulong)uVar7;
          local_ec = (float)(int)uVar7 / (float)*local_108;
        }
        iVar4 = FUN_100a24674(lVar6,"preshift",&local_114);
        local_e8 = 0.0;
        local_e4 = 0.0;
        if (iVar4 == 0) {
          local_e4 = (float)(local_114 + -4) / (float)*local_100;
        }
        iVar4 = FUN_100a24674(lVar6,"yadjust",&local_110);
        if (iVar4 == 0) {
          local_e8 = (float)(local_110 + 4) / (float)*local_108;
        }
        iVar5 = FUN_100a24674(lVar6,"postshift",&local_10c);
        iVar4 = local_d4;
        fVar23 = 0.0;
        if (iVar5 == 0) {
          fVar23 = (float)(local_10c + 4) / (float)*local_100;
        }
        plVar16 = (long *)(long)local_d4;
        if (0x1ff < (long)plVar16) {
          plVar11 = *(long **)(param_9 + 0x50);
          if (plVar11 != (long *)0x0) {
            uVar17 = (long)plVar11 - 1;
            if ((uVar17 & (ulong)plVar11) == 0) {
              param_12 = (long *)(uVar17 & (ulong)plVar16);
            }
            else {
              param_12 = plVar16;
              if (plVar11 <= plVar16) {
                param_12 = (long *)((ulong)plVar16 % (ulong)plVar11);
              }
            }
            puVar1 = *(undefined8 **)(*local_e0 + (long)param_12 * 8);
            if (puVar1 != (undefined8 *)0x0) {
              for (plVar13 = (long *)*puVar1; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
                plVar8 = (long *)plVar13[1];
                if (plVar8 == plVar16) {
                  if ((int)plVar13[2] == local_d4) goto LAB_100928947;
                }
                else {
                  if ((uVar17 & (ulong)plVar11) == 0) {
                    plVar8 = (long *)((ulong)plVar8 & uVar17);
                  }
                  else if (plVar11 <= plVar8) {
                    plVar8 = (long *)((ulong)plVar8 % (ulong)plVar11);
                  }
                  if (plVar8 != param_12) break;
                }
              }
            }
          }
          local_d8 = fVar23;
          plVar8 = operator_new(0x30);
          *(int *)(plVar8 + 2) = iVar4;
          *(undefined8 *)((long)plVar8 + 0x24) = 0;
          *(undefined8 *)((long)plVar8 + 0x1c) = 0;
          *(undefined8 *)((long)plVar8 + 0x14) = 0;
          *(undefined4 *)((long)plVar8 + 0x2c) = 0;
          plVar8[1] = (long)plVar16;
          if (plVar11 != (long *)0x0) {
            uVar17 = (long)plVar11 - 1;
            if ((uVar17 & (ulong)plVar11) == 0) {
              plVar16 = (long *)((ulong)plVar16 & uVar17);
            }
            else if (plVar11 <= plVar16) {
              plVar16 = (long *)((ulong)plVar16 % (ulong)plVar11);
            }
            puVar1 = *(undefined8 **)(*local_e0 + (long)plVar16 * 8);
            param_12 = plVar16;
            if (puVar1 != (undefined8 *)0x0) {
              for (plVar13 = (long *)*puVar1; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
                plVar9 = (long *)plVar13[1];
                if ((uVar17 & (ulong)plVar11) == 0) {
                  plVar9 = (long *)((ulong)plVar9 & uVar17);
                }
                else if (plVar11 <= plVar9) {
                  plVar9 = (long *)((ulong)plVar9 % (ulong)plVar11);
                }
                if (plVar9 != plVar16) break;
                fVar23 = local_d8;
                if ((int)plVar13[2] == iVar4) goto LAB_100928947;
              }
            }
          }
          fVar23 = (float)(*(long *)(param_9 + 0x60) + 1);
          if ((plVar11 == (long *)0x0) ||
             (plVar13 = plVar8, (float)plVar11 * *(float *)(param_9 + 0x68) < fVar23)) {
            if (plVar11 < (long *)0x3) {
              uVar17 = 1;
            }
            else {
              uVar17 = (ulong)(((long)plVar11 - 1U & (ulong)plVar11) != 0);
            }
            uVar17 = uVar17 | (long)plVar11 * 2;
            local_138 = plVar8;
            fVar23 = (float)_ceilf(fVar23 / *(float *)(param_9 + 0x68));
            uVar14 = (long)fVar23;
            if (9.223372e+18 <= fVar23) {
              uVar14 = (long)(fVar23 - 9.223372e+18) ^ 0x8000000000000000;
            }
            if (uVar14 <= uVar17) {
              uVar14 = uVar17;
            }
            FUN_1009ff0ea(local_e0,uVar14);
            plVar11 = *(long **)(param_9 + 0x50);
            param_12 = (long *)local_138[1];
            plVar13 = local_138;
            if (((long)plVar11 - 1U & (ulong)plVar11) == 0) {
              param_12 = (long *)((ulong)param_12 & (long)plVar11 - 1U);
            }
            else if (plVar11 <= param_12) {
              param_12 = (long *)((ulong)param_12 % (ulong)plVar11);
            }
          }
          lVar2 = *local_e0;
          plVar16 = *(long **)(lVar2 + (long)param_12 * 8);
          if (plVar16 == (long *)0x0) {
            *plVar13 = *local_148;
            *local_148 = (long)plVar13;
            *(long **)(lVar2 + (long)param_12 * 8) = local_148;
            if (*plVar13 != 0) {
              plVar16 = *(long **)(*plVar13 + 8);
              if (((long)plVar11 - 1U & (ulong)plVar11) == 0) {
                plVar16 = (long *)((ulong)plVar16 & (long)plVar11 - 1U);
              }
              else if (plVar11 <= plVar16) {
                plVar16 = (long *)((ulong)plVar16 % (ulong)plVar11);
              }
              plVar16 = (long *)((long)plVar16 * 8 + *local_e0);
              param_12 = local_e0;
              goto LAB_100928ae4;
            }
          }
          else {
            param_12 = (long *)*plVar16;
            *plVar13 = (long)param_12;
LAB_100928ae4:
            *plVar16 = (long)plVar13;
          }
          *(long *)(param_9 + 0x60) = *(long *)(param_9 + 0x60) + 1;
          fVar23 = local_d8;
          goto LAB_100928aee;
        }
        pfVar15 = (float *)(param_9 + 0x70 + (long)plVar16 * 0x1c);
        goto LAB_100928af2;
      }
      goto LAB_100928b44;
    }
  }
LAB_100928b86:
  FUN_1008f14d2(auStack_2a8 + 0x80);
  if (local_c8[0] != local_b8) {
    _free(local_c8[0]);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
LAB_100928947:
LAB_100928aee:
  pfVar15 = (float *)((long)plVar13 + 0x14);
LAB_100928af2:
  *pfVar15 = local_f4;
  pfVar15[1] = local_ec;
  pfVar15[2] = local_f0;
  pfVar15[3] = local_f8;
  pfVar15[4] = local_e4;
  pfVar15[5] = local_e8;
  pfVar15[6] = fVar23;
LAB_100928b44:
  plVar16 = *(long **)(lVar6 + 0x48);
  while( true ) {
    if (plVar16 == (long *)0x0) goto LAB_100928b86;
    lVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
    if (lVar6 != 0) break;
    plVar16 = (long *)plVar16[9];
  }
  lVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
  if (lVar6 == 0) goto LAB_100928b86;
  goto LAB_1009285a4;
}


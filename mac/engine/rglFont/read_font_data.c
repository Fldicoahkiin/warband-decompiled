// rglFont::read_font_data(rglString const&, rglString const&, rglString const&)  macOS 0x10092822c

void FUN_10092822c(long param_1,long param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *****pppppuVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  float *pfVar14;
  long *plVar15;
  ulong uVar16;
  float fVar17;
  undefined1 local_228 [112];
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
  undefined1 local_d0 [8];
  undefined8 *****local_c8 [2];
  undefined8 ****local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0xc) = 0x20000000200;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_12c = 100;
  local_128 = 100;
  FUN_100ab1754(local_d0,&DAT_103839490);
  FUN_100ab192e(local_d0,param_2);
  pppppuVar10 = local_c8[0];
  if (local_c8[0] == (undefined8 *****)0x0) {
    pppppuVar10 = local_c8;
  }
  FUN_100a24836(local_228,pppppuVar10);
  cVar3 = FUN_100a24a1c(local_228);
  if (cVar3 == '\0') {
    FUN_100ab1816(local_d0,&DAT_103839490);
    FUN_100ab192e(local_d0,param_3);
    pppppuVar10 = local_c8;
    if (local_c8[0] != (undefined8 *****)0x0) {
      pppppuVar10 = local_c8[0];
    }
    FUN_100a24836(local_1b8,pppppuVar10);
    FUN_100a249ca(local_228,local_1b8);
    FUN_1008f14d2(local_1b8);
    cVar3 = FUN_100a24a1c(local_228);
    if (cVar3 == '\0') {
      lVar6 = param_2 + 8;
      if (*(long *)(param_2 + 8) != 0) {
        lVar6 = *(long *)(param_2 + 8);
      }
      FUN_100a24836(local_1b8,lVar6);
      FUN_100a249ca(local_228,local_1b8);
      FUN_1008f14d2(local_1b8);
      cVar3 = FUN_100a24a1c(local_228);
      if (cVar3 == '\0') {
        lVar6 = param_3 + 8;
        if (*(long *)(param_3 + 8) != 0) {
          lVar6 = *(long *)(param_3 + 8);
        }
        FUN_100a24836(local_1b8,lVar6);
        FUN_100a249ca(local_228,local_1b8);
        FUN_1008f14d2(local_1b8);
        cVar3 = FUN_100a24a1c(local_228);
        if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_100a66ea3("Unable To Load Font File!");
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0x4b;
  FUN_100a24e12(local_1b8,local_228);
  plVar15 = local_1b8[0];
  if (((local_1b8[0] != (long *)0x0) &&
      (lVar6 = (**(code **)(*local_1b8[0] + 0x58))(local_1b8[0]), lVar6 != 0)) &&
     (lVar6 = (**(code **)(*plVar15 + 0x58))(plVar15), lVar6 != 0)) {
    local_140 = (long *)(param_1 + 0x14);
    FUN_100a24674(lVar6,"padding");
    local_100 = (int *)(param_1 + 0xc);
    FUN_100a24674(lVar6,"width",(int *)(param_1 + 0xc));
    local_108 = (int *)(param_1 + 0x10);
    FUN_100a24674(lVar6,"height",(int *)(param_1 + 0x10));
    FUN_100a24674(lVar6,"font_scale",&local_12c);
    FUN_100a24674(lVar6,"line_spacing",&local_128);
    FUN_100a24674(lVar6,"font_size",param_1 + 0x18);
    *(float *)(param_1 + 0x24) = (float)local_12c * 0.01;
    *(float *)(param_1 + 0x28) = (float)local_128 * 0.01;
    *(float *)(param_1 + 0x1c) = (float)*(int *)(param_1 + 0x18) / (float)*(int *)(param_1 + 0xc);
    *(float *)(param_1 + 0x20) = (float)*(int *)(param_1 + 0x18) / (float)*(int *)(param_1 + 0x10);
    FUN_100a24dca(local_1b8,lVar6,"FontDetails");
    if (((local_1b8[0] != (long *)0x0) &&
        (plVar15 = (long *)local_1b8[0][5], plVar15 != (long *)0x0)) &&
       ((lVar6 = (**(code **)(*plVar15 + 0x58))(plVar15), lVar6 != 0 &&
        (lVar6 = (**(code **)(*plVar15 + 0x58))(plVar15), lVar6 != 0)))) {
      local_e0 = (long *)(param_1 + 0x48);
      local_148 = (long *)(param_1 + 0x58);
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
          param_4 = (long *)(ulong)uVar7;
          local_f8 = (float)(int)uVar7 / (float)*local_108;
        }
        iVar4 = FUN_100a24674(lVar6,"w",&local_11c);
        local_ec = 0.0;
        local_f0 = 0.0;
        if (iVar4 == 0) {
          local_f0 = (float)((local_11c + 6) - (int)*local_140) / (float)*local_100;
          param_4 = local_140;
        }
        iVar4 = FUN_100a24674(lVar6,"h",&local_118);
        if (iVar4 == 0) {
          uVar7 = ((*local_108 + -6) - local_118) + (int)*local_140;
          param_4 = (long *)(ulong)uVar7;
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
        fVar17 = 0.0;
        if (iVar5 == 0) {
          fVar17 = (float)(local_10c + 4) / (float)*local_100;
        }
        plVar15 = (long *)(long)local_d4;
        if (0x1ff < (long)plVar15) {
          plVar11 = *(long **)(param_1 + 0x50);
          if (plVar11 != (long *)0x0) {
            uVar16 = (long)plVar11 - 1;
            if ((uVar16 & (ulong)plVar11) == 0) {
              param_4 = (long *)(uVar16 & (ulong)plVar15);
            }
            else {
              param_4 = plVar15;
              if (plVar11 <= plVar15) {
                param_4 = (long *)((ulong)plVar15 % (ulong)plVar11);
              }
            }
            puVar1 = *(undefined8 **)(*local_e0 + (long)param_4 * 8);
            if (puVar1 != (undefined8 *)0x0) {
              for (plVar12 = (long *)*puVar1; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
                plVar8 = (long *)plVar12[1];
                if (plVar8 == plVar15) {
                  if ((int)plVar12[2] == local_d4) goto LAB_100928947;
                }
                else {
                  if ((uVar16 & (ulong)plVar11) == 0) {
                    plVar8 = (long *)((ulong)plVar8 & uVar16);
                  }
                  else if (plVar11 <= plVar8) {
                    plVar8 = (long *)((ulong)plVar8 % (ulong)plVar11);
                  }
                  if (plVar8 != param_4) break;
                }
              }
            }
          }
          local_d8 = fVar17;
          plVar8 = operator_new(0x30);
          *(int *)(plVar8 + 2) = iVar4;
          *(undefined8 *)((long)plVar8 + 0x24) = 0;
          *(undefined8 *)((long)plVar8 + 0x1c) = 0;
          *(undefined8 *)((long)plVar8 + 0x14) = 0;
          *(undefined4 *)((long)plVar8 + 0x2c) = 0;
          plVar8[1] = (long)plVar15;
          if (plVar11 != (long *)0x0) {
            uVar16 = (long)plVar11 - 1;
            if ((uVar16 & (ulong)plVar11) == 0) {
              plVar15 = (long *)((ulong)plVar15 & uVar16);
            }
            else if (plVar11 <= plVar15) {
              plVar15 = (long *)((ulong)plVar15 % (ulong)plVar11);
            }
            puVar1 = *(undefined8 **)(*local_e0 + (long)plVar15 * 8);
            param_4 = plVar15;
            if (puVar1 != (undefined8 *)0x0) {
              for (plVar12 = (long *)*puVar1; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
                plVar9 = (long *)plVar12[1];
                if ((uVar16 & (ulong)plVar11) == 0) {
                  plVar9 = (long *)((ulong)plVar9 & uVar16);
                }
                else if (plVar11 <= plVar9) {
                  plVar9 = (long *)((ulong)plVar9 % (ulong)plVar11);
                }
                if (plVar9 != plVar15) break;
                fVar17 = local_d8;
                if ((int)plVar12[2] == iVar4) goto LAB_100928947;
              }
            }
          }
          fVar17 = (float)(*(long *)(param_1 + 0x60) + 1);
          if ((plVar11 == (long *)0x0) ||
             (plVar12 = plVar8, (float)plVar11 * *(float *)(param_1 + 0x68) < fVar17)) {
            if (plVar11 < (long *)0x3) {
              uVar16 = 1;
            }
            else {
              uVar16 = (ulong)(((long)plVar11 - 1U & (ulong)plVar11) != 0);
            }
            uVar16 = uVar16 | (long)plVar11 * 2;
            local_138 = plVar8;
            fVar17 = (float)_ceilf(fVar17 / *(float *)(param_1 + 0x68));
            uVar13 = (long)fVar17;
            if (9.223372e+18 <= fVar17) {
              uVar13 = (long)(fVar17 - 9.223372e+18) ^ 0x8000000000000000;
            }
            if (uVar13 <= uVar16) {
              uVar13 = uVar16;
            }
            FUN_1009ff0ea(local_e0,uVar13);
            plVar11 = *(long **)(param_1 + 0x50);
            param_4 = (long *)local_138[1];
            plVar12 = local_138;
            if (((long)plVar11 - 1U & (ulong)plVar11) == 0) {
              param_4 = (long *)((ulong)param_4 & (long)plVar11 - 1U);
            }
            else if (plVar11 <= param_4) {
              param_4 = (long *)((ulong)param_4 % (ulong)plVar11);
            }
          }
          lVar2 = *local_e0;
          plVar15 = *(long **)(lVar2 + (long)param_4 * 8);
          if (plVar15 == (long *)0x0) {
            *plVar12 = *local_148;
            *local_148 = (long)plVar12;
            *(long **)(lVar2 + (long)param_4 * 8) = local_148;
            if (*plVar12 != 0) {
              plVar15 = *(long **)(*plVar12 + 8);
              if (((long)plVar11 - 1U & (ulong)plVar11) == 0) {
                plVar15 = (long *)((ulong)plVar15 & (long)plVar11 - 1U);
              }
              else if (plVar11 <= plVar15) {
                plVar15 = (long *)((ulong)plVar15 % (ulong)plVar11);
              }
              plVar15 = (long *)((long)plVar15 * 8 + *local_e0);
              param_4 = local_e0;
              goto LAB_100928ae4;
            }
          }
          else {
            param_4 = (long *)*plVar15;
            *plVar12 = (long)param_4;
LAB_100928ae4:
            *plVar15 = (long)plVar12;
          }
          *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 1;
          fVar17 = local_d8;
          goto LAB_100928aee;
        }
        pfVar14 = (float *)(param_1 + 0x70 + (long)plVar15 * 0x1c);
        goto LAB_100928af2;
      }
      goto LAB_100928b44;
    }
  }
LAB_100928b86:
  FUN_1008f14d2(local_228);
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
  pfVar14 = (float *)((long)plVar12 + 0x14);
LAB_100928af2:
  *pfVar14 = local_f4;
  pfVar14[1] = local_ec;
  pfVar14[2] = local_f0;
  pfVar14[3] = local_f8;
  pfVar14[4] = local_e4;
  pfVar14[5] = local_e8;
  pfVar14[6] = fVar17;
LAB_100928b44:
  plVar15 = *(long **)(lVar6 + 0x48);
  while( true ) {
    if (plVar15 == (long *)0x0) goto LAB_100928b86;
    lVar6 = (**(code **)(*plVar15 + 0x28))(plVar15);
    if (lVar6 != 0) break;
    plVar15 = (long *)plVar15[9];
  }
  lVar6 = (**(code **)(*plVar15 + 0x28))(plVar15);
  if (lVar6 == 0) goto LAB_100928b86;
  goto LAB_1009285a4;
}


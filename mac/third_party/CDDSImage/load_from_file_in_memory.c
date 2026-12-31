// nv_dds::CDDSImage::load_from_file_in_memory(unsigned char*, unsigned int, bool)  macOS 0x100aaefde

ulong FUN_100aaefde(long *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined4 uVar8;
  code *pcVar9;
  long *plVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  void *pvVar18;
  ulong uVar19;
  long *plVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  size_t sVar24;
  long *plVar25;
  uint uVar26;
  long lVar27;
  undefined4 local_154;
  void *local_150;
  long local_148;
  long *local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined8 local_128;
  void *local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  long local_f8;
  ulong local_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  undefined4 *local_d8;
  ulong local_d0;
  code *local_c8;
  long *local_c0;
  undefined1 local_b8 [16];
  long *local_a8;
  long *plStack_a0;
  undefined8 local_98;
  uint local_8c;
  uint local_88;
  uint local_84;
  long *local_80;
  long *local_78;
  long *plStack_70;
  long *local_68;
  long *local_60;
  char local_41;
  long *local_40;
  long *local_38;
  
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("load_from_file_in_memory","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x193,
                  "pSrcData");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("load_from_file_in_memory","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x194,
                  "SrcDataSize > 0");
  }
  uVar22 = 0;
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  FUN_100aadd64(param_1 + 2);
  local_154 = *param_2;
  iVar4 = _strncmp((char *)&local_154,"DDS ",4);
  if (iVar4 != 0) goto LAB_100aaf03f;
  local_8c = param_2[3];
  local_88 = param_2[4];
  local_e8 = param_2[6];
  iVar4 = param_2[7];
  uVar21 = param_2[0x14];
  iVar12 = param_2[0x15];
  iVar1 = param_2[0x16];
  uVar11 = (uint)param_2[0x1c] >> 8 & 2 | 1;
  uVar26 = 2;
  if ((param_2[0x1c] & 0x200000) == 0) {
    uVar26 = uVar11;
  }
  if (local_e8 == 0) {
    uVar26 = uVar11;
  }
  *(uint *)(param_1 + 1) = uVar26;
  if ((uVar21 & 4) == 0) {
    uVar8 = 4;
    iVar12 = 0x80e1;
    if (((uVar21 != 0x41) || (iVar1 != 0x20)) && ((uVar21 != 0x40 || (iVar1 != 0x20)))) {
      if ((uVar21 == 0x40) && (iVar1 == 0x18)) {
        uVar8 = 3;
        iVar12 = 0x80e0;
      }
      else if (iVar1 == 0x10) {
        uVar8 = 2;
        iVar12 = 0x1909;
      }
      else {
        if (iVar1 != 8) goto LAB_100ab01b5;
        uVar8 = 1;
        iVar12 = 0x1906;
      }
    }
  }
  else if (iVar12 == 0x31545844) {
    uVar8 = 3;
    iVar12 = 0x83f1;
  }
  else if (iVar12 == 0x35545844) {
    uVar8 = 4;
    iVar12 = 0x83f3;
  }
  else {
    if (iVar12 != 0x33545844) {
LAB_100ab01b5:
      uVar22 = 0;
      goto LAB_100aaf03f;
    }
    uVar8 = 4;
    iVar12 = 0x83f2;
  }
  local_d8 = param_2 + 0x20;
  *(int *)param_1 = iVar12;
  *(undefined4 *)((long)param_1 + 4) = uVar8;
  if (local_e8 == 0) {
    local_e8 = 1;
  }
  local_c8 = FUN_100ab035c;
  if (iVar12 - 0x83f1U < 3) {
    local_c8 = FUN_100ab0332;
  }
  local_e4 = local_88 >> 1;
  if (local_e4 == 0) {
    local_e4 = 1;
  }
  local_e0 = local_8c >> 1;
  if (local_e0 == 0) {
    local_e0 = 1;
  }
  local_dc = local_e8 >> 1;
  if (local_dc == 0) {
    local_dc = 1;
  }
  uVar21 = iVar4 - 1;
  if (iVar4 == 0) {
    uVar21 = 0;
  }
  local_140 = (long *)(ulong)uVar21;
  local_41 = local_e0 == 0 && local_e4 == 0 || uVar21 == 0;
  local_c0 = param_1 + 5;
  local_84 = 0;
  local_38 = param_1;
  do {
    local_120 = (void *)0x0;
    local_128 = 0;
    local_130 = 0;
    local_138 = &PTR_FUN_100dd6c50;
    local_f0 = 0;
    local_f8 = 0;
    local_100 = 0;
    local_108 = 0;
    local_110 = 0;
    local_118 = 0;
    plVar6 = (long *)local_38[3];
    plVar20 = (long *)local_38[4];
    sVar24 = (long)plVar20 - (long)plVar6;
    uVar22 = (long)sVar24 >> 3;
    lVar13 = uVar22 * 0x33 + -1;
    if (uVar22 == 0) {
      lVar13 = 0;
    }
    uVar16 = local_38[6];
    lVar5 = local_38[7];
    if (lVar13 == lVar5 + uVar16) {
      if (uVar16 < 0x33) {
        plVar10 = (long *)local_38[2];
        plVar14 = (long *)local_38[5];
        uVar16 = (long)plVar14 - (long)plVar10 >> 2;
        if (uVar22 < (ulong)((long)plVar14 - (long)plVar10 >> 3)) {
          local_80 = plVar14;
          local_40 = plVar10;
          if (plVar14 == plVar20) {
            pvVar7 = operator_new(0xff0);
            if (plVar6 == local_40) {
              if (plVar20 < local_80) {
                if (uVar22 == 0) {
                  plVar10 = plVar20;
                }
                else {
                  plVar10 = plVar20 + -uVar22;
                  _memmove(plVar10,plVar6,sVar24);
                  plVar20 = (long *)local_38[4];
                }
                local_38[3] = (long)plVar10;
                local_38[4] = (long)plVar20;
                plVar6 = plVar10;
              }
              else {
                uVar22 = 1;
                if (uVar16 != 0) {
                  uVar22 = uVar16;
                }
                FUN_100aaeab6(&local_78,uVar22,uVar22 + 3 >> 2,local_c0);
                plVar10 = local_38;
                plVar6 = (long *)local_38[3];
                plVar20 = (long *)local_38[4];
                if (plVar6 == plVar20) {
                  plVar20 = plVar6;
                }
                else {
                  lVar13 = -8 - (long)plVar6;
                  plVar14 = local_68;
                  do {
                    *plVar14 = *plVar6;
                    plVar6 = plVar6 + 1;
                    plVar14 = plVar14 + 1;
                  } while (plVar20 != plVar6);
                  plVar6 = (long *)local_38[4];
                  local_68 = (long *)((long)local_68 +
                                     ((long)plVar20 + lVar13 & 0xfffffffffffffff8U) + 8);
                  plVar20 = (long *)local_38[3];
                }
                plVar14 = (long *)local_38[2];
                local_38[2] = (long)local_78;
                local_38[3] = (long)plStack_70;
                local_38[4] = (long)local_68;
                plVar25 = (long *)local_38[5];
                local_38[5] = (long)local_60;
                local_68 = plVar6;
                if (plVar6 != plVar20) {
                  local_68 = (long *)((~((long)plVar6 + (-8 - (long)plVar20)) & 0xfffffffffffffff8U)
                                     + (long)plVar6);
                }
                local_78 = plVar14;
                local_60 = plVar25;
                if (plVar14 == (long *)0x0) {
                  plVar6 = plStack_70;
                  plStack_70 = plVar20;
                }
                else {
                  plStack_70 = plVar20;
                  operator_delete(plVar14);
                  plVar6 = (long *)plVar10[3];
                }
              }
            }
            plVar6[-1] = (long)pvVar7;
            pvVar7 = (void *)local_38[3];
            plVar20 = (long *)local_38[4];
            local_38[3] = (long)pvVar7 + -8;
            lVar13 = *(long *)((long)pvVar7 + -8);
            local_38[3] = (long)pvVar7;
            plVar10 = local_38;
            if (plVar20 == (long *)local_38[5]) {
              pvVar18 = (void *)local_38[2];
              if (pvVar7 < pvVar18 || (long)pvVar7 - (long)pvVar18 == 0) {
                uVar16 = local_38[5] - (long)pvVar18 >> 2;
                uVar22 = 1;
                if (uVar16 != 0) {
                  uVar22 = uVar16;
                }
                FUN_100aaeab6(&local_78,uVar22,uVar22 >> 2,local_c0);
                plVar10 = local_38;
                plVar6 = (long *)local_38[3];
                plVar20 = (long *)local_38[4];
                if (plVar6 == plVar20) {
                  plVar14 = plVar6;
                  plVar20 = local_68;
                }
                else {
                  lVar5 = -8 - (long)plVar6;
                  plVar14 = local_68;
                  do {
                    *plVar14 = *plVar6;
                    plVar6 = plVar6 + 1;
                    plVar14 = plVar14 + 1;
                  } while (plVar20 != plVar6);
                  plVar6 = (long *)local_38[4];
                  plVar14 = (long *)local_38[3];
                  plVar20 = (long *)((long)local_68 +
                                    ((long)plVar20 + lVar5 & 0xfffffffffffffff8U) + 8);
                }
                plVar25 = (long *)local_38[2];
                local_38[2] = (long)local_78;
                local_38[3] = (long)plStack_70;
                local_38[4] = (long)plVar20;
                plVar17 = (long *)local_38[5];
                local_38[5] = (long)local_60;
                local_68 = plVar6;
                if (plVar6 != plVar14) {
                  local_68 = (long *)((~((long)plVar6 + (-8 - (long)plVar14)) & 0xfffffffffffffff8U)
                                     + (long)plVar6);
                }
                local_78 = plVar25;
                plStack_70 = plVar14;
                local_60 = plVar17;
                if (plVar25 != (long *)0x0) {
                  operator_delete(plVar25);
                  plVar20 = (long *)plVar10[4];
                }
              }
              else {
                lVar5 = (long)pvVar7 - (long)pvVar18 >> 3;
                lVar5 = (lVar5 + 1) - (lVar5 + 1 >> 0x3f) >> 1;
                pvVar18 = (void *)((long)pvVar7 + lVar5 * -8);
                lVar27 = (long)plVar20 - (long)pvVar7 >> 3;
                if (lVar27 != 0) {
                  _memmove(pvVar18,pvVar7,(long)plVar20 - (long)pvVar7);
                  pvVar7 = (void *)local_38[3];
                }
                plVar20 = (long *)((long)pvVar18 + lVar27 * 8);
                local_38[4] = (long)plVar20;
                local_38[3] = (long)((long)pvVar7 + lVar5 * -8);
                plVar10 = local_38;
              }
            }
            *plVar20 = lVar13;
          }
          else {
            pvVar7 = operator_new(0xff0);
            plVar10 = local_38;
            if (plVar20 == local_80) {
              if (plVar6 < local_40 || (long)plVar6 - (long)local_40 == 0) {
                uVar22 = 1;
                if (uVar16 != 0) {
                  uVar22 = uVar16;
                }
                FUN_100aaeab6(&local_78,uVar22,uVar22 >> 2,local_c0);
                plVar6 = (long *)local_38[3];
                plVar20 = (long *)local_38[4];
                if (plVar6 == plVar20) {
                  plVar20 = local_68;
                  plVar10 = plVar6;
                }
                else {
                  lVar13 = -8 - (long)plVar6;
                  plVar10 = local_68;
                  do {
                    *plVar10 = *plVar6;
                    plVar6 = plVar6 + 1;
                    plVar10 = plVar10 + 1;
                  } while (plVar20 != plVar6);
                  plVar6 = (long *)local_38[4];
                  plVar20 = (long *)((long)local_68 +
                                    ((long)plVar20 + lVar13 & 0xfffffffffffffff8U) + 8);
                  plVar10 = (long *)local_38[3];
                }
                plVar14 = (long *)local_38[2];
                local_38[2] = (long)local_78;
                local_38[3] = (long)plStack_70;
                local_38[4] = (long)plVar20;
                plVar25 = (long *)local_38[5];
                local_38[5] = (long)local_60;
                local_68 = plVar6;
                if (plVar6 != plVar10) {
                  local_68 = (long *)((~((long)plVar6 + (-8 - (long)plVar10)) & 0xfffffffffffffff8U)
                                     + (long)plVar6);
                }
                local_78 = plVar14;
                plStack_70 = plVar10;
                local_60 = plVar25;
                if (plVar14 != (long *)0x0) {
                  operator_delete(plVar14);
                  plVar20 = (long *)local_38[4];
                }
              }
              else {
                lVar13 = (long)plVar6 - (long)local_40 >> 3;
                lVar13 = (lVar13 + 1) - (lVar13 + 1 >> 0x3f) >> 1;
                plVar14 = (long *)-lVar13;
                plVar20 = plVar6 + -lVar13;
                if (uVar22 != 0) {
                  local_40 = plVar14;
                  _memmove(plVar20,plVar6,sVar24);
                  plVar6 = (long *)plVar10[3];
                  plVar14 = local_40;
                }
                plVar20 = plVar20 + uVar22;
                plVar10[4] = (long)plVar20;
                plVar10[3] = (long)(plVar6 + (long)plVar14);
              }
            }
            *plVar20 = (long)pvVar7;
            plVar10 = local_38;
          }
          plVar20 = (long *)(plVar10[4] + 8);
          plVar10[4] = (long)plVar20;
        }
        else {
          uVar19 = 1;
          if (uVar16 != 0) {
            uVar19 = uVar16;
          }
          FUN_100aaeab6(local_b8,uVar19,uVar22,local_c0);
          pvVar7 = operator_new(0xff0);
          plVar10 = plStack_a0;
          plVar6 = local_a8;
          uVar3 = local_b8._0_8_;
          plVar20 = local_a8;
          if (local_a8 == plStack_a0) {
            plVar14 = (long *)local_b8._8_8_;
            if ((ulong)local_b8._8_8_ < (ulong)local_b8._0_8_ ||
                local_b8._8_8_ - local_b8._0_8_ == 0) {
              uVar16 = (long)plStack_a0 - local_b8._0_8_ >> 2;
              uVar22 = 1;
              if (uVar16 != 0) {
                uVar22 = uVar16;
              }
              FUN_100aaeab6(&local_78,uVar22,uVar22 >> 2,local_98);
              if (plVar14 == plVar6) {
                plVar14 = plVar6;
                plVar20 = local_68;
              }
              else {
                uVar22 = (long)plVar6 + (-8 - (long)plVar14);
                plVar10 = plVar14;
                plVar20 = local_68;
                do {
                  *plVar20 = *plVar10;
                  plVar10 = plVar10 + 1;
                  plVar20 = plVar20 + 1;
                } while (plVar6 != plVar10);
                plVar6 = local_a8;
                plVar20 = (long *)((long)local_68 + (uVar22 & 0xfffffffffffffff8) + 8);
                plVar10 = plStack_a0;
              }
              local_b8._8_8_ = plStack_70;
              local_b8._0_8_ = local_78;
              local_78 = (long *)uVar3;
              plStack_a0 = local_60;
              local_68 = plVar6;
              if (plVar6 != plVar14) {
                local_68 = (long *)((~((long)plVar6 + (-8 - (long)plVar14)) & 0xfffffffffffffff8U) +
                                   (long)plVar6);
              }
              local_a8 = plVar20;
              plStack_70 = plVar14;
              local_60 = plVar10;
              if ((long *)uVar3 != (long *)0x0) {
                operator_delete((void *)uVar3);
              }
            }
            else {
              lVar13 = (long)(local_b8._8_8_ - local_b8._0_8_) >> 3;
              pvVar18 = (void *)(local_b8._8_8_ -
                                (((lVar13 + 1) - (lVar13 + 1 >> 0x3f)) * 4 & 0xfffffffffffffff8U));
              lVar13 = (long)local_a8 - local_b8._8_8_ >> 3;
              if (lVar13 != 0) {
                _memmove(pvVar18,(void *)local_b8._8_8_,(long)local_a8 - local_b8._8_8_);
              }
              plVar20 = (long *)((long)pvVar18 + lVar13 * 8);
              local_b8._8_8_ = pvVar18;
              local_a8 = plVar20;
            }
          }
          *plVar20 = (long)pvVar7;
          local_a8 = local_a8 + 1;
          plVar6 = (long *)local_38[4];
          plVar10 = local_38;
          plVar14 = plVar6;
          if (plVar6 != (long *)local_38[3]) {
            plVar20 = (long *)local_b8._8_8_;
            do {
              plVar25 = plStack_a0;
              plVar6 = local_a8;
              uVar3 = local_b8._0_8_;
              plVar17 = plVar20;
              if (plVar20 == (long *)local_b8._0_8_) {
                if (local_a8 < plStack_a0) {
                  lVar13 = (long)plStack_a0 - (long)local_a8 >> 3;
                  plVar6 = (long *)((long)local_a8 +
                                   ((lVar13 + 1) - (lVar13 + 1 >> 0x3f) & 0x3ffffffffffffffeU) * 4);
                  lVar13 = (long)local_a8 - local_b8._0_8_ >> 3;
                  plVar17 = plVar6;
                  if (lVar13 != 0) {
                    plVar17 = plVar6 + -lVar13;
                    _memmove(plVar17,plVar20,(long)local_a8 - local_b8._0_8_);
                  }
                  local_b8._8_8_ = plVar17;
                  plVar10 = local_38;
                  local_a8 = plVar6;
                }
                else {
                  lVar5 = (long)plStack_a0 - local_b8._0_8_ >> 2;
                  lVar13 = 1;
                  if (lVar5 != 0) {
                    lVar13 = lVar5;
                  }
                  FUN_100aaeab6(&local_78,lVar13,lVar13 + 3U >> 2,local_98);
                  plVar10 = local_38;
                  plVar17 = plStack_70;
                  if (plVar20 == plVar6) {
                    plVar6 = local_68;
                    local_68 = plVar20;
                  }
                  else {
                    plVar15 = plVar20;
                    plVar25 = local_68;
                    do {
                      *plVar25 = *plVar15;
                      plVar15 = plVar15 + 1;
                      plVar25 = plVar25 + 1;
                    } while (plVar6 != plVar15);
                    plVar6 = (long *)((long)local_68 +
                                     ((long)plVar6 + (-8 - (long)plVar20) & 0xfffffffffffffff8U) + 8
                                     );
                    local_68 = local_a8;
                    plVar25 = plStack_a0;
                  }
                  local_b8._8_8_ = plStack_70;
                  local_b8._0_8_ = local_78;
                  local_78 = (long *)uVar3;
                  plStack_a0 = local_60;
                  if (local_68 != plVar20) {
                    local_68 = (long *)((~((long)local_68 + (-8 - (long)plVar20)) &
                                        0xfffffffffffffff8U) + (long)local_68);
                  }
                  local_a8 = plVar6;
                  plStack_70 = plVar20;
                  local_60 = plVar25;
                  if ((long *)uVar3 != (long *)0x0) {
                    operator_delete((void *)uVar3);
                  }
                }
              }
              plVar14 = plVar14 + -1;
              plVar17[-1] = *plVar14;
              plVar20 = (long *)(local_b8._8_8_ + -8);
              local_b8._8_8_ = plVar20;
            } while (plVar14 != (long *)plVar10[3]);
            plVar6 = (long *)plVar10[4];
          }
          plVar20 = local_a8;
          pvVar7 = (void *)plVar10[2];
          plVar10[2] = local_b8._0_8_;
          plVar10[3] = local_b8._8_8_;
          local_b8._8_8_ = plVar14;
          local_b8._0_8_ = pvVar7;
          plVar25 = (long *)plVar10[5];
          plVar10[4] = (long)local_a8;
          plVar10[5] = (long)plStack_a0;
          local_a8 = plVar6;
          if (plVar14 != plVar6) {
            local_a8 = (long *)((~((long)plVar6 + (-8 - (long)plVar14)) & 0xfffffffffffffff8U) +
                               (long)plVar6);
          }
          plStack_a0 = plVar25;
          if (pvVar7 != (void *)0x0) {
            operator_delete(pvVar7);
            plVar20 = (long *)plVar10[4];
          }
          plVar10 = local_38;
        }
      }
      else {
        local_38[6] = uVar16 - 0x33;
        lVar13 = *plVar6;
        plVar6 = plVar6 + 1;
        local_38[3] = (long)plVar6;
        if ((long *)local_38[5] == plVar20) {
          plVar10 = (long *)local_38[2];
          if (plVar6 < plVar10 || (long)plVar6 - (long)plVar10 == 0) {
            uVar22 = local_38[5] - (long)plVar10 >> 2;
            if (uVar22 == 0) {
              uVar22 = 1;
            }
            FUN_100aaeab6(&local_78,uVar22,uVar22 >> 2,local_c0);
            plVar6 = (long *)local_38[3];
            plVar20 = (long *)local_38[4];
            if (plVar6 == plVar20) {
              plVar10 = plVar6;
              plVar20 = local_68;
            }
            else {
              lVar5 = -8 - (long)plVar6;
              plVar10 = local_68;
              do {
                *plVar10 = *plVar6;
                plVar6 = plVar6 + 1;
                plVar10 = plVar10 + 1;
              } while (plVar20 != plVar6);
              plVar6 = (long *)local_38[4];
              plVar10 = (long *)local_38[3];
              plVar20 = (long *)((long)local_68 + ((long)plVar20 + lVar5 & 0xfffffffffffffff8U) + 8)
              ;
            }
            plVar14 = (long *)local_38[2];
            local_38[2] = (long)local_78;
            local_38[3] = (long)plStack_70;
            local_38[4] = (long)plVar20;
            plVar25 = (long *)local_38[5];
            local_38[5] = (long)local_60;
            local_68 = plVar6;
            if (plVar6 != plVar10) {
              local_68 = (long *)((~((long)plVar6 + (-8 - (long)plVar10)) & 0xfffffffffffffff8U) +
                                 (long)plVar6);
            }
            local_78 = plVar14;
            plStack_70 = plVar10;
            local_60 = plVar25;
            if (plVar14 != (long *)0x0) {
              operator_delete(plVar14);
              plVar20 = (long *)local_38[4];
            }
          }
          else {
            lVar5 = (long)plVar6 - (long)plVar10 >> 3;
            lVar5 = (lVar5 + 1) - (lVar5 + 1 >> 0x3f) >> 1;
            plVar10 = plVar6 + -lVar5;
            lVar27 = (long)plVar20 - (long)plVar6 >> 3;
            if (lVar27 != 0) {
              _memmove(plVar10,plVar6,(long)plVar20 - (long)plVar6);
              plVar6 = (long *)local_38[3];
            }
            plVar20 = plVar10 + lVar27;
            local_38[4] = (long)plVar20;
            local_38[3] = (long)(plVar6 + -lVar5);
          }
        }
        *plVar20 = lVar13;
        plVar20 = (long *)(local_38[4] + 8);
        local_38[4] = (long)plVar20;
        plVar10 = local_38;
      }
      lVar5 = plVar10[7];
      plVar6 = (long *)plVar10[3];
      uVar16 = plVar10[6];
    }
    if (plVar20 == plVar6) {
      puVar23 = (undefined8 *)0x0;
    }
    else {
      puVar23 = (undefined8 *)(((uVar16 + lVar5) % 0x33) * 0x50 + plVar6[(uVar16 + lVar5) / 0x33]);
    }
    *puVar23 = &PTR_FUN_100dd6c80;
    puVar23[3] = 0;
    puVar23[2] = 0;
    puVar23[1] = 0;
    uVar22 = (ulong)local_128._4_4_;
    if (uVar22 != 0) {
      *(uint *)((long)puVar23 + 0x14) = local_128._4_4_;
      *(undefined4 *)(puVar23 + 1) = (undefined4)local_130;
      *(undefined4 *)((long)puVar23 + 0xc) = local_130._4_4_;
      *(undefined4 *)(puVar23 + 2) = (undefined4)local_128;
      pvVar7 = operator_new__(uVar22);
      puVar23[3] = pvVar7;
      _memcpy(pvVar7,local_120,uVar22);
    }
    uVar22 = local_f0;
    lVar5 = local_f8;
    lVar13 = local_110;
    *puVar23 = &PTR_FUN_100dd6c50;
    puVar23[9] = 0;
    puVar23[8] = 0;
    puVar23[7] = 0;
    puVar23[6] = 0;
    puVar23[5] = 0;
    puVar23[4] = 0;
    uVar21 = (uint)local_f0;
    if (uVar21 != 0) {
      local_40 = puVar23 + 4;
      uVar16 = 0;
      do {
        if (uVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                        "!m_mipmaps.empty()");
        }
        if (uVar22 <= uVar16) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/nv_dds/nv_dds.h",0xa5,
                        "index < m_mipmaps.size()");
        }
        FUN_100aadf7a(local_40,(ulong)((uint)(uVar16 + lVar5) & 0x7f) * 0x20 +
                               *(long *)(lVar13 + (uVar16 + lVar5 >> 7) * 8));
        uVar26 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar26;
      } while (uVar26 < uVar21);
    }
    plVar20 = local_38;
    local_38[7] = local_38[7] + 1;
    FUN_100aadbcc(&local_138);
    local_80 = *(long **)(plVar20[3] + (((ulong)local_84 + plVar20[6]) / 0x33) * 8);
    uVar22 = ((ulong)local_84 + plVar20[6]) % 0x33;
    local_d0 = uVar22 * 0x50;
    local_40 = local_80 + uVar22 * 10;
    pcVar9 = local_c8;
    if (((ulong)local_c8 & 1) != 0) {
      pcVar9 = *(code **)(local_c8 + *plVar20 + -1);
    }
    iVar4 = (*pcVar9)(plVar20,local_88,local_8c);
    uVar21 = local_e8;
    uVar26 = iVar4 * local_e8;
    uVar22 = (ulong)uVar26;
    pvVar7 = (void *)FUN_100aaeddc(uVar22);
    puVar2 = local_d8;
    _memcpy(pvVar7,local_d8,uVar22);
    plVar6 = local_40;
    local_d8 = (undefined4 *)((long)puVar2 + uVar22);
    (**(code **)(*local_40 + 0x10))(local_40,local_88,local_8c,uVar21,uVar26,pvVar7);
    FUN_100aaec04(pvVar7);
    FUN_100ab036c(plVar20,plVar6);
    if (local_41 == '\0') {
      local_148 = (long)local_80 + local_d0 + 0x20;
      plVar20 = (long *)0x0;
      local_d0 = CONCAT44(local_d0._4_4_,local_dc);
      uVar26 = local_e0;
      uVar21 = local_e4;
      do {
        lVar13 = local_148;
        local_138 = &PTR_FUN_100dd6c80;
        local_120 = (void *)0x0;
        local_128 = 0;
        local_130 = 0;
        local_80 = plVar20;
        FUN_100aadf7a(local_148,&local_138);
        local_138 = &PTR_FUN_100dd6c80;
        if (*(long **)(lVar13 + 0x28) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/nv_dds/nv_dds.h",0xb4,
                        "!m_mipmaps.empty()");
        }
        if (*(long **)(lVar13 + 0x28) <= local_80) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/nv_dds/nv_dds.h",0xb5,
                        "index < m_mipmaps.size()");
        }
        uVar22 = *(long *)(lVar13 + 0x20) + (long)local_80;
        plVar20 = (long *)((ulong)((uint)uVar22 & 0x7f) * 0x20 +
                          *(long *)(*(long *)(lVar13 + 8) + (uVar22 >> 7) * 8));
        pcVar9 = local_c8;
        if (((ulong)local_c8 & 1) != 0) {
          pcVar9 = *(code **)(local_c8 + *local_38 + -1);
        }
        local_40 = (long *)CONCAT44(local_40._4_4_,uVar21);
        iVar4 = (*pcVar9)(local_38,uVar21,uVar26);
        uVar22 = local_d0;
        uVar11 = (uint)local_d0;
        uVar21 = iVar4 * (uint)local_d0;
        uVar16 = (ulong)uVar21;
        local_150 = (void *)FUN_100aaeddc(uVar16);
        puVar2 = local_d8;
        _memcpy(local_150,local_d8,uVar16);
        pvVar7 = local_150;
        local_d8 = (undefined4 *)((long)puVar2 + uVar16);
        (**(code **)(*plVar20 + 0x10))
                  (plVar20,(ulong)local_40 & 0xffffffff,uVar26,uVar22 & 0xffffffff,uVar21,local_150)
        ;
        FUN_100aaec04(pvVar7);
        FUN_100ab036c(local_38,plVar20);
        uVar21 = (uint)local_40 >> 1;
        if (uVar21 == 0) {
          uVar21 = 1;
        }
        local_40 = (long *)CONCAT44(local_40._4_4_,uVar21);
        uVar26 = uVar26 >> 1;
        if (uVar26 == 0) {
          uVar26 = 1;
        }
        uVar11 = uVar11 >> 1;
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        local_d0 = CONCAT44(local_d0._4_4_,uVar11);
      } while ((uVar26 != 0 || uVar21 != 0) &&
              (plVar20 = (long *)((long)local_80 + 1), plVar20 < local_140));
    }
    plVar20 = local_38;
    local_84 = local_84 + 1;
  } while (local_84 < (uint)((int)local_38[1] == 3) * 5 + 1);
  plVar6 = (long *)0x0;
  if ((int)local_38[1] == 3) {
    local_120 = (void *)0x0;
    local_128 = 0;
    local_130 = 0;
    local_138 = &PTR_FUN_100dd6c50;
    local_f0 = 0;
    local_f8 = 0;
    local_100 = 0;
    local_108 = 0;
    local_110 = 0;
    local_118 = 0;
    uVar22 = (local_38[6] + 3U) / 0x33;
    FUN_100ab0512(&local_138,
                  (local_38[6] + 3 + uVar22 * -0x33) * 0x50 + *(long *)(local_38[3] + uVar22 * 8));
    lVar13 = plVar20[6];
    uVar22 = (lVar13 + 2U) / 0x33;
    uVar16 = (lVar13 + 3U) / 0x33;
    FUN_100ab0512((lVar13 + 3 + uVar16 * -0x33) * 0x50 + *(long *)(plVar20[3] + uVar16 * 8),
                  (lVar13 + 2 + uVar22 * -0x33) * 0x50 + *(long *)(plVar20[3] + uVar22 * 8));
    uVar22 = (plVar20[6] + 2U) / 0x33;
    FUN_100ab0512((plVar20[6] + 2 + uVar22 * -0x33) * 0x50 + *(long *)(plVar20[3] + uVar22 * 8),
                  &local_138);
    FUN_100aadbcc(&local_138);
    plVar6 = plVar20;
  }
  *(undefined1 *)((long)plVar20 + 0xc) = 1;
  uVar22 = CONCAT71((int7)((ulong)plVar6 >> 8),1);
LAB_100aaf03f:
  return uVar22 & 0xffffffff;
}


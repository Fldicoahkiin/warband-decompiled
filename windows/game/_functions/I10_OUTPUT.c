// $I10_OUTPUT  Windows 0x64204a

/* WARNING: Removing unreachable block (ram,0x00642585) */
/* WARNING: Removing unreachable block (ram,0x0064258f) */
/* WARNING: Removing unreachable block (ram,0x00642594) */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 2008 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  errno_t eVar5;
  ushort *puVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  ushort uVar16;
  ushort uVar17;
  short *psVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  char *pcVar23;
  ushort *local_70;
  ushort *local_6c;
  undefined *local_68;
  int local_5c;
  int local_58;
  int local_54;
  short local_50;
  ushort *local_4c;
  ushort *local_48;
  int local_44;
  ushort local_40;
  undefined4 uStack_3e;
  ushort uStack_3a;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 local_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 local_1a;
  byte bStack_19;
  byte local_14;
  undefined1 uStack_13;
  ushort uStack_12;
  undefined4 local_10;
  ushort local_c;
  ushort uStack_a;
  undefined4 local_8;
  
  iVar9 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
  uVar2 = CONCAT22(local_24._2_2_,(ushort)local_24);
  iVar19 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  local_8 = DAT_0086388c ^ (int)register0x00000010 - 4U;
  local_14 = (byte)param_1;
  uStack_13 = (undefined1)((uint)param_1 >> 8);
  uStack_12 = (ushort)((uint)param_1 >> 0x10);
  local_10._0_2_ = (ushort)param_2;
  uVar20 = CONCAT22((ushort)local_10,uStack_12);
  local_10._2_2_ = (ushort)(param_2 >> 0x10);
  local_c = param_3;
  uVar8 = param_3 & 0x8000;
  uVar11 = param_3 & 0x7fff;
  local_34 = 0xcccccccc;
  local_30 = 0xcccccccc;
  local_2c._0_1_ = 0xcc;
  local_2c._1_1_ = 0xcc;
  uStack_2a = 0xfb;
  uStack_29 = 0x3f;
  if (uVar8 == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar11 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
    *(byte *)(param_6 + 1) = ((uVar8 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    iVar1 = iVar19;
    goto LAB_00642922;
  }
  if ((short)uVar11 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((uVar8 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_00642180;
        pcVar23 = "1#INF";
      }
      else {
        if (param_1 != 0) {
LAB_00642180:
          pcVar23 = "1#QNAN";
          goto LAB_00642185;
        }
        pcVar23 = "1#IND";
      }
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar23);
      if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar23 = "1#SNAN";
LAB_00642185:
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar23);
      if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    iVar9 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
    param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
    uVar2 = CONCAT22(local_24._2_2_,(ushort)local_24);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    goto LAB_00642922;
  }
  local_50 = (short)(((uVar11 >> 8) + (uint)(local_10._2_2_ >> 8) * 2) * 0x4d + -0x134312f4 +
                     uVar11 * 0x4d10 >> 0x10);
  local_24._0_2_ = 0;
  uVar13 = -(int)local_50;
  local_1a = (undefined1)uVar11;
  bStack_19 = (byte)(uVar11 >> 8);
  uStack_20._2_2_ = (ushort)local_10;
  iVar9 = CONCAT22((ushort)local_10,uStack_12);
  uStack_1c = local_10._2_2_;
  local_24._2_2_ = (ushort)param_1;
  uVar2 = param_1 << 0x10;
  local_68 = &DAT_008640a8;
  if (uVar13 != 0) {
    iVar1 = iVar19;
    uVar2 = param_1 << 0x10;
    iVar9 = CONCAT22((ushort)local_10,uStack_12);
    if ((int)uVar13 < 0) {
      local_68 = &DAT_00864208;
      uVar13 = (int)local_50;
    }
    for (; uVar13 != 0; uVar13 = (int)uVar13 >> 3) {
      iVar19 = CONCAT22(local_c,local_10._2_2_);
      local_68 = local_68 + 0x54;
      if ((uVar13 & 7) != 0) {
        local_48 = (ushort *)(local_68 + (uVar13 & 7) * 0xc);
        if (0x7fff < *local_48) {
          local_40 = (ushort)*(undefined4 *)local_48;
          uStack_3e._0_2_ = (undefined2)((uint)*(undefined4 *)local_48 >> 0x10);
          puVar6 = local_48 + 4;
          uStack_3e._2_2_ = (undefined2)*(undefined4 *)(local_48 + 2);
          uStack_3a = (ushort)((uint)*(undefined4 *)(local_48 + 2) >> 0x10);
          local_48 = &local_40;
          local_38 = *(int *)puVar6;
          iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e) + -1;
          uStack_3e._0_2_ = (undefined2)iVar1;
          uStack_3e._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
        }
        local_58 = 0;
        local_14 = 0;
        uStack_13 = 0;
        uStack_12 = 0;
        local_10._0_2_ = 0;
        uVar20 = 0;
        local_10._2_2_ = 0;
        local_c = 0;
        iVar19 = 0;
        uStack_a = 0;
        uVar16 = (local_48[5] ^ CONCAT11(bStack_19,local_1a)) & 0x8000;
        uVar17 = CONCAT11(bStack_19,local_1a) & 0x7fff;
        uVar10 = local_48[5] & 0x7fff;
        uVar22 = uVar10 + uVar17;
        if (((uVar17 < 0x7fff) && (uVar10 < 0x7fff)) && (uVar22 < 0xbffe)) {
          if (0x3fbf < uVar22) {
            if (((uVar17 == 0) &&
                (uVar22 = uVar22 + 1,
                (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
               ((iVar9 == 0 && (uVar2 == 0)))) {
              local_1a = 0;
              bStack_19 = 0;
              goto LAB_00642496;
            }
            if ((((uVar10 == 0) &&
                 (uVar22 = uVar22 + 1, (*(uint *)(local_48 + 4) & 0x7fffffff) == 0)) &&
                (*(int *)(local_48 + 2) == 0)) && (*(int *)local_48 == 0)) goto LAB_006422b5;
            local_5c = 0;
            psVar18 = (short *)&local_10;
            local_44 = 5;
            do {
              local_54 = local_44;
              if (0 < local_44) {
                local_70 = (ushort *)((int)&local_24 + local_5c * 2);
                local_6c = local_48 + 4;
                do {
                  bVar4 = false;
                  uVar20 = *(uint *)(psVar18 + -2) + (uint)*local_70 * (uint)*local_6c;
                  if ((uVar20 < *(uint *)(psVar18 + -2)) ||
                     (uVar20 < (uint)*local_70 * (uint)*local_6c)) {
                    bVar4 = true;
                  }
                  *(uint *)(psVar18 + -2) = uVar20;
                  if (bVar4) {
                    *psVar18 = *psVar18 + 1;
                  }
                  local_70 = local_70 + 1;
                  local_6c = local_6c + -1;
                  local_54 = local_54 + -1;
                } while (0 < local_54);
              }
              psVar18 = psVar18 + 1;
              local_5c = local_5c + 1;
              local_44 = local_44 + -1;
            } while (0 < local_44);
            uVar22 = uVar22 + 0xc002;
            if ((short)uVar22 < 1) {
LAB_006423c6:
              uVar22 = uVar22 - 1;
              if ((short)uVar22 < 0) {
                uVar20 = (uint)(ushort)-uVar22;
                uVar22 = 0;
                do {
                  if ((local_14 & 1) != 0) {
                    local_58 = local_58 + 1;
                  }
                  iVar9 = CONCAT22(uStack_a,local_c);
                  uVar2 = CONCAT22(local_10._2_2_,(ushort)local_10);
                  iVar19 = CONCAT22(local_10._2_2_,(ushort)local_10);
                  local_c = (ushort)(CONCAT22(uStack_a,local_c) >> 1);
                  uStack_a = uStack_a >> 1;
                  local_10._2_2_ = local_10._2_2_ >> 1 | (ushort)((uint)(iVar9 << 0x1f) >> 0x10);
                  uVar11 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
                  uStack_12 = uStack_12 >> 1 | (ushort)((uint)(iVar19 << 0x1f) >> 0x10);
                  uVar20 = uVar20 - 1;
                  local_10._0_2_ = (ushort)(uVar2 >> 1);
                  local_14 = (byte)uVar11;
                  uStack_13 = (undefined1)(uVar11 >> 8);
                } while (uVar20 != 0);
                if (local_58 != 0) {
                  local_14 = local_14 | 1;
                }
              }
            }
            else {
              do {
                uVar10 = local_10._2_2_;
                uVar17 = uStack_12;
                if ((uStack_a & 0x8000) != 0) break;
                iVar19 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) << 1;
                local_14 = (byte)iVar19;
                uStack_13 = (undefined1)((uint)iVar19 >> 8);
                uStack_12 = (ushort)((uint)iVar19 >> 0x10);
                iVar19 = CONCAT22(local_10._2_2_,(ushort)local_10) * 2;
                local_10._0_2_ = (ushort)iVar19 | uVar17 >> 0xf;
                local_10._2_2_ = (ushort)((uint)iVar19 >> 0x10);
                iVar19 = CONCAT22(uStack_a,local_c) * 2;
                local_c = (ushort)iVar19 | uVar10 >> 0xf;
                uVar22 = uVar22 - 1;
                uStack_a = (ushort)((uint)iVar19 >> 0x10);
              } while (0 < (short)uVar22);
              if ((short)uVar22 < 1) goto LAB_006423c6;
            }
            if (CONCAT11(uStack_13,local_14) < 0x8001) {
              iVar19 = CONCAT22(local_c,local_10._2_2_);
              uVar20 = CONCAT22((ushort)local_10,uStack_12);
              if ((CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)
              goto LAB_00642431;
            }
            else {
LAB_00642431:
              if (CONCAT22((ushort)local_10,uStack_12) == -1) {
                uStack_12 = 0;
                local_10._0_2_ = 0;
                uVar20 = 0;
                if (CONCAT22(local_c,local_10._2_2_) == -1) {
                  local_10._2_2_ = 0;
                  local_c = 0;
                  if (uStack_a == 0xffff) {
                    uStack_a = 0x8000;
                    uVar22 = uVar22 + 1;
                    iVar19 = 0;
                    uVar20 = 0;
                  }
                  else {
                    uStack_a = uStack_a + 1;
                    iVar19 = 0;
                    uVar20 = 0;
                  }
                }
                else {
                  iVar19 = CONCAT22(local_c,local_10._2_2_) + 1;
                  local_10._2_2_ = (ushort)iVar19;
                  local_c = (ushort)((uint)iVar19 >> 0x10);
                }
              }
              else {
                uVar20 = CONCAT22((ushort)local_10,uStack_12) + 1;
                uStack_12 = (ushort)uVar20;
                local_10._0_2_ = (ushort)(uVar20 >> 0x10);
                iVar19 = CONCAT22(local_c,local_10._2_2_);
              }
            }
            if (uVar22 < 0x7fff) {
              bStack_19 = (byte)(uVar22 >> 8) | (byte)(uVar16 >> 8);
              local_24 = uVar20;
              uStack_20 = iVar19;
              uStack_1c = uStack_a;
              local_1a = (undefined1)uVar22;
              uVar2 = uVar20;
              iVar9 = iVar19;
            }
            else {
              uStack_20._0_2_ = 0;
              uStack_20._2_2_ = 0;
              local_24._0_2_ = 0;
              local_24._2_2_ = 0;
              iVar9 = ((uVar16 == 0) - 1 & 0x80000000) + 0x7fff8000;
              uStack_1c = (ushort)iVar9;
              local_1a = (undefined1)((uint)iVar9 >> 0x10);
              bStack_19 = (byte)((uint)iVar9 >> 0x18);
              uVar2 = 0;
              iVar9 = 0;
            }
            goto LAB_00642496;
          }
LAB_006422b5:
          uStack_1c = 0;
          local_1a = 0;
          bStack_19 = 0;
        }
        else {
          iVar19 = ((uVar16 == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar19;
          local_1a = (undefined1)((uint)iVar19 >> 0x10);
          bStack_19 = (byte)((uint)iVar19 >> 0x18);
        }
        uStack_20._0_2_ = 0;
        uStack_20._2_2_ = 0;
        iVar9 = 0;
        local_24._0_2_ = 0;
        local_24._2_2_ = 0;
        uVar2 = 0;
        uVar20 = 0;
        iVar19 = 0;
      }
LAB_00642496:
      local_c = (ushort)((uint)iVar19 >> 0x10);
      local_10._2_2_ = (ushort)iVar19;
      local_10._0_2_ = (ushort)(uVar20 >> 0x10);
      uStack_12 = (ushort)uVar20;
      param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
    }
  }
  uVar20 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
  uVar22 = (ushort)(uVar20 >> 0x10);
  if (0x3ffe < uVar22) {
    local_50 = local_50 + 1;
    local_54 = 0;
    local_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0;
    local_10._0_2_ = 0;
    local_10._2_2_ = 0;
    local_c = 0;
    uStack_a = 0;
    uVar22 = uVar22 & 0x7fff;
    uVar17 = uVar22 + 0x3ffb;
    if ((uVar22 < 0x7fff) && (uVar17 < 0xbffe)) {
      if (0x3fbf < uVar17) {
        if (((((uVar20 & 0x7fff0000) == 0) &&
             (uVar17 = uVar22 + 0x3ffc,
             (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) && (iVar9 == 0))
           && (uVar2 == 0)) {
          local_1a = 0;
          bStack_19 = 0;
          param_2 = 0;
          goto LAB_0064275a;
        }
        local_5c = 0;
        psVar18 = (short *)&local_10;
        local_44 = 5;
        do {
          local_58 = local_44;
          if (0 < local_44) {
            local_4c = &local_2c;
            puVar6 = (ushort *)((int)&local_24 + local_5c * 2);
            do {
              bVar4 = false;
              uVar20 = *(uint *)(psVar18 + -2) + (uint)*local_4c * (uint)*puVar6;
              if ((uVar20 < *(uint *)(psVar18 + -2)) || (uVar20 < (uint)*local_4c * (uint)*puVar6))
              {
                bVar4 = true;
              }
              *(uint *)(psVar18 + -2) = uVar20;
              if (bVar4) {
                *psVar18 = *psVar18 + 1;
              }
              local_4c = local_4c + -1;
              puVar6 = puVar6 + 1;
              local_58 = local_58 + -1;
            } while (0 < local_58);
          }
          psVar18 = psVar18 + 1;
          local_5c = local_5c + 1;
          local_44 = local_44 + -1;
        } while (0 < local_44);
        uVar17 = uVar17 + 0xc002;
        if ((short)uVar17 < 1) {
LAB_00642653:
          uVar17 = uVar17 - 1;
          if ((short)uVar17 < 0) {
            uVar20 = (uint)(ushort)-uVar17;
            uVar17 = 0;
            do {
              if ((local_14 & 1) != 0) {
                local_54 = local_54 + 1;
              }
              iVar9 = CONCAT22(uStack_a,local_c);
              uVar2 = CONCAT22(local_10._2_2_,(ushort)local_10);
              iVar19 = CONCAT22(local_10._2_2_,(ushort)local_10);
              local_c = (ushort)(CONCAT22(uStack_a,local_c) >> 1);
              uStack_a = uStack_a >> 1;
              local_10._2_2_ = local_10._2_2_ >> 1 | (ushort)((uint)(iVar9 << 0x1f) >> 0x10);
              uVar11 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
              uStack_12 = uStack_12 >> 1 | (ushort)((uint)(iVar19 << 0x1f) >> 0x10);
              uVar20 = uVar20 - 1;
              local_10._0_2_ = (ushort)(uVar2 >> 1);
              local_14 = (byte)uVar11;
              uStack_13 = (undefined1)(uVar11 >> 8);
            } while (uVar20 != 0);
            if (local_54 != 0) {
              local_14 = local_14 | 1;
            }
          }
        }
        else {
          do {
            uVar10 = local_10._2_2_;
            uVar22 = uStack_12;
            if ((short)uStack_a < 0) break;
            iVar19 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) << 1;
            local_14 = (byte)iVar19;
            uStack_13 = (undefined1)((uint)iVar19 >> 8);
            uStack_12 = (ushort)((uint)iVar19 >> 0x10);
            iVar19 = CONCAT22(local_10._2_2_,(ushort)local_10) * 2;
            local_10._0_2_ = (ushort)iVar19 | uVar22 >> 0xf;
            local_10._2_2_ = (ushort)((uint)iVar19 >> 0x10);
            iVar19 = CONCAT22(uStack_a,local_c) * 2;
            local_c = (ushort)iVar19 | uVar10 >> 0xf;
            uVar17 = uVar17 - 1;
            uStack_a = (ushort)((uint)iVar19 >> 0x10);
          } while (0 < (short)uVar17);
          if ((short)uVar17 < 1) goto LAB_00642653;
        }
        if (CONCAT11(uStack_13,local_14) < 0x8001) {
          iVar9 = CONCAT22(local_c,local_10._2_2_);
          uVar2 = CONCAT22((ushort)local_10,uStack_12);
          if ((CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)
          goto LAB_006426be;
        }
        else {
LAB_006426be:
          if (CONCAT22((ushort)local_10,uStack_12) == -1) {
            uVar2 = 0;
            if (CONCAT22(local_c,local_10._2_2_) == -1) {
              if (uStack_a == 0xffff) {
                uStack_a = 0x8000;
                uVar17 = uVar17 + 1;
                iVar9 = 0;
                uVar2 = 0;
              }
              else {
                uStack_a = uStack_a + 1;
                iVar9 = 0;
                uVar2 = 0;
              }
            }
            else {
              iVar9 = CONCAT22(local_c,local_10._2_2_) + 1;
            }
          }
          else {
            uVar2 = CONCAT22((ushort)local_10,uStack_12) + 1;
            iVar9 = CONCAT22(local_c,local_10._2_2_);
          }
        }
        local_10._0_2_ = (ushort)(uVar2 >> 0x10);
        uStack_12 = (ushort)uVar2;
        local_c = (ushort)((uint)iVar9 >> 0x10);
        local_10._2_2_ = (ushort)iVar9;
        param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
        if (uVar17 < 0x7fff) {
          bStack_19 = (byte)(uVar17 >> 8) | bStack_19 & 0x80;
          uStack_1c = uStack_a;
          local_1a = (undefined1)uVar17;
        }
        else {
          iVar9 = 0;
          uVar2 = 0;
          iVar19 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar19;
          local_1a = (undefined1)((uint)iVar19 >> 0x10);
          bStack_19 = (byte)((uint)iVar19 >> 0x18);
          param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
        }
        goto LAB_0064275a;
      }
      iVar19 = 0;
    }
    else {
      iVar19 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
    }
    iVar9 = 0;
    uVar2 = 0;
    uStack_1c = (ushort)iVar19;
    local_1a = (undefined1)((uint)iVar19 >> 0x10);
    bStack_19 = (byte)((uint)iVar19 >> 0x18);
    param_2 = 0;
  }
LAB_0064275a:
  *param_6 = local_50;
  if (((param_5 & 1) == 0) || (param_4 = param_4 + local_50, 0 < param_4)) {
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar19 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 0x10) - 0x3ffe;
    local_1a = 0;
    bStack_19 = 0;
    local_48 = (ushort *)0x8;
    uVar20 = uVar2;
    do {
      uVar2 = uVar20 << 1;
      uStack_20._0_2_ = (ushort)(iVar9 * 2) | (ushort)(uVar20 >> 0x1f);
      iVar3 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2;
      uStack_1c = (ushort)iVar3 | (ushort)((uint)iVar9 >> 0x1f);
      local_48 = (ushort *)((int)local_48 + -1);
      uStack_20._2_2_ = (ushort)((uint)(iVar9 * 2) >> 0x10);
      iVar9 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
      local_1a = (undefined1)((uint)iVar3 >> 0x10);
      bStack_19 = (byte)((uint)iVar3 >> 0x18);
      uVar20 = uVar2;
    } while (local_48 != (ushort *)0x0);
    if ((iVar19 < 0) && (uVar20 = -iVar19 & 0xff, uVar20 != 0)) {
      do {
        iVar9 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
        uVar13 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
        iVar19 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
        uVar11 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 1;
        uStack_1c = (ushort)uVar11;
        local_1a = (undefined1)(uVar11 >> 0x10);
        bStack_19 = bStack_19 >> 1;
        uStack_20._2_2_ = uStack_20._2_2_ >> 1 | (ushort)((uint)(iVar9 << 0x1f) >> 0x10);
        uVar20 = uVar20 - 1;
        uStack_20._0_2_ = (ushort)(uVar13 >> 1);
        local_24._0_2_ = (ushort)(uVar2 >> 1);
        local_24._2_2_ = (ushort)((uVar2 >> 1 | iVar19 << 0x1f) >> 0x10);
        uVar2 = CONCAT22(local_24._2_2_,(ushort)local_24);
      } while (0 < (int)uVar20);
    }
    psVar18 = param_6 + 2;
    psVar14 = psVar18;
    uVar22 = uStack_20._2_2_;
    for (iVar19 = param_4 + 1; 0 < iVar19; iVar19 = iVar19 + -1) {
      local_24._2_2_ = (ushort)(uVar2 >> 0x10);
      local_24._0_2_ = (ushort)uVar2;
      iVar1 = CONCAT22((ushort)uStack_20,local_24._2_2_);
      local_38 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
      uVar11 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2 | (uint)(uVar22 >> 0xf)) * 2 |
               (CONCAT22(uVar22,(ushort)uStack_20) & 0x7fffffff) >> 0x1e;
      uVar13 = (CONCAT22(uVar22,(ushort)uStack_20) * 2 | (uint)(local_24._2_2_ >> 0xf)) * 2 |
               (uVar2 & 0x7fffffff) >> 0x1e;
      uVar20 = uVar2 * 5;
      if ((uVar20 < uVar2 * 4) || (uVar21 = uVar13, uVar20 < uVar2)) {
        uVar21 = uVar13 + 1;
        bVar4 = false;
        if ((uVar21 < uVar13) || (uVar21 == 0)) {
          bVar4 = true;
        }
        if (bVar4) {
          uVar11 = uVar11 + 1;
        }
      }
      uVar13 = CONCAT22(uVar22,(ushort)uStack_20) + uVar21;
      if ((uVar13 < uVar21) || (uVar13 < CONCAT22(uVar22,(ushort)uStack_20))) {
        uVar11 = uVar11 + 1;
      }
      iVar9 = (uVar11 + local_38) * 2;
      uStack_1c = (ushort)iVar9 | (ushort)(uVar13 >> 0x1f);
      uVar2 = uVar2 * 10;
      local_1a = (undefined1)((uint)iVar9 >> 0x10);
      uStack_20._0_2_ = (ushort)(uVar13 * 2) | (ushort)(uVar20 >> 0x1f);
      *(char *)psVar14 = (char)((uint)iVar9 >> 0x18) + '0';
      psVar14 = (short *)((int)psVar14 + 1);
      uStack_20._2_2_ = (ushort)(uVar13 * 2 >> 0x10);
      bStack_19 = 0;
      local_40 = (ushort)local_24;
      uStack_3a = uVar22;
      uVar22 = uStack_20._2_2_;
    }
    iVar9 = CONCAT22(uVar22,(ushort)uStack_20);
    psVar15 = psVar14 + -1;
    if (*(char *)((int)psVar14 + -1) < '5') {
      for (; (psVar18 <= psVar15 && ((char)*psVar15 == '0')); psVar15 = (short *)((int)psVar15 + -1)
          ) {
      }
      if (psVar15 < psVar18) {
        *param_6 = 0;
        *(undefined1 *)((int)param_6 + 3) = 1;
        *(byte *)(param_6 + 1) = ((uVar8 != 0x8000) - 1U & 0xd) + 0x20;
        *(char *)psVar18 = '0';
        *(undefined1 *)((int)param_6 + 5) = 0;
        goto LAB_00642922;
      }
    }
    else {
      for (; (psVar18 <= psVar15 && ((char)*psVar15 == '9')); psVar15 = (short *)((int)psVar15 + -1)
          ) {
        *(char *)psVar15 = '0';
      }
      if (psVar15 < psVar18) {
        psVar15 = (short *)((int)psVar15 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar15 = (char)*psVar15 + '\x01';
    }
    cVar12 = ((char)psVar15 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar12;
    *(undefined1 *)(cVar12 + 4 + (int)param_6) = 0;
  }
  else {
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(byte *)(param_6 + 1) = ((uVar8 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
LAB_00642922:
  uStack_3e = iVar1;
  local_24 = uVar2;
  local_10 = param_2;
  uStack_20 = iVar9;
  uVar7 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return uVar7;
}


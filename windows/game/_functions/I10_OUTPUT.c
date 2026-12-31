// $I10_OUTPUT  Windows 0x64204a

/* WARNING: Removing unreachable block (ram,0x00642585) */
/* WARNING: Removing unreachable block (ram,0x0064258f) */
/* WARNING: Removing unreachable block (ram,0x00642594) */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 2008 Release */

void __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  errno_t eVar5;
  ushort *puVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  short *psVar13;
  short *psVar14;
  ushort uVar15;
  ushort uVar16;
  short *psVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  char *pcVar22;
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
  undefined4 uStack_12;
  undefined4 uStack_e;
  ushort uStack_a;
  undefined4 local_8;
  
  uVar2 = CONCAT22(local_24._2_2_,(ushort)local_24);
  iVar8 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  local_8 = DAT_0086388c ^ (int)register0x00000010 - 4U;
  local_14 = (byte)param_1;
  uStack_13 = (undefined1)((uint)param_1 >> 8);
  uStack_12._0_2_ = (ushort)((uint)param_1 >> 0x10);
  uStack_12._2_2_ = (ushort)param_2;
  uVar19 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
  uStack_e._0_2_ = (ushort)(param_2 >> 0x10);
  uStack_e._2_2_ = param_3;
  iVar4 = CONCAT22(param_3,(ushort)uStack_e);
  iVar18 = CONCAT22(param_3,(ushort)uStack_e);
  uVar7 = param_3 & 0x8000;
  uVar10 = param_3 & 0x7fff;
  local_34 = 0xcccccccc;
  local_30 = 0xcccccccc;
  local_2c._0_1_ = 0xcc;
  local_2c._1_1_ = 0xcc;
  uStack_2a = 0xfb;
  uStack_29 = 0x3f;
  if (uVar7 == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar10 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
    *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    iVar1 = iVar8;
    goto LAB_00642922;
  }
  if ((short)uVar10 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((uVar7 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_00642180;
        pcVar22 = "1#INF";
      }
      else {
        if (param_1 != 0) {
LAB_00642180:
          pcVar22 = "1#QNAN";
          goto LAB_00642185;
        }
        pcVar22 = "1#IND";
      }
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar22);
      if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar22 = "1#SNAN";
LAB_00642185:
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar22);
      if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    iVar4 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
    uVar2 = CONCAT22(local_24._2_2_,(ushort)local_24);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    goto LAB_00642922;
  }
  local_50 = (short)(((uVar10 >> 8) + (uint)((ushort)uStack_e >> 8) * 2) * 0x4d + -0x134312f4 +
                     uVar10 * 0x4d10 >> 0x10);
  local_24._0_2_ = 0;
  uVar12 = -(int)local_50;
  local_1a = (undefined1)uVar10;
  bStack_19 = (byte)(uVar10 >> 8);
  uStack_20._2_2_ = uStack_12._2_2_;
  uStack_20 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
  uStack_1c = (ushort)uStack_e;
  local_24._2_2_ = (ushort)param_1;
  uVar2 = param_1 << 0x10;
  local_68 = &DAT_008640a8;
  if (uVar12 != 0) {
    iVar1 = iVar8;
    uVar19 = uStack_12;
    iVar18 = iVar4;
    uVar2 = param_1 << 0x10;
    uStack_20 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
    if ((int)uVar12 < 0) {
      local_68 = &DAT_00864208;
      uVar12 = (int)local_50;
    }
joined_r0x00642213:
    if (uVar12 != 0) {
      local_68 = local_68 + 0x54;
      uVar10 = uVar12 & 7;
      uVar12 = (int)uVar12 >> 3;
      if (uVar10 != 0) {
        local_48 = (ushort *)(local_68 + uVar10 * 0xc);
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
        uStack_12._0_2_ = 0;
        uStack_12._2_2_ = 0;
        uVar19 = 0;
        uStack_e._0_2_ = 0;
        uStack_e._2_2_ = 0;
        iVar18 = 0;
        uStack_a = 0;
        uVar15 = (local_48[5] ^ CONCAT11(bStack_19,local_1a)) & 0x8000;
        uVar16 = CONCAT11(bStack_19,local_1a) & 0x7fff;
        uVar9 = local_48[5] & 0x7fff;
        uVar21 = uVar9 + uVar16;
        if (((uVar16 < 0x7fff) && (uVar9 < 0x7fff)) && (uVar21 < 0xbffe)) {
          if (0x3fbf < uVar21) {
            if (((uVar16 == 0) &&
                (uVar21 = uVar21 + 1,
                (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
               ((uStack_20 == 0 && (uVar2 == 0)))) {
              local_1a = 0;
              bStack_19 = 0;
              goto joined_r0x00642213;
            }
            if ((((uVar9 != 0) || (uVar21 = uVar21 + 1, (*(uint *)(local_48 + 4) & 0x7fffffff) != 0)
                 ) || (*(int *)(local_48 + 2) != 0)) || (*(int *)local_48 != 0)) {
              local_5c = 0;
              psVar17 = (short *)((int)&uStack_12 + 2);
              local_44 = 5;
              do {
                local_54 = local_44;
                if (0 < local_44) {
                  local_70 = (ushort *)((int)&local_24 + local_5c * 2);
                  local_6c = local_48 + 4;
                  do {
                    bVar3 = false;
                    uVar19 = *(uint *)(psVar17 + -2) + (uint)*local_70 * (uint)*local_6c;
                    if ((uVar19 < *(uint *)(psVar17 + -2)) ||
                       (uVar19 < (uint)*local_70 * (uint)*local_6c)) {
                      bVar3 = true;
                    }
                    *(uint *)(psVar17 + -2) = uVar19;
                    if (bVar3) {
                      *psVar17 = *psVar17 + 1;
                    }
                    local_70 = local_70 + 1;
                    local_6c = local_6c + -1;
                    local_54 = local_54 + -1;
                  } while (0 < local_54);
                }
                psVar17 = psVar17 + 1;
                local_5c = local_5c + 1;
                local_44 = local_44 + -1;
              } while (0 < local_44);
              uVar21 = uVar21 + 0xc002;
              if ((short)uVar21 < 1) {
LAB_006423c6:
                uVar21 = uVar21 - 1;
                if ((short)uVar21 < 0) {
                  uVar19 = (uint)(ushort)-uVar21;
                  uVar21 = 0;
                  do {
                    if ((local_14 & 1) != 0) {
                      local_58 = local_58 + 1;
                    }
                    iVar8 = CONCAT22(uStack_a,uStack_e._2_2_);
                    uVar2 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                    iVar18 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                    uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
                    uStack_a = uStack_a >> 1;
                    uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar8 << 0x1f) >> 0x10)
                    ;
                    uVar10 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
                    uStack_12._0_2_ =
                         (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar18 << 0x1f) >> 0x10);
                    uVar19 = uVar19 - 1;
                    uStack_12._2_2_ = (ushort)(uVar2 >> 1);
                    local_14 = (byte)uVar10;
                    uStack_13 = (undefined1)(uVar10 >> 8);
                  } while (uVar19 != 0);
                  if (local_58 != 0) {
                    local_14 = local_14 | 1;
                  }
                }
              }
              else {
                do {
                  uVar9 = (ushort)uStack_e;
                  uVar16 = (ushort)uStack_12;
                  if ((uStack_a & 0x8000) != 0) break;
                  iVar18 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
                  local_14 = (byte)iVar18;
                  uStack_13 = (undefined1)((uint)iVar18 >> 8);
                  uStack_12._0_2_ = (ushort)((uint)iVar18 >> 0x10);
                  iVar18 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
                  uStack_12._2_2_ = (ushort)iVar18 | uVar16 >> 0xf;
                  uStack_e._0_2_ = (ushort)((uint)iVar18 >> 0x10);
                  iVar18 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
                  uStack_e._2_2_ = (ushort)iVar18 | uVar9 >> 0xf;
                  uVar21 = uVar21 - 1;
                  uStack_a = (ushort)((uint)iVar18 >> 0x10);
                } while (0 < (short)uVar21);
                if ((short)uVar21 < 1) goto LAB_006423c6;
              }
              if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
                 (iVar18 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
                 uVar19 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
                 (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
                if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
                  uStack_12._0_2_ = 0;
                  uStack_12._2_2_ = 0;
                  uVar19 = 0;
                  if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
                    uStack_e._0_2_ = 0;
                    uStack_e._2_2_ = 0;
                    if (uStack_a == 0xffff) {
                      uStack_a = 0x8000;
                      uVar21 = uVar21 + 1;
                      iVar18 = 0;
                      uVar19 = 0;
                    }
                    else {
                      uStack_a = uStack_a + 1;
                      iVar18 = 0;
                      uVar19 = 0;
                    }
                  }
                  else {
                    iVar18 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
                    uStack_e._0_2_ = (ushort)iVar18;
                    uStack_e._2_2_ = (ushort)((uint)iVar18 >> 0x10);
                  }
                }
                else {
                  uVar19 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
                  uStack_12._0_2_ = (ushort)uVar19;
                  uStack_12._2_2_ = (ushort)(uVar19 >> 0x10);
                  iVar18 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
                }
              }
              if (uVar21 < 0x7fff) {
                bStack_19 = (byte)(uVar21 >> 8) | (byte)(uVar15 >> 8);
                local_24 = uVar19;
                uStack_20 = iVar18;
                uStack_1c = uStack_a;
                local_1a = (undefined1)uVar21;
                uVar2 = uVar19;
              }
              else {
                uStack_20._0_2_ = 0;
                uStack_20._2_2_ = 0;
                local_24._0_2_ = 0;
                local_24._2_2_ = 0;
                iVar8 = ((uVar15 == 0) - 1 & 0x80000000) + 0x7fff8000;
                uStack_1c = (ushort)iVar8;
                local_1a = (undefined1)((uint)iVar8 >> 0x10);
                bStack_19 = (byte)((uint)iVar8 >> 0x18);
                uVar2 = 0;
                uStack_20 = 0;
              }
              goto joined_r0x00642213;
            }
          }
          uStack_1c = 0;
          local_1a = 0;
          bStack_19 = 0;
        }
        else {
          iVar18 = ((uVar15 == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar18;
          local_1a = (undefined1)((uint)iVar18 >> 0x10);
          bStack_19 = (byte)((uint)iVar18 >> 0x18);
        }
        uStack_20._0_2_ = 0;
        uStack_20._2_2_ = 0;
        local_24._0_2_ = 0;
        local_24._2_2_ = 0;
        uVar19 = 0;
        iVar18 = 0;
        uVar2 = 0;
        uStack_20 = 0;
      }
      goto joined_r0x00642213;
    }
  }
  uVar10 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
  uVar21 = (ushort)(uVar10 >> 0x10);
  uStack_12 = uVar19;
  iVar4 = iVar18;
  if (0x3ffe < uVar21) {
    local_50 = local_50 + 1;
    local_54 = 0;
    local_14 = 0;
    uStack_13 = 0;
    uStack_12._0_2_ = 0;
    uStack_12._2_2_ = 0;
    uStack_12 = 0;
    uStack_e._0_2_ = 0;
    uStack_e._2_2_ = 0;
    iVar4 = 0;
    uStack_a = 0;
    uVar21 = uVar21 & 0x7fff;
    uVar16 = uVar21 + 0x3ffb;
    if ((uVar21 < 0x7fff) && (uVar16 < 0xbffe)) {
      if (0x3fbf < uVar16) {
        if (((((uVar10 & 0x7fff0000) == 0) &&
             (uVar16 = uVar21 + 0x3ffc,
             (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
            (uStack_20 == 0)) && (uVar2 == 0)) {
          local_1a = 0;
          bStack_19 = 0;
          goto LAB_0064275a;
        }
        local_5c = 0;
        psVar17 = (short *)((int)&uStack_12 + 2);
        local_44 = 5;
        do {
          local_58 = local_44;
          if (0 < local_44) {
            local_4c = &local_2c;
            puVar6 = (ushort *)((int)&local_24 + local_5c * 2);
            do {
              bVar3 = false;
              uVar19 = *(uint *)(psVar17 + -2) + (uint)*local_4c * (uint)*puVar6;
              if ((uVar19 < *(uint *)(psVar17 + -2)) || (uVar19 < (uint)*local_4c * (uint)*puVar6))
              {
                bVar3 = true;
              }
              *(uint *)(psVar17 + -2) = uVar19;
              if (bVar3) {
                *psVar17 = *psVar17 + 1;
              }
              local_4c = local_4c + -1;
              puVar6 = puVar6 + 1;
              local_58 = local_58 + -1;
            } while (0 < local_58);
          }
          psVar17 = psVar17 + 1;
          local_5c = local_5c + 1;
          local_44 = local_44 + -1;
        } while (0 < local_44);
        uVar16 = uVar16 + 0xc002;
        if ((short)uVar16 < 1) {
LAB_00642653:
          uVar16 = uVar16 - 1;
          if ((short)uVar16 < 0) {
            uVar19 = (uint)(ushort)-uVar16;
            uVar16 = 0;
            do {
              if ((local_14 & 1) != 0) {
                local_54 = local_54 + 1;
              }
              iVar8 = CONCAT22(uStack_a,uStack_e._2_2_);
              uVar2 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              iVar18 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
              uStack_a = uStack_a >> 1;
              uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar8 << 0x1f) >> 0x10);
              uVar10 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
              uStack_12._0_2_ = (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar18 << 0x1f) >> 0x10);
              uVar19 = uVar19 - 1;
              uStack_12._2_2_ = (ushort)(uVar2 >> 1);
              local_14 = (byte)uVar10;
              uStack_13 = (undefined1)(uVar10 >> 8);
            } while (uVar19 != 0);
            if (local_54 != 0) {
              local_14 = local_14 | 1;
            }
          }
        }
        else {
          do {
            uVar9 = (ushort)uStack_e;
            uVar21 = (ushort)uStack_12;
            if ((short)uStack_a < 0) break;
            iVar18 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
            local_14 = (byte)iVar18;
            uStack_13 = (undefined1)((uint)iVar18 >> 8);
            uStack_12._0_2_ = (ushort)((uint)iVar18 >> 0x10);
            iVar18 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
            uStack_12._2_2_ = (ushort)iVar18 | uVar21 >> 0xf;
            uStack_e._0_2_ = (ushort)((uint)iVar18 >> 0x10);
            iVar18 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
            uStack_e._2_2_ = (ushort)iVar18 | uVar9 >> 0xf;
            uVar16 = uVar16 - 1;
            uStack_a = (ushort)((uint)iVar18 >> 0x10);
          } while (0 < (short)uVar16);
          if ((short)uVar16 < 1) goto LAB_00642653;
        }
        if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
           (iVar4 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
           uStack_12 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
           (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
          if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
            uStack_12 = 0;
            if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
              if (uStack_a == 0xffff) {
                uStack_a = 0x8000;
                uVar16 = uVar16 + 1;
                iVar4 = 0;
                uStack_12 = 0;
              }
              else {
                uStack_a = uStack_a + 1;
                iVar4 = 0;
                uStack_12 = 0;
              }
            }
            else {
              iVar4 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
            }
          }
          else {
            uStack_12 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
            iVar4 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
          }
        }
        if (uVar16 < 0x7fff) {
          bStack_19 = (byte)(uVar16 >> 8) | bStack_19 & 0x80;
          uStack_1c = uStack_a;
          local_1a = (undefined1)uVar16;
          uVar2 = uStack_12;
          uStack_20 = iVar4;
        }
        else {
          iVar18 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar18;
          local_1a = (undefined1)((uint)iVar18 >> 0x10);
          bStack_19 = (byte)((uint)iVar18 >> 0x18);
          uVar2 = 0;
          uStack_20 = 0;
        }
        goto LAB_0064275a;
      }
      iVar18 = 0;
    }
    else {
      iVar18 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
    }
    uStack_1c = (ushort)iVar18;
    local_1a = (undefined1)((uint)iVar18 >> 0x10);
    bStack_19 = (byte)((uint)iVar18 >> 0x18);
    uStack_12 = 0;
    iVar4 = 0;
    uVar2 = 0;
    uStack_20 = 0;
  }
LAB_0064275a:
  *param_6 = local_50;
  if (((param_5 & 1) == 0) || (param_4 = param_4 + local_50, 0 < param_4)) {
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar18 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 0x10) - 0x3ffe;
    local_1a = 0;
    bStack_19 = 0;
    local_48 = (ushort *)0x8;
    uVar19 = uVar2;
    do {
      uVar2 = uVar19 << 1;
      uVar10 = uStack_20 * 2;
      iVar8 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2;
      uStack_1c = (ushort)iVar8 | (ushort)((uint)uStack_20 >> 0x1f);
      local_48 = (ushort *)((int)local_48 + -1);
      uStack_20._0_2_ = (ushort)(uVar10 | uVar19 >> 0x1f);
      uStack_20._2_2_ = (ushort)(uVar10 >> 0x10);
      local_1a = (undefined1)((uint)iVar8 >> 0x10);
      bStack_19 = (byte)((uint)iVar8 >> 0x18);
      uVar19 = uVar2;
    } while (local_48 != (ushort *)0x0);
    if ((iVar18 < 0) && (uVar19 = -iVar18 & 0xff, uVar19 != 0)) {
      do {
        iVar8 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
        uVar12 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
        iVar18 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
        uVar10 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 1;
        uStack_1c = (ushort)uVar10;
        local_1a = (undefined1)(uVar10 >> 0x10);
        bStack_19 = bStack_19 >> 1;
        uStack_20._2_2_ = uStack_20._2_2_ >> 1 | (ushort)((uint)(iVar8 << 0x1f) >> 0x10);
        uVar19 = uVar19 - 1;
        uStack_20._0_2_ = (ushort)(uVar12 >> 1);
        local_24._0_2_ = (ushort)(uVar2 >> 1);
        local_24._2_2_ = (ushort)((uVar2 >> 1 | iVar18 << 0x1f) >> 0x10);
        uVar2 = CONCAT22(local_24._2_2_,(ushort)local_24);
      } while (0 < (int)uVar19);
    }
    psVar17 = param_6 + 2;
    psVar13 = psVar17;
    uVar21 = uStack_20._2_2_;
    for (param_4 = param_4 + 1; 0 < param_4; param_4 = param_4 + -1) {
      local_24._2_2_ = (ushort)(uVar2 >> 0x10);
      local_24._0_2_ = (ushort)uVar2;
      iVar1 = CONCAT22((ushort)uStack_20,local_24._2_2_);
      local_38 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
      uVar10 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2 | (uint)(uVar21 >> 0xf)) * 2 |
               (CONCAT22(uVar21,(ushort)uStack_20) & 0x7fffffff) >> 0x1e;
      uVar12 = (CONCAT22(uVar21,(ushort)uStack_20) * 2 | (uint)(local_24._2_2_ >> 0xf)) * 2 |
               (uVar2 & 0x7fffffff) >> 0x1e;
      uVar19 = uVar2 * 5;
      if ((uVar19 < uVar2 * 4) || (uVar20 = uVar12, uVar19 < uVar2)) {
        uVar20 = uVar12 + 1;
        bVar3 = false;
        if ((uVar20 < uVar12) || (uVar20 == 0)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar10 = uVar10 + 1;
        }
      }
      uVar12 = CONCAT22(uVar21,(ushort)uStack_20) + uVar20;
      if ((uVar12 < uVar20) || (uVar12 < CONCAT22(uVar21,(ushort)uStack_20))) {
        uVar10 = uVar10 + 1;
      }
      iVar18 = (uVar10 + local_38) * 2;
      uStack_1c = (ushort)iVar18 | (ushort)(uVar12 >> 0x1f);
      uVar2 = uVar2 * 10;
      local_1a = (undefined1)((uint)iVar18 >> 0x10);
      uStack_20._0_2_ = (ushort)(uVar12 * 2) | (ushort)(uVar19 >> 0x1f);
      *(char *)psVar13 = (char)((uint)iVar18 >> 0x18) + '0';
      psVar13 = (short *)((int)psVar13 + 1);
      uStack_20._2_2_ = (ushort)(uVar12 * 2 >> 0x10);
      bStack_19 = 0;
      local_40 = (ushort)local_24;
      uStack_3a = uVar21;
      uVar21 = uStack_20._2_2_;
    }
    uStack_20 = CONCAT22(uVar21,(ushort)uStack_20);
    psVar14 = psVar13 + -1;
    if (*(char *)((int)psVar13 + -1) < '5') {
      for (; (psVar17 <= psVar14 && ((char)*psVar14 == '0')); psVar14 = (short *)((int)psVar14 + -1)
          ) {
      }
      if (psVar14 < psVar17) {
        *param_6 = 0;
        *(undefined1 *)((int)param_6 + 3) = 1;
        *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
        *(char *)psVar17 = '0';
        *(undefined1 *)((int)param_6 + 5) = 0;
        goto LAB_00642922;
      }
    }
    else {
      for (; (psVar17 <= psVar14 && ((char)*psVar14 == '9')); psVar14 = (short *)((int)psVar14 + -1)
          ) {
        *(char *)psVar14 = '0';
      }
      if (psVar14 < psVar17) {
        psVar14 = (short *)((int)psVar14 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar14 = (char)*psVar14 + '\x01';
    }
    cVar11 = ((char)psVar14 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar11;
    *(undefined1 *)(cVar11 + 4 + (int)param_6) = 0;
  }
  else {
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
LAB_00642922:
  uStack_3e = iVar1;
  local_24 = uVar2;
  uStack_e = iVar4;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


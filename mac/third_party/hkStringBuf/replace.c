// hkStringBuf::replace(char const*, char const*, hkStringBuf::ReplaceType)  macOS 0x10080fb60

undefined8 FUN_10080fb60(ulong *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  undefined8 uVar22;
  ulong uVar23;
  int iVar24;
  uint local_cc;
  undefined1 *local_c8;
  uint local_c0;
  uint uStack_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  sVar4 = _strlen(param_2);
  iVar24 = (int)sVar4;
  sVar4 = _strlen(param_3);
  iVar16 = (int)sVar4;
  if (iVar24 < iVar16) {
    local_c8 = local_b8;
    local_c0 = 0;
    uStack_bc = 0x80000080;
    uVar10 = (uint)param_1[1];
    if (0x80 < (int)uVar10) {
      local_cc = uVar10;
      local_c8 = (undefined1 *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_cc);
      uStack_bc = local_cc;
      uVar10 = (uint)param_1[1];
    }
    if (0 < (int)uVar10) {
      puVar13 = (undefined1 *)*param_1;
      uVar12 = (ulong)(uVar10 - 1);
      uVar23 = uVar12 + 1 & 0x1ffffffe0;
      uVar19 = 0;
      if ((uVar23 != 0) &&
         ((puVar13 + uVar12 < local_c8 || (uVar19 = 0, local_c8 + uVar12 < puVar13)))) {
        uVar19 = 0;
        do {
          uVar22 = *(undefined8 *)((long)(puVar13 + uVar19) + 8);
          uVar2 = *(undefined8 *)(puVar13 + uVar19 + 0x10);
          uVar3 = *(undefined8 *)((long)(puVar13 + uVar19 + 0x10) + 8);
          *(undefined8 *)(local_c8 + uVar19) = *(undefined8 *)(puVar13 + uVar19);
          *(undefined8 *)((long)(local_c8 + uVar19) + 8) = uVar22;
          *(undefined8 *)(local_c8 + uVar19 + 0x10) = uVar2;
          *(undefined8 *)((long)(local_c8 + uVar19 + 0x10) + 8) = uVar3;
          uVar19 = uVar19 + 0x20;
        } while (uVar23 != uVar19);
        uVar19 = uVar23;
      }
      if (uVar12 + 1 != uVar19) {
        iVar9 = uVar10 - (int)uVar19;
        puVar6 = local_c8 + uVar19;
        puVar13 = puVar13 + uVar19;
        do {
          *puVar6 = *puVar13;
          puVar6 = puVar6 + 1;
          puVar13 = puVar13 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    local_c0 = uVar10;
    if ((*(uint *)((long)param_1 + 0xc) & 0x3fffffff) == 0) {
      FUN_1007fb270(&DAT_103b87f50,param_1,1,1);
    }
    *(undefined4 *)(param_1 + 1) = 1;
    *(undefined1 *)*param_1 = 0;
    uVar10 = 0;
    uVar22 = 0;
    do {
      pcVar7 = _strstr(local_c8 + (int)uVar10,param_2);
      if ((pcVar7 == (char *)0x0) || (iVar9 = (int)pcVar7 - (int)local_c8, iVar9 < 0)) break;
      pcVar7 = local_c8 + (int)uVar10;
      if (pcVar7 != (char *)0x0) {
        iVar21 = iVar9 - uVar10;
        if (iVar21 < 0) {
          sVar8 = _strlen(pcVar7);
          iVar21 = (int)sVar8;
        }
        iVar15 = (int)param_1[1];
        iVar14 = iVar15 + iVar21;
        uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar10 < iVar14) {
          iVar1 = uVar10 * 2;
          if (iVar1 < iVar14) {
            iVar1 = iVar14;
          }
          FUN_1007fb270(&DAT_103b87f50,param_1,iVar1,1);
        }
        *(int *)(param_1 + 1) = iVar14;
        *(undefined1 *)(*param_1 + (long)(iVar15 + -1 + iVar21)) = 0;
        FUN_10080efd0((long)(iVar15 + -1) + *param_1,pcVar7,iVar21);
      }
      if (param_3 != (char *)0x0) {
        uVar19 = sVar4;
        if (iVar16 < 0) {
          uVar19 = _strlen(param_3);
        }
        iVar21 = (int)param_1[1];
        iVar15 = iVar21 + (int)uVar19;
        uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar10 < iVar15) {
          iVar14 = uVar10 * 2;
          if (iVar14 < iVar15) {
            iVar14 = iVar15;
          }
          FUN_1007fb270(&DAT_103b87f50,param_1,iVar14,1);
        }
        *(int *)(param_1 + 1) = iVar15;
        *(undefined1 *)(*param_1 + (long)(iVar21 + -1 + (int)uVar19)) = 0;
        FUN_10080efd0((long)(iVar21 + -1) + *param_1,param_3,uVar19 & 0xffffffff);
      }
      uVar10 = iVar9 + iVar24;
      uVar22 = 1;
    } while (param_4 != 0);
    pcVar7 = local_c8 + (int)uVar10;
    if (pcVar7 != (char *)0x0) {
      iVar16 = ~uVar10 + local_c0;
      if (iVar16 < 0) {
        sVar4 = _strlen(pcVar7);
        iVar16 = (int)sVar4;
      }
      iVar24 = (int)param_1[1];
      iVar9 = iVar24 + iVar16;
      uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar10 < iVar9) {
        iVar21 = uVar10 * 2;
        if (iVar21 < iVar9) {
          iVar21 = iVar9;
        }
        FUN_1007fb270(&DAT_103b87f50,param_1,iVar21,1);
      }
      *(int *)(param_1 + 1) = iVar9;
      *(undefined1 *)(*param_1 + (long)(iVar24 + -1 + iVar16)) = 0;
      FUN_10080efd0((long)(iVar24 + -1) + *param_1,pcVar7,iVar16);
    }
    local_c0 = 0;
    if (-1 < (int)uStack_bc) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_c8,uStack_bc & 0x3fffffff);
    }
  }
  else {
    pcVar7 = (char *)*param_1;
    if (param_4 == 0) {
      pcVar5 = _strstr(pcVar7,param_2);
      iVar9 = 0;
      if (pcVar5 == (char *)0x0) {
        iVar21 = 0;
      }
      else {
        uVar19 = (long)pcVar5 - *param_1;
        iVar15 = (int)uVar19;
        iVar21 = 0;
        if (iVar15 != -1) {
          iVar21 = 0;
          if (0 < iVar15) {
            lVar11 = (ulong)(iVar15 - 1) + 1;
            lVar20 = lVar11 - (uVar19 & 0xf);
            lVar18 = 0;
            if (lVar20 != 0) {
              iVar9 = (int)*param_1;
              lVar18 = ((ulong)(uint)(((int)pcVar5 + -1) - iVar9) + 1) -
                       ((ulong)(uint)((int)pcVar5 - iVar9) & 0xf);
              do {
                lVar18 = lVar18 + -0x10;
              } while (lVar18 != 0);
              lVar18 = lVar20;
            }
            iVar21 = iVar15;
            if (lVar11 != lVar18) {
              do {
                lVar18 = lVar18 + 1;
              } while ((int)lVar18 < iVar15);
            }
          }
          if (iVar16 < 1) {
            iVar9 = iVar21 + iVar24;
          }
          else {
            lVar18 = (long)iVar21;
            uVar12 = (ulong)(iVar16 - 1);
            uVar23 = uVar12 + 1 & 0x1fffffff0;
            uVar19 = 0;
            if (uVar23 != 0) {
              pcVar5 = pcVar7 + lVar18;
              if ((param_3 + uVar12 < pcVar5) || (pcVar7 + lVar18 + uVar12 < param_3)) {
                lVar18 = uVar23 + lVar18;
                uVar19 = 0;
                do {
                  uVar22 = *(undefined8 *)(param_3 + uVar19 + 8);
                  *(undefined8 *)(pcVar5 + uVar19) = *(undefined8 *)(param_3 + uVar19);
                  *(undefined8 *)(pcVar5 + uVar19 + 8) = uVar22;
                  uVar19 = uVar19 + 0x10;
                } while (uVar23 != uVar19);
                uVar19 = uVar23;
              }
              else {
                uVar19 = 0;
              }
            }
            if (uVar12 + 1 != uVar19) {
              pcVar5 = pcVar7 + lVar18;
              param_3 = param_3 + uVar19;
              iVar9 = iVar16 - (int)uVar19;
              do {
                *pcVar5 = *param_3;
                pcVar5 = pcVar5 + 1;
                param_3 = param_3 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            iVar9 = iVar21 + iVar24;
            iVar21 = iVar16 + iVar21;
          }
        }
      }
    }
    else {
      uVar19 = (ulong)(iVar16 - 1);
      iVar9 = 0;
      lVar18 = 0;
      iVar21 = 0;
      pcVar5 = pcVar7;
      while( true ) {
        pcVar5 = _strstr(pcVar5 + lVar18,param_2);
        if (pcVar5 == (char *)0x0) break;
        iVar15 = (int)pcVar5 - (int)*param_1;
        if (iVar15 == -1) break;
        if (iVar9 < iVar15) {
          lVar20 = (long)iVar21;
          uVar12 = (ulong)(uint)((((int)pcVar5 - (int)*param_1) + -1) - iVar9);
          uVar23 = uVar12 + 1 & 0xfffffffffffffff0;
          lVar18 = (long)iVar9;
          lVar11 = lVar20;
          if (uVar23 != 0) {
            pcVar17 = pcVar7 + lVar18;
            pcVar5 = pcVar7 + lVar20;
            if ((pcVar7 + lVar18 + uVar12 < pcVar5) || (pcVar7 + lVar20 + uVar12 < pcVar17)) {
              lVar11 = (uVar12 + 1 & 0xfffffffffffffff0) + lVar20;
              lVar18 = uVar23 + lVar18;
              do {
                uVar22 = *(undefined8 *)(pcVar17 + 8);
                *(undefined8 *)pcVar5 = *(undefined8 *)pcVar17;
                *(undefined8 *)(pcVar5 + 8) = uVar22;
                pcVar5 = pcVar5 + 0x10;
                pcVar17 = pcVar17 + 0x10;
                uVar23 = uVar23 - 0x10;
              } while (uVar23 != 0);
            }
          }
          if (uVar12 + 1 + lVar20 != lVar11) {
            do {
              pcVar5 = pcVar7 + lVar18;
              lVar18 = lVar18 + 1;
              pcVar7[lVar11] = *pcVar5;
              lVar11 = lVar11 + 1;
            } while ((int)lVar18 < iVar15);
          }
          iVar21 = iVar21 + (iVar15 - iVar9);
          iVar9 = iVar15;
        }
        if (0 < iVar16) {
          lVar18 = (long)iVar21;
          uVar12 = uVar19 + 1 & 0x1fffffff0;
          if (uVar12 == 0) {
            uVar12 = 0;
          }
          else {
            pcVar5 = pcVar7 + lVar18;
            if ((param_3 + uVar19 < pcVar5) || (pcVar7 + lVar18 + uVar19 < param_3)) {
              lVar18 = uVar12 + lVar18;
              uVar23 = 0;
              do {
                uVar22 = *(undefined8 *)(param_3 + uVar23 + 8);
                *(undefined8 *)(pcVar5 + uVar23) = *(undefined8 *)(param_3 + uVar23);
                *(undefined8 *)(pcVar5 + uVar23 + 8) = uVar22;
                uVar23 = uVar23 + 0x10;
              } while (uVar12 != uVar23);
            }
            else {
              uVar12 = 0;
            }
          }
          if (uVar19 + 1 != uVar12) {
            pcVar17 = pcVar7 + lVar18;
            pcVar5 = param_3 + uVar12;
            iVar14 = iVar16 - (int)uVar12;
            do {
              *pcVar17 = *pcVar5;
              pcVar17 = pcVar17 + 1;
              pcVar5 = pcVar5 + 1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          iVar21 = iVar21 + iVar16;
        }
        iVar9 = iVar9 + iVar24;
        pcVar5 = (char *)*param_1;
        lVar18 = (long)(iVar15 + iVar24);
      }
    }
    if (iVar9 < (int)param_1[1] + -1) {
      pcVar5 = pcVar7 + iVar9;
      pcVar17 = pcVar7 + iVar21;
      do {
        *pcVar17 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        iVar9 = iVar9 + 1;
        pcVar17 = pcVar17 + 1;
        iVar21 = iVar21 + 1;
      } while (iVar9 < (int)param_1[1] + -1);
    }
    pcVar7[iVar21] = '\0';
    iVar16 = iVar21 + 1;
    uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < iVar16) {
      iVar24 = uVar10 * 2;
      if (iVar24 < iVar16) {
        iVar24 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f50,param_1,iVar24,1);
    }
    *(int *)(param_1 + 1) = iVar16;
    *(undefined1 *)(*param_1 + (long)iVar21) = 0;
    uVar22 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar22;
}


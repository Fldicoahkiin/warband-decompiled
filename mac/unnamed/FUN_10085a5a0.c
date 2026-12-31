// FUN_10085a5a0  macOS 0x10085a5a0

undefined8 FUN_10085a5a0(long param_1,undefined8 param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = FUN_10080e440(param_2);
  uVar11 = 0;
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      lVar8 = FUN_10080e460(param_2,iVar4);
      uVar19 = (ulong)*(ushort *)(lVar8 + 0x1e);
      switch(*(undefined1 *)(lVar8 + 0x18)) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
        break;
      case 0x14:
        if (*(char *)(lVar8 + 0x19) == '\x19') {
          iVar6 = FUN_1007fcc90(lVar8);
          iVar17 = 1;
          if (iVar6 != 0) {
            iVar17 = FUN_1007fcc90(lVar8);
          }
          uVar11 = FUN_1007fcca0(lVar8);
          iVar6 = (int)param_3[1];
          iVar7 = iVar6 + iVar17;
          uVar16 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
          iVar18 = iVar6;
          if ((int)uVar16 < iVar7) {
            iVar18 = uVar16 * 2;
            if (iVar18 < iVar7) {
              iVar18 = iVar7;
            }
            FUN_1007fb270(&DAT_103b87f50,param_3,iVar18,0x10);
            iVar18 = (int)param_3[1];
          }
          *(int *)(param_3 + 1) = iVar18 + iVar17;
          if (0 < iVar17) {
            lVar8 = *param_3 + 8 + (long)iVar6 * 0x10;
            lVar13 = 0;
            do {
              *(ulong *)(lVar8 + -8 + lVar13 * 2) = (long)(int)lVar13 + uVar19 + param_1;
              *(undefined8 *)(lVar8 + lVar13 * 2) = uVar11;
              lVar13 = lVar13 + 8;
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        iVar6 = FUN_1007fcd70(lVar8);
        lVar13 = *(long *)(param_1 + uVar19);
        if (lVar13 != 0) {
          if (iVar6 == 0x1c) {
            iVar17 = *(int *)(uVar19 + 8 + param_1);
            iVar18 = (int)param_3[1];
            iVar6 = iVar18 + iVar17;
            uVar16 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
            iVar7 = iVar18;
            if ((int)uVar16 < iVar6) {
              iVar7 = uVar16 * 2;
              if (iVar7 < iVar6) {
                iVar7 = iVar6;
              }
              FUN_1007fb270(&DAT_103b87f50,param_3,iVar7,0x10);
              iVar7 = (int)param_3[1];
            }
            *(int *)(param_3 + 1) = iVar7 + iVar17;
            if (0 < iVar17) {
              puVar10 = (undefined8 *)(*param_3 + 8 + (long)iVar18 * 0x10);
              do {
                puVar10[-1] = lVar13;
                *puVar10 = *(undefined8 *)(lVar13 + 8);
                lVar13 = lVar13 + 0x10;
                puVar10 = puVar10 + 2;
                iVar17 = iVar17 + -1;
              } while (iVar17 != 0);
            }
          }
          else if (iVar6 == 0x19) {
            iVar6 = *(int *)(uVar19 + 8 + param_1);
            uVar9 = FUN_1007fcca0(lVar8);
            iVar17 = FUN_10080e760(uVar9);
            if (0 < iVar6) {
              iVar18 = 0;
              iVar7 = 0;
              do {
                iVar5 = FUN_10085a5a0(iVar7 + lVar13,uVar9,param_3);
                uVar11 = 1;
                if (iVar5 == 1) goto LAB_10085acc2;
                iVar7 = iVar7 + iVar17;
                iVar18 = iVar18 + 1;
              } while (iVar18 < iVar6);
            }
          }
          else if (iVar6 == 0x14) {
            iVar6 = *(int *)(uVar19 + 8 + param_1);
            uVar11 = FUN_1007fcca0(lVar8);
            iVar17 = (int)param_3[1];
            iVar7 = iVar17 + iVar6;
            uVar16 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
            iVar18 = iVar17;
            if ((int)uVar16 < iVar7) {
              iVar18 = uVar16 * 2;
              if (iVar18 < iVar7) {
                iVar18 = iVar7;
              }
              FUN_1007fb270(&DAT_103b87f50,param_3,iVar18,0x10);
              iVar18 = (int)param_3[1];
            }
            *(int *)(param_3 + 1) = iVar18 + iVar6;
            if (0 < iVar6) {
              lVar8 = *param_3 + 8 + (long)iVar17 * 0x10;
              lVar12 = 0;
              do {
                *(long *)(lVar8 + -8 + lVar12 * 2) = (int)lVar12 + lVar13;
                *(undefined8 *)(lVar8 + lVar12 * 2) = uVar11;
                lVar12 = lVar12 + 8;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
          }
        }
        break;
      case 0x19:
        uVar9 = FUN_1007fcca0(lVar8);
        iVar6 = FUN_1007fcc90(lVar8);
        if (iVar6 == 0) {
          iVar17 = FUN_10080e760(uVar9);
          iVar6 = 1;
        }
        else {
          iVar6 = FUN_1007fcc90(lVar8);
          iVar17 = FUN_10080e760(uVar9);
          if (iVar6 < 1) break;
        }
        iVar18 = 0;
        iVar7 = 0;
        do {
          iVar5 = FUN_10085a5a0((long)iVar7 + uVar19 + param_1,uVar9,param_3);
          uVar11 = 1;
          if (iVar5 == 1) goto LAB_10085acc2;
          iVar7 = iVar7 + iVar17;
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar6);
        break;
      case 0x1b:
        lVar8 = *(long *)(uVar19 + 8 + param_1);
        if ((lVar8 != 0) && (lVar13 = *(long *)(param_1 + uVar19), lVar13 != 0)) {
          iVar6 = *(int *)(uVar19 + 0x10 + param_1);
          iVar17 = FUN_10080e760(lVar13);
          iVar7 = 0;
          iVar18 = 0;
          if (0 < iVar6) {
            do {
              iVar5 = FUN_10085a5a0(iVar18 + lVar8,lVar13,param_3);
              uVar11 = 1;
              if (iVar5 == 1) goto LAB_10085acc2;
              iVar18 = iVar18 + iVar17;
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar6);
          }
        }
        break;
      case 0x1c:
        iVar6 = FUN_1007fcc90(lVar8);
        iVar17 = 1;
        if (iVar6 != 0) {
          iVar17 = FUN_1007fcc90(lVar8);
        }
        iVar6 = (int)param_3[1];
        iVar7 = iVar6 + iVar17;
        uVar16 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
        iVar18 = iVar6;
        if ((int)uVar16 < iVar7) {
          iVar18 = uVar16 * 2;
          if (iVar18 < iVar7) {
            iVar18 = iVar7;
          }
          FUN_1007fb270(&DAT_103b87f50,param_3,iVar18,0x10);
          iVar18 = (int)param_3[1];
        }
        *(int *)(param_3 + 1) = iVar18 + iVar17;
        if (0 < iVar17) {
          lVar8 = uVar19 + param_1;
          puVar10 = (undefined8 *)(*param_3 + 8 + (long)iVar6 * 0x10);
          do {
            puVar10[-1] = lVar8;
            *puVar10 = *(undefined8 *)(lVar8 + 8);
            lVar8 = lVar8 + 0x10;
            puVar10 = puVar10 + 2;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
        break;
      case 0x22:
        iVar6 = FUN_1007fcd70(lVar8);
        uVar1 = *(ushort *)(param_1 + uVar19);
        uVar16 = (uint)uVar1;
        if (uVar1 != 0) {
          uVar15 = (uint)uVar1;
          if (iVar6 == 0x1c) {
            uVar2 = *(ushort *)(uVar19 + 2 + param_1);
            iVar6 = (int)param_3[1];
            lVar8 = (long)iVar6;
            iVar17 = iVar6 + (uint)uVar1;
            uVar14 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
            if ((int)uVar14 < iVar17) {
              iVar6 = uVar14 * 2;
              if (iVar6 < iVar17) {
                iVar6 = iVar17;
              }
              FUN_1007fb270(&DAT_103b87f50,param_3,iVar6,0x10);
              iVar6 = (int)param_3[1];
            }
            *(uint *)(param_3 + 1) = iVar6 + uVar15;
            lVar13 = uVar2 + uVar19 + param_1;
            puVar10 = (undefined8 *)(*param_3 + 8 + lVar8 * 0x10);
            do {
              puVar10[-1] = lVar13;
              *puVar10 = *(undefined8 *)(lVar13 + 8);
              lVar13 = lVar13 + 0x10;
              puVar10 = puVar10 + 2;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          else if (iVar6 == 0x19) {
            uVar1 = *(ushort *)(uVar19 + 2 + param_1);
            uVar9 = FUN_1007fcca0(lVar8);
            iVar6 = FUN_10080e760(uVar9);
            iVar18 = 0;
            iVar17 = 0;
            do {
              iVar7 = FUN_10085a5a0((long)iVar17 + uVar1 + uVar19 + param_1,uVar9,param_3);
              uVar11 = 1;
              if (iVar7 == 1) goto LAB_10085acc2;
              iVar17 = iVar17 + iVar6;
              iVar18 = iVar18 + 1;
            } while (iVar18 < (int)uVar15);
          }
          else if (iVar6 == 0x14) {
            uVar2 = *(ushort *)(uVar19 + 2 + param_1);
            uVar11 = FUN_1007fcca0(lVar8);
            iVar6 = (int)param_3[1];
            lVar8 = (long)iVar6;
            iVar17 = iVar6 + (uint)uVar1;
            uVar14 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
            if ((int)uVar14 < iVar17) {
              iVar6 = uVar14 * 2;
              if (iVar6 < iVar17) {
                iVar6 = iVar17;
              }
              FUN_1007fb270(&DAT_103b87f50,param_3,iVar6);
              iVar6 = (int)param_3[1];
            }
            *(uint *)(param_3 + 1) = iVar6 + uVar15;
            lVar8 = *param_3 + 8 + lVar8 * 0x10;
            lVar13 = 0;
            do {
              *(ulong *)(lVar8 + -8 + lVar13 * 2) = (long)(int)lVar13 + uVar2 + uVar19 + param_1;
              *(undefined8 *)(lVar8 + lVar13 * 2) = uVar11;
              lVar13 = lVar13 + 8;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
        }
        break;
      default:
        FUN_1007f0e10(local_250,local_238,0x200);
        FUN_1008177c0(local_250,"Unknown class member found during write of data.");
        iVar4 = FUN_100812210(0x641e3e03,local_238,
                              "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Util/hkObjectInspector.cpp"
                              ,0x119);
        if (iVar4 != 0) {
          pcVar3 = (code *)swi(3);
          uVar11 = (*pcVar3)();
          return uVar11;
        }
        FUN_1007f0eb0(local_250);
        uVar11 = 1;
        goto LAB_10085acc2;
      }
      iVar4 = iVar4 + 1;
      iVar6 = FUN_10080e440(param_2);
      uVar11 = 0;
    } while (iVar4 < iVar6);
  }
LAB_10085acc2:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
}


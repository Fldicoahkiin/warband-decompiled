// FUN_00430b50  Windows 0x430b50

/* WARNING: Removing unreachable block (ram,0x00430c6a) */
/* WARNING: Removing unreachable block (ram,0x0043121f) */
/* WARNING: Removing unreachable block (ram,0x00430cd7) */
/* WARNING: Removing unreachable block (ram,0x00430d0e) */

undefined4 __thiscall FUN_00430b50(int param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EDI;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uStack_30;
  int local_2c;
  int local_28;
  int *piStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  uint auStack_14 [4];
  uint *puStack_4;
  
  local_28 = 0;
  uStack_30._0_3_ = (uint3)(ushort)uStack_30;
  local_2c = param_1;
  if (*(int *)(param_1 + 0x180274) == 0) {
    uVar1 = FUN_00623e32();
    *(undefined4 *)(param_1 + 0x180274) = uVar1;
  }
  do {
    uVar5 = 0;
    if (*param_2 != 0) {
      piVar9 = (int *)(param_1 + 0x1804d8);
      do {
        uVar8 = 0;
        if (piVar9[1] - *piVar9 >> 2 != 0) {
          do {
            iVar6 = *(int *)(*(int *)(*piVar9 + uVar8 * 4) + 0x92c);
            puVar2 = (undefined1 *)(iVar6 + 0x274);
            iVar4 = 2;
            do {
              *puVar2 = 0;
              puVar2 = puVar2 + 0x28;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
            if (*(int *)(iVar6 + 0xa0) != 0) {
              *(undefined1 *)(*(int *)(iVar6 + 0xa0) + 0x274) = 0;
              *(undefined1 *)(*(int *)(iVar6 + 0xa0) + 0x29c) = 0;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)(piVar9[1] - *piVar9 >> 2));
        }
        uVar5 = uVar5 + 1;
        piVar9 = piVar9 + 0xac;
      } while (uVar5 < *param_2);
    }
    piStack_24 = (int *)(param_1 + 0x18002c);
    uStack_20 = 6;
    do {
      iVar6 = 0;
      piStack_1c = (int *)(piStack_24[1] - *piStack_24 >> 2);
      if (0 < (int)piStack_1c) {
        do {
          iVar4 = *(int *)(*piStack_24 + iVar6 * 4);
          if (*(int *)(iVar4 + 0xac) != *(int *)(iVar4 + 0xb0)) {
            *(int *)(iVar4 + 0xb0) = *(int *)(iVar4 + 0xac);
            param_1 = local_2c;
          }
          iVar6 = iVar6 + 1;
          *(undefined4 *)(iVar4 + 0xcc) = 0;
          *(undefined4 *)(iVar4 + 200) = *(undefined4 *)(iVar4 + 8);
        } while (iVar6 < (int)piStack_1c);
      }
      piStack_24 = piStack_24 + 4;
      uStack_20 = uStack_20 + -1;
    } while (uStack_20 != 0);
    if (*(int *)(param_1 + 0x180134) != *(int *)(param_1 + 0x180138)) {
      *(int *)(param_1 + 0x180138) = *(int *)(param_1 + 0x180134);
    }
    if (*(int *)(param_1 + 0x180208) != *(int *)(param_1 + 0x18020c)) {
      *(int *)(param_1 + 0x18020c) = *(int *)(param_1 + 0x180208);
    }
    uStack_20 = 0;
    if (*param_2 != 0) {
      piStack_1c = (int *)(param_1 + 0x1804dc);
      do {
        piStack_24 = (int *)piStack_1c[-1];
        if (piStack_24 != (int *)*piStack_1c) {
          do {
            iVar6 = *(int *)(*piStack_24 + 0x92c);
            if (*(char *)(iVar6 + 0x1e8) == '\0') {
              iVar6 = *(int *)(iVar6 + 0xa0);
            }
            if (*(char *)(iVar6 + 0x29c) == '\0') {
              iVar4 = *(int *)(iVar6 + 0x28c) * 0xd4;
              iVar7 = *(int *)(iVar4 + 0x180134 + param_1);
              iVar4 = iVar4 + 0x180130 + param_1;
              if (iVar7 == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(int *)(iVar4 + 0xc) - iVar7 >> 2;
              }
              piVar9 = *(int **)(iVar4 + 8);
              if ((uint)((int)piVar9 - iVar7 >> 2) < uVar5) {
                *piVar9 = iVar6;
                *(int **)(iVar4 + 8) = piVar9 + 1;
              }
              else {
                iStack_18 = iVar6;
                FUN_00438900(piVar9,1,&iStack_18);
              }
              *(undefined1 *)(iVar6 + 0x29c) = 1;
            }
            piVar9 = piStack_24;
            iVar6 = *(int *)(*piStack_24 + 0x92c);
            if (*(char *)(iVar6 + 0x1e9) == '\0') {
              iVar6 = *(int *)(iVar6 + 0xa0);
            }
            piStack_24 = piVar9;
            iStack_18 = iVar6;
            if (*(char *)(iVar6 + 0x274) == '\0') {
              if (*(char *)(iVar6 + 0x1e9) == '\0') {
                iVar4 = FUN_0041ee90();
              }
              else {
                iVar4 = iVar6 + 0x198;
              }
              if ((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x48 == 0) {
                *(undefined1 *)(iVar6 + 0x274) = 1;
                *(undefined4 *)(iVar6 + 0x27c) = 0;
                *(undefined4 *)(iVar6 + 0x268) = 1;
                *(undefined1 *)(iVar6 + 0x375) = 1;
                piStack_24 = piVar9;
              }
              else {
                uStack_30 = uStack_30 & 0xffffff;
                iVar4 = FUN_0042f180(iVar6,(int)&uStack_30 + 3);
                uVar5 = *(uint *)(*(int *)(*(int *)(iVar6 + 0x134) + 0x14c) + 0xa0);
                iVar7 = 0;
                if ((uVar5 & 0x20000000) != 0) {
                  iVar7 = 1;
                  if ((int)uVar5 < 0) {
                    iVar7 = ((uVar5 & 0x40000000) != 0) + 3;
                  }
                  else if ((uVar5 & 0x40000000) != 0) {
                    iVar7 = 2;
                  }
                }
                if ((uVar5 & 0x20000) != 0) {
                  iVar7 = 5;
                }
                if (uStack_30._3_1_ == '\0') goto LAB_00431059;
                if (iVar4 != *(int *)(iVar6 + 0x270)) {
                  *(int *)(iVar6 + 0x270) = iVar4;
                  *(undefined1 *)(iVar6 + 0x375) = 0;
                }
                iVar4 = *(int *)(*(int *)(iVar7 * 0x10 + 0x18002c + param_1) + iVar4 * 4);
                iVar7 = *(int *)(iVar4 + 0xac);
                if (iVar7 == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = *(int *)(iVar4 + 0xb4) - iVar7 >> 2;
                }
                piVar9 = *(int **)(iVar4 + 0xb0);
                if ((uint)((int)piVar9 - iVar7 >> 2) < uVar5) {
                  *piVar9 = iVar6;
                  *(int **)(iVar4 + 0xb0) = piVar9 + 1;
                }
                else {
                  FUN_00438900(piVar9,1,&iStack_18);
                }
                *(undefined1 *)(iVar6 + 0x274) = 1;
              }
            }
            piStack_24 = piStack_24 + 1;
          } while (piStack_24 != (int *)*piStack_1c);
        }
        uStack_20 = uStack_20 + 1;
        piStack_1c = piStack_1c + 0xac;
      } while (uStack_20 < *param_2);
    }
    iVar6 = 0;
    do {
      local_28 = FUN_00437aa0(*(undefined4 *)(param_1 + 0x180274),
                              *(undefined4 *)(param_1 + 0x180278));
      if (local_28 == -0xc143d) {
        do {
          iVar4 = FUN_00437aa0(*(undefined4 *)(param_1 + 0x180274),
                               *(undefined4 *)(param_1 + 0x180278));
          local_28 = iVar4;
          Sleep(10);
        } while (iVar4 != 0);
      }
      else if ((local_28 == -0xc143e) || (local_28 == -0xc143f)) {
        *param_3 = 0;
        goto LAB_00431054;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    iVar6 = 0;
    piVar9 = (int *)(local_2c + 0x18002c);
    do {
      iVar7 = 0;
      iVar4 = piVar9[1] - *piVar9 >> 2;
      if (0 < iVar4) {
        do {
          local_28 = FUN_004370a0(*(undefined4 *)(local_2c + 0x180274),
                                  *(undefined4 *)(local_2c + 0x180278));
          if (local_28 == -0xc143d) {
            uStack_30._0_3_ = CONCAT12(1,(ushort)uStack_30);
            *param_3 = 0;
            goto LAB_00431063;
          }
          if ((local_28 == -0xc143e) || (local_28 == -0xc143f)) {
            *param_3 = 0;
            goto LAB_00431054;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
      }
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + 4;
    } while (iVar6 < 6);
LAB_00431054:
    uStack_30._0_3_ = CONCAT12(1,(ushort)uStack_30);
LAB_00431059:
    iVar6 = local_28;
    if (local_28 == -0xc143d) {
LAB_00431063:
      piVar9 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("HERR_BUFFER_CAPACITY_EXECCEDED");
      piVar9 = (int *)(**(code **)(*piVar9 + 0x1c))(uStack_30 + 0x180278);
      (**(code **)(*piVar9 + 0x28))(&DAT_007bf1fc);
    }
    else {
      if ((local_28 == -0xc143e) || (local_28 == -0xc143f)) {
        DAT_0086bbe0 = DAT_0086bbe0 + 1;
        if (100 < DAT_0086bbe0) {
          FUN_00455da0("Unable lock graphics buffer!",(char)unaff_EDI);
        }
        pcVar3 = "HERR_BUFFER_LOCK_FAILED!\n";
        if (iVar6 != -0xc143e) {
          pcVar3 = "HERR_BUFFER_LOCK_FAILED_NO_MEMORY!\n";
        }
        piVar9 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))(pcVar3);
        piVar9 = (int *)(**(code **)(*piVar9 + 0x1c))(uStack_30 + 0x180278);
        (**(code **)(*piVar9 + 0x28))(&DAT_007bf1fc);
        return 0;
      }
      DAT_0086bbe4 = DAT_0086bbe4 + 1;
      if (0x32 < DAT_0086bbe4) {
        DAT_0086bbe0 = 0;
      }
    }
    if (uStack_30._2_1_ != '\0') {
      uVar5 = 0;
      if (*param_2 != 0) {
        piVar9 = (int *)(local_2c + 0x1804d8);
        do {
          if ((*(byte *)(piVar9 + -0xb) & 1) == 0) {
            uVar8 = 0;
            if (piVar9[1] - *piVar9 >> 2 != 0) {
              do {
                (**(code **)(**(int **)(*(int *)(*piVar9 + uVar8 * 4) + 0x92c) + 8))();
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint)(piVar9[1] - *piVar9 >> 2));
            }
            iVar6 = piVar9[1];
            iVar4 = *piVar9;
            if (iVar4 != iVar6) {
              auStack_14[0] = 0;
              auStack_14[1] = 0;
              auStack_14[2] = 0;
              iVar7 = iVar6 - iVar4 >> 2;
              auStack_14[3] = (iVar7 + 1) / 2;
              puStack_4 = auStack_14;
              FUN_00438b30(iVar4,iVar6,iVar7,puStack_4,FUN_00432d60);
              if (auStack_14[0] != 0) {
                FUN_00624159(auStack_14[0]);
              }
            }
          }
          uVar5 = uVar5 + 1;
          piVar9 = piVar9 + 0xac;
        } while (uVar5 < *param_2);
      }
      param_3 = (undefined1 *)0x0;
      if (*param_2 != 0) {
        piStack_1c = (int *)(local_2c + 0x1804dc);
        do {
          piVar9 = (int *)piStack_1c[-1];
          piVar10 = piStack_1c;
          if (piVar9 != (int *)*piStack_1c) {
            do {
              FUN_00433e80(*(undefined4 *)(*piVar9 + 0x92c));
              *(int *)(*piVar9 + 0x928) = *piVar9;
              if (DAT_00861a18 != 0) {
                iVar6 = *piVar9;
                if (*(int *)(iVar6 + 0x934) != *(int *)(iVar6 + 0x938)) {
                  *(int *)(iVar6 + 0x938) = *(int *)(iVar6 + 0x934);
                  piVar10 = piStack_1c;
                }
              }
              piVar9 = piVar9 + 1;
            } while (piVar9 != (int *)*piVar10);
          }
          param_3 = (undefined1 *)((int)param_3 + 1);
          piStack_1c = piVar10 + 0xac;
        } while (param_3 < *param_2);
      }
      return 1;
    }
    param_1 = local_2c;
  } while( true );
}


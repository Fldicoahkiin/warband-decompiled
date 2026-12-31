// hkDataObjectToNative::copyIntoRelArray(void*, hkClassMember const&, hkDataArray const&, hkDataObjectToNative::CopyInfoOut&, void*&, void*)  macOS 0x1008544c0

int FUN_1008544c0(undefined8 param_1,undefined4 *param_2,long param_3,undefined8 *param_4,
                 long *param_5,long *param_6)

{
  int *piVar1;
  long lVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  ushort uVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined4 uVar17;
  undefined2 extraout_XMM0_Wb;
  undefined1 auVar18 [16];
  uint local_90;
  undefined8 local_60;
  int local_58;
  undefined8 local_50;
  int local_48;
  long *local_40;
  long *local_38;
  
  iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
  if (iVar5 == 0) {
    *param_2 = 0;
switchD_100854527_caseD_13:
    return 0;
  }
  iVar5 = 1;
  if (0x21 < *(byte *)(param_3 + 0x19)) {
    return 1;
  }
  uVar12 = ~(*(ushort *)(param_3 + 0x1c) >> 9);
  switch(*(byte *)(param_3 + 0x19)) {
  case 0:
    goto switchD_100854527_caseD_13;
  case 1:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 1;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        iVar5 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(bool *)(*param_6 + uVar13) = iVar5 != 0;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
LAB_100854767:
      iVar5 = 0;
      iVar15 = 1;
    }
    break;
  case 2:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 1;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar3 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined1 *)(*param_6 + uVar13) = uVar3;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854767;
    }
    break;
  case 3:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 1;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar3 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined1 *)(*param_6 + uVar13) = uVar3;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854767;
    }
    break;
  case 4:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 1;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar3 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined1 *)(*param_6 + uVar13) = uVar3;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854767;
    }
    break;
  case 5:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 2;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar4 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined2 *)(*param_6 + uVar13 * 2) = uVar4;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
LAB_100854828:
      iVar5 = 0;
      iVar15 = 2;
    }
    break;
  case 6:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 2;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar4 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined2 *)(*param_6 + uVar13 * 2) = uVar4;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854828;
    }
    break;
  case 7:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 4;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar17 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined4 *)(*param_6 + uVar13 * 4) = uVar17;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
LAB_100854a09:
      iVar5 = 0;
      iVar15 = 4;
    }
    break;
  case 8:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 4;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar17 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined4 *)(*param_6 + uVar13 * 4) = uVar17;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854a09;
    }
    break;
  case 9:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 8;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar11 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined8 *)(*param_6 + uVar13 * 8) = uVar11;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
LAB_100854e58:
      iVar5 = 0;
      iVar15 = 8;
    }
    break;
  case 10:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 8;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar11 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined8 *)(*param_6 + uVar13 * 8) = uVar11;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854e58;
    }
    break;
  case 0xb:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 4;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar17 = (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined4 *)(*param_6 + uVar13 * 4) = uVar17;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854a09;
    }
    break;
  case 0xc:
  case 0xd:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    lVar16 = *param_6;
    iVar5 = 0;
    uVar11 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,0);
    FUN_10080c4b0(lVar16,uVar11,(local_90 & 0xffff) << 4);
    iVar15 = 0x10;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    lVar16 = *param_6;
    iVar5 = 0;
    uVar11 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,0);
    FUN_10080c4b0(lVar16,uVar11,(local_90 & 0xffff) * 0x30);
    iVar15 = 0x30;
    break;
  case 0x11:
  case 0x12:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    lVar16 = *param_6;
    iVar5 = 0;
    uVar11 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,0);
    FUN_10080c4b0(lVar16,uVar11,(local_90 & 0xffff) << 6);
    iVar15 = 0x40;
    break;
  default:
    goto switchD_100854527_caseD_13;
  case 0x14:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    FUN_10080c4d0(*param_6,0,local_90 * 8 & 0x7fff8);
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar15 = 8;
    if (0 < iVar7) {
      iVar7 = 0;
      lVar16 = 0;
      do {
        plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,iVar7);
        if (plVar9 == (long *)0x0) {
          lVar14 = *param_6;
          auVar18 = ZEXT816(0);
        }
        else {
          *(short *)(plVar9 + 1) = (short)plVar9[1] + 1;
          *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
          lVar14 = *param_6;
          auVar18 = (**(code **)(*plVar9 + 0x10))(plVar9);
        }
        if (auVar18._0_8_ != 0 || auVar18._8_8_ != 0) {
          uVar6 = *(uint *)(param_5 + 1);
          if (uVar6 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,param_5,0x20);
            uVar6 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar6 + 1;
          lVar2 = *param_5;
          lVar10 = (long)(int)uVar6 * 0x20;
          *(long *)(lVar2 + lVar10) = auVar18._0_8_;
          *(long *)(lVar2 + 8 + lVar10) = auVar18._8_8_;
          *(long *)(lVar2 + 0x10 + lVar10) = lVar14 + lVar16;
          *(byte *)(lVar2 + 0x19 + lVar10) = (byte)uVar12 & 1;
          *(undefined1 *)(lVar2 + 0x18 + lVar10) = 0;
        }
        if (plVar9 != (long *)0x0) {
          *(short *)(plVar9 + 1) = (short)plVar9[1] + -1;
          piVar1 = (int *)((long)plVar9 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar9 + 8))(plVar9);
          }
        }
        iVar15 = (**(code **)(*(long *)*param_4 + 0x30))();
        lVar16 = lVar16 + 8;
        iVar7 = iVar7 + 1;
        iVar5 = 0;
      } while (iVar7 < iVar15);
LAB_100854f77:
      iVar15 = 8;
    }
    break;
  case 0x19:
    plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,0);
    local_38 = plVar9;
    if (plVar9 == (long *)0x0) {
      lVar16 = FUN_100853680(param_1,param_3,&local_38);
    }
    else {
      *(short *)(plVar9 + 1) = (short)plVar9[1] + 1;
      *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
      lVar16 = FUN_100853680(param_1,param_3,&local_38);
      *(short *)(plVar9 + 1) = (short)plVar9[1] + -1;
      piVar1 = (int *)((long)plVar9 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
    if (lVar16 == 0) {
      return 0;
    }
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar15 = FUN_10080e760(lVar16);
    lVar14 = *param_6;
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar8 = FUN_10080e760(lVar16);
    iVar5 = 0;
    FUN_10080c4d0(lVar14,0,iVar8 * iVar7);
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    if (0 < iVar7) {
      iVar7 = 1;
      do {
        lVar14 = *param_6;
        iVar5 = FUN_10080e760(lVar16);
        lVar14 = iVar5 * (iVar7 + -1) + lVar14;
        plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))();
        local_40 = plVar9;
        if (plVar9 == (long *)0x0) {
          iVar5 = FUN_100853760(param_1,lVar14,&local_40,param_5);
        }
        else {
          *(short *)(plVar9 + 1) = (short)plVar9[1] + 1;
          *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
          iVar5 = FUN_100853760(param_1,lVar14,&local_40,param_5);
          *(short *)(plVar9 + 1) = (short)plVar9[1] + -1;
          piVar1 = (int *)((long)plVar9 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar9 + 8))(plVar9);
          }
        }
        iVar8 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((iVar7 < iVar8) && (iVar7 = iVar7 + 1, iVar5 == 0));
    }
    if (iVar15 < 1) {
      return iVar5;
    }
    break;
  case 0x1c:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    FUN_10080c4d0(*param_6,0,(local_90 & 0xffff) << 4);
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar15 = 0x10;
    if (0 < iVar7) {
      iVar7 = 0;
      lVar16 = 0;
      do {
        plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,iVar7);
        if (plVar9 == (long *)0x0) {
          lVar14 = *param_6;
          auVar18 = ZEXT816(0);
        }
        else {
          *(short *)(plVar9 + 1) = (short)plVar9[1] + 1;
          *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
          lVar14 = *param_6;
          auVar18 = (**(code **)(*plVar9 + 0x10))(plVar9);
        }
        if (auVar18._0_8_ != 0 || auVar18._8_8_ != 0) {
          uVar6 = *(uint *)(param_5 + 1);
          if (uVar6 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,param_5,0x20);
            uVar6 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar6 + 1;
          lVar2 = *param_5;
          lVar10 = (long)(int)uVar6 * 0x20;
          *(long *)(lVar2 + lVar10) = auVar18._0_8_;
          *(long *)(lVar2 + 8 + lVar10) = auVar18._8_8_;
          *(long *)(lVar2 + 0x10 + lVar10) = lVar14 + lVar16;
          *(byte *)(lVar2 + 0x19 + lVar10) = (byte)uVar12 & 1;
          *(undefined1 *)(lVar2 + 0x18 + lVar10) = 1;
        }
        if (plVar9 != (long *)0x0) {
          *(short *)(plVar9 + 1) = (short)plVar9[1] + -1;
          piVar1 = (int *)((long)plVar9 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar9 + 8))(plVar9);
          }
        }
        iVar15 = (**(code **)(*(long *)*param_4 + 0x30))();
        lVar16 = lVar16 + 0x10;
        iVar7 = iVar7 + 1;
        iVar5 = 0;
      } while (iVar7 < iVar15);
      iVar15 = 0x10;
    }
    break;
  case 0x1d:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 8;
    if (0 < iVar7) {
      iVar7 = 0;
      iVar15 = 0;
      do {
        local_50 = *param_4;
        local_48 = iVar15;
        iVar5 = hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
                          (param_1,(long)iVar7 + *param_6,*(undefined1 *)(param_3 + 0x19),&local_50,
                           0,uVar12 & 1,param_5);
        iVar8 = (**(code **)(*(long *)*param_4 + 0x30))();
        iVar15 = iVar15 + 1;
        if (iVar8 <= iVar15) break;
        iVar7 = iVar7 + 8;
      } while (iVar5 == 0);
      goto LAB_100854f77;
    }
    break;
  case 0x1e:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 8;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        uVar11 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined8 *)(*param_6 + uVar13 * 8) = uVar11;
        uVar13 = uVar13 + 1;
        iVar5 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar5);
      goto LAB_100854e58;
    }
    break;
  case 0x20:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 2;
    if (0 < iVar7) {
      uVar13 = 0;
      do {
        lVar16 = *param_6;
        (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,uVar13 & 0xffffffff);
        *(undefined2 *)(lVar16 + uVar13 * 2) = extraout_XMM0_Wb;
        uVar13 = uVar13 + 1;
        iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
      } while ((int)uVar13 < iVar7);
      iVar15 = 2;
    }
    break;
  case 0x21:
    local_90 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar7 = (**(code **)(*(long *)*param_4 + 0x30))();
    iVar5 = 0;
    iVar15 = 8;
    if (0 < iVar7) {
      iVar7 = 0;
      iVar15 = 0;
      do {
        local_60 = *param_4;
        local_58 = iVar15;
        iVar5 = hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
                          (param_1,(long)iVar7 + *param_6,*(undefined1 *)(param_3 + 0x19),&local_60,
                           0,uVar12 & 1,param_5);
        iVar8 = (**(code **)(*(long *)*param_4 + 0x30))();
        iVar15 = iVar15 + 1;
        if (iVar8 <= iVar15) break;
        iVar7 = iVar7 + 8;
      } while (iVar5 == 0);
      goto LAB_100854f77;
    }
  }
  *(short *)((long)param_2 + 2) = (short)*param_6 - (short)param_2;
  *param_6 = *param_6 + (long)(int)(iVar15 * (local_90 & 0xffff) + 0xf & 0xfffffff0);
  *(short *)param_2 = (short)local_90;
switchD_100854527_caseD_13:
  return iVar5;
}


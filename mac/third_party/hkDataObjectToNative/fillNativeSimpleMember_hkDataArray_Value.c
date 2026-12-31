// hkResult hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>(void*, hkClassMember::Type, hkDataArray_Value const&, hkClass const*, unsigned int, hkDataObjectToNative::CopyInfoOut&)  macOS 0x1008551b0

/* hkResult hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>(void*,
   hkClassMember::Type, hkDataArray_Value const&, hkClass const*, unsigned int,
   hkDataObjectToNative::CopyInfoOut&) */

undefined8 __thiscall
hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
          (hkDataObjectToNative *this,long *param_1,undefined4 param_3,undefined8 *param_4,
          long param_5,int param_6,long *param_7)

{
  int *piVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined2 extraout_XMM0_Wb;
  undefined1 auVar11 [16];
  long *local_38;
  
  uVar9 = 1;
  switch(param_3) {
  case 1:
    iVar5 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(bool *)param_1 = iVar5 != 0;
    break;
  case 2:
  case 3:
  case 4:
    uVar2 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined1 *)param_1 = uVar2;
    break;
  case 5:
  case 6:
    uVar3 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined2 *)param_1 = uVar3;
    break;
  case 7:
  case 8:
    uVar10 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined4 *)param_1 = uVar10;
    break;
  case 9:
  case 10:
  case 0x1e:
    lVar6 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *param_1 = lVar6;
    break;
  case 0xb:
    uVar10 = (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined4 *)param_1 = uVar10;
    break;
  case 0xc:
  case 0xd:
    plVar7 = (long *)(**(code **)(*(long *)*param_4 + 0x60))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar6 = plVar7[1];
    *param_1 = *plVar7;
    param_1[1] = lVar6;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    plVar7 = (long *)(**(code **)(*(long *)*param_4 + 0x60))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar6 = plVar7[1];
    *param_1 = *plVar7;
    param_1[1] = lVar6;
    lVar6 = plVar7[3];
    param_1[2] = plVar7[2];
    param_1[3] = lVar6;
    lVar6 = plVar7[5];
    param_1[4] = plVar7[4];
    param_1[5] = lVar6;
    break;
  case 0x11:
  case 0x12:
    plVar7 = (long *)(**(code **)(*(long *)*param_4 + 0x60))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar6 = plVar7[1];
    *param_1 = *plVar7;
    param_1[1] = lVar6;
    lVar6 = plVar7[3];
    param_1[2] = plVar7[2];
    param_1[3] = lVar6;
    lVar6 = plVar7[5];
    param_1[4] = plVar7[4];
    param_1[5] = lVar6;
    lVar6 = plVar7[7];
    param_1[6] = plVar7[6];
    param_1[7] = lVar6;
    break;
  default:
    goto switchD_1008551ea_caseD_13;
  case 0x14:
    if (param_5 != 0) {
      plVar7 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                                 ((long *)*param_4,*(undefined4 *)(param_4 + 1));
      auVar11 = ZEXT816(0);
      if (plVar7 != (long *)0x0) {
        *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
        auVar11 = (**(code **)(*plVar7 + 0x10))(plVar7);
      }
      if (auVar11._0_8_ != 0 || auVar11._8_8_ != 0) {
        uVar4 = *(uint *)(param_7 + 1);
        if (uVar4 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,param_7,0x20);
          uVar4 = *(uint *)(param_7 + 1);
        }
        *(uint *)(param_7 + 1) = uVar4 + 1;
        lVar6 = *param_7;
        lVar8 = (long)(int)uVar4 * 0x20;
        *(long *)(lVar6 + lVar8) = auVar11._0_8_;
        *(long *)(lVar6 + 8 + lVar8) = auVar11._8_8_;
        *(long **)(lVar6 + 0x10 + lVar8) = param_1;
        *(bool *)(lVar6 + 0x19 + lVar8) = param_6 != 0;
        *(undefined1 *)(lVar6 + 0x18 + lVar8) = 0;
      }
      goto LAB_1008554ac;
    }
    break;
  case 0x19:
    if (param_5 != 0) {
      plVar7 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                                 ((long *)*param_4,*(undefined4 *)(param_4 + 1));
      local_38 = plVar7;
      if (plVar7 == (long *)0x0) {
        iVar5 = FUN_100853760(this,param_1,&local_38,param_7);
      }
      else {
        *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
        iVar5 = FUN_100853760(this,param_1,&local_38,param_7);
        *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
        piVar1 = (int *)((long)plVar7 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      if (iVar5 == 1) {
        return 1;
      }
    }
    break;
  case 0x1c:
    if (*(int *)(this + 8) != 0) {
      return 1;
    }
    plVar7 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    auVar11 = ZEXT816(0);
    if (plVar7 != (long *)0x0) {
      *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
      *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
      auVar11 = (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    if (auVar11._0_8_ != 0 || auVar11._8_8_ != 0) {
      uVar4 = *(uint *)(param_7 + 1);
      if (uVar4 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f50,param_7,0x20);
        uVar4 = *(uint *)(param_7 + 1);
      }
      *(uint *)(param_7 + 1) = uVar4 + 1;
      lVar6 = *param_7;
      lVar8 = (long)(int)uVar4 * 0x20;
      *(long *)(lVar6 + lVar8) = auVar11._0_8_;
      *(long *)(lVar6 + 8 + lVar8) = auVar11._8_8_;
      *(long **)(lVar6 + 0x10 + lVar8) = param_1;
      *(bool *)(lVar6 + 0x19 + lVar8) = param_6 != 0;
      *(undefined1 *)(lVar6 + 0x18 + lVar8) = 1;
    }
LAB_1008554ac:
    if (plVar7 != (long *)0x0) {
      *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
      piVar1 = (int *)((long)plVar7 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    break;
  case 0x1d:
    if (*(int *)(this + 8) != 0) {
      return 1;
    }
    lVar8 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar6 = 0;
    if (lVar8 != 0) {
      uVar9 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1))
      ;
      lVar8 = FUN_10080c460(uVar9);
      lVar6 = 0;
      if (lVar8 != 0) {
        uVar4 = *(uint *)(param_7 + 3);
        if (uVar4 == (*(uint *)((long)param_7 + 0x1c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,param_7 + 2,0x10);
          uVar4 = *(uint *)(param_7 + 3);
        }
        *(uint *)(param_7 + 3) = uVar4 + 1;
        lVar6 = param_7[2];
        *(long *)(lVar6 + (long)(int)uVar4 * 0x10) = lVar8;
        *(undefined4 *)(lVar6 + 8 + (long)(int)uVar4 * 0x10) = 0xffffffff;
        lVar6 = lVar8;
      }
    }
    *param_1 = lVar6;
    break;
  case 0x20:
    (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined2 *)param_1 = extraout_XMM0_Wb;
    break;
  case 0x21:
    lVar8 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar6 = 0;
    if (lVar8 != 0) {
      uVar9 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1))
      ;
      lVar8 = FUN_10080c460(uVar9);
      lVar6 = 0;
      if (lVar8 != 0) {
        if (*(int *)(this + 8) == 0) {
          uVar4 = *(uint *)(param_7 + 3);
          if (uVar4 == (*(uint *)((long)param_7 + 0x1c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,param_7 + 2,0x10);
            uVar4 = *(uint *)(param_7 + 3);
          }
          *(uint *)(param_7 + 3) = uVar4 + 1;
          lVar6 = param_7[2];
          *(long *)(lVar6 + (long)(int)uVar4 * 0x10) = lVar8;
          *(undefined4 *)(lVar6 + 8 + (long)(int)uVar4 * 0x10) = 0xffffffff;
          lVar6 = lVar8;
        }
        else {
          lVar6 = lVar8 + 1;
        }
      }
    }
    *param_1 = lVar6;
  }
  uVar9 = 0;
switchD_1008551ea_caseD_13:
  return uVar9;
}


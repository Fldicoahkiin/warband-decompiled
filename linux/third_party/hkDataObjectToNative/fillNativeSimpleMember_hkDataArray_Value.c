// hkResult hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>(void*, hkClassMember::Type, hkDataArray_Value const&, hkClass const*, unsigned int, hkDataObjectToNative::CopyInfoOut&)  Linux 0x137b110

/* hkResult hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>(void*,
   hkClassMember::Type, hkDataArray_Value const&, hkClass const*, unsigned int,
   hkDataObjectToNative::CopyInfoOut&) */

undefined8 __thiscall
hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
          (hkDataObjectToNative *this,long *param_1,undefined4 param_3,undefined8 *param_4,
          long param_5,int param_6,CopyInfoOut *param_7)

{
  int *piVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  undefined2 extraout_XMM0_Wb;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined1 local_28 [16];
  
  switch(param_3) {
  case 0:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 0x1b:
  case 0x1f:
    return 1;
  case 1:
    iVar4 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(bool *)param_1 = iVar4 != 0;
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
    uVar11 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined4 *)param_1 = uVar11;
    break;
  case 9:
  case 10:
  case 0x1e:
    lVar5 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *param_1 = lVar5;
    break;
  case 0xb:
    uVar11 = (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined4 *)param_1 = uVar11;
    break;
  case 0xc:
  case 0xd:
    plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0x60))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar5 = plVar9[1];
    *param_1 = *plVar9;
    param_1[1] = lVar5;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0x60))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar5 = plVar9[1];
    *param_1 = *plVar9;
    param_1[1] = lVar5;
    lVar5 = plVar9[3];
    param_1[2] = plVar9[2];
    param_1[3] = lVar5;
    lVar5 = plVar9[5];
    param_1[4] = plVar9[4];
    param_1[5] = lVar5;
    break;
  case 0x11:
  case 0x12:
    plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0x60))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    lVar5 = plVar9[1];
    *param_1 = *plVar9;
    param_1[1] = lVar5;
    lVar5 = plVar9[3];
    param_1[2] = plVar9[2];
    param_1[3] = lVar5;
    lVar5 = plVar9[5];
    param_1[4] = plVar9[4];
    param_1[5] = lVar5;
    lVar5 = plVar9[7];
    param_1[6] = plVar9[6];
    param_1[7] = lVar5;
    break;
  case 0x14:
    if (param_5 == 0) {
      return 0;
    }
    plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    if (plVar9 == (long *)0x0) {
      return 0;
    }
    *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
    *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) + 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
    auVar12 = (**(code **)(*plVar9 + 0x10))(plVar9);
    if ((auVar12._0_8_ != 0) || (auVar12._8_8_ != 0)) {
      uVar10 = *(uint *)(param_7 + 8);
      if (uVar10 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_7,0x20);
        uVar10 = *(uint *)(param_7 + 8);
      }
      *(uint *)(param_7 + 8) = uVar10 + 1;
      plVar8 = (long *)((long)(int)uVar10 * 0x20 + *(long *)param_7);
      *plVar8 = auVar12._0_8_;
      *(bool *)((long)plVar8 + 0x19) = param_6 != 0;
      plVar8[1] = auVar12._8_8_;
      plVar8[2] = (long)param_1;
      *(undefined1 *)(plVar8 + 3) = 0;
    }
    goto LAB_0137b39c;
  case 0x19:
    if (param_5 != 0) {
      local_28._0_8_ =
           (**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,*(undefined4 *)(param_4 + 1));
      if ((long *)local_28._0_8_ != (long *)0x0) {
        *(int *)(local_28._0_8_ + 0xc) = *(int *)(local_28._0_8_ + 0xc) + 1;
        *(uint *)(local_28._0_8_ + 8) =
             *(uint *)(local_28._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_28._0_8_ + 8) & 0xffff0000
        ;
      }
      iVar4 = fillNativeMembers(this,param_1,(hkDataObject *)local_28,param_7);
      if ((long *)local_28._0_8_ != (long *)0x0) {
        piVar1 = (int *)(local_28._0_8_ + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(local_28._0_8_ + 8) =
             *(uint *)(local_28._0_8_ + 8) - 1 & 0xffff | *(uint *)(local_28._0_8_ + 8) & 0xffff0000
        ;
        if (*piVar1 == 0) {
          (**(code **)(*(long *)local_28._0_8_ + 8))();
        }
      }
      if (iVar4 == 1) {
        return 1;
      }
    }
    break;
  case 0x1c:
    if (*(int *)(this + 8) != 0) {
      return 1;
    }
    plVar9 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    if (plVar9 == (long *)0x0) {
      return 0;
    }
    *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
    *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) + 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
    local_28 = (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = local_28._8_8_;
    lVar5 = local_28._0_8_;
    if ((lVar5 != 0) || (lVar7 != 0)) {
      uVar10 = *(uint *)(param_7 + 8);
      if (uVar10 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_7,0x20);
        uVar10 = *(uint *)(param_7 + 8);
      }
      *(uint *)(param_7 + 8) = uVar10 + 1;
      plVar8 = (long *)((long)(int)uVar10 * 0x20 + *(long *)param_7);
      *plVar8 = lVar5;
      *(bool *)((long)plVar8 + 0x19) = param_6 != 0;
      plVar8[1] = lVar7;
      plVar8[2] = (long)param_1;
      *(undefined1 *)(plVar8 + 3) = 1;
    }
LAB_0137b39c:
    piVar1 = (int *)((long)plVar9 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) - 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
    break;
  case 0x1d:
    if (*(int *)(this + 8) != 0) {
      return 1;
    }
    lVar7 = 0;
    lVar5 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    if (lVar5 != 0) {
      pcVar6 = (char *)(**(code **)(*(long *)*param_4 + 0x70))
                                 ((long *)*param_4,*(undefined4 *)(param_4 + 1));
      lVar7 = hkString::strDup(pcVar6);
      if (lVar7 != 0) {
        uVar10 = *(uint *)(param_7 + 0x18);
        if (uVar10 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_7 + 0x10,0x10);
          uVar10 = *(uint *)(param_7 + 0x18);
        }
        *(uint *)(param_7 + 0x18) = uVar10 + 1;
        plVar9 = (long *)((long)(int)uVar10 * 0x10 + *(long *)(param_7 + 0x10));
        *plVar9 = lVar7;
        *(undefined4 *)(plVar9 + 1) = 0xffffffff;
      }
    }
    *param_1 = lVar7;
    return 0;
  case 0x20:
    (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    *(undefined2 *)param_1 = extraout_XMM0_Wb;
    break;
  case 0x21:
    lVar5 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    if (lVar5 == 0) {
LAB_0137b5c0:
      lVar5 = 0;
    }
    else {
      pcVar6 = (char *)(**(code **)(*(long *)*param_4 + 0x70))
                                 ((long *)*param_4,*(undefined4 *)(param_4 + 1));
      lVar5 = hkString::strDup(pcVar6);
      if (lVar5 == 0) goto LAB_0137b5c0;
      if (*(int *)(this + 8) == 0) {
        uVar10 = *(uint *)(param_7 + 0x18);
        if (uVar10 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_7 + 0x10,0x10);
          uVar10 = *(uint *)(param_7 + 0x18);
        }
        *(uint *)(param_7 + 0x18) = uVar10 + 1;
        plVar9 = (long *)((long)(int)uVar10 * 0x10 + *(long *)(param_7 + 0x10));
        *plVar9 = lVar5;
        *(undefined4 *)(plVar9 + 1) = 0xffffffff;
      }
      else {
        lVar5 = lVar5 + 1;
      }
    }
    *param_1 = lVar5;
    break;
  default:
    return 1;
  }
  return 0;
}


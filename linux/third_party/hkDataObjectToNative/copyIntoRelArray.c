// hkDataObjectToNative::copyIntoRelArray(void*, hkClassMember const&, hkDataArray const&, hkDataObjectToNative::CopyInfoOut&, void*&, void*)  Linux 0x137a020

/* hkDataObjectToNative::copyIntoRelArray(void*, hkClassMember const&, hkDataArray const&,
   hkDataObjectToNative::CopyInfoOut&, void*&, void*) */

ulong hkDataObjectToNative::copyIntoRelArray
                (void *param_1,hkClassMember *param_2,hkDataArray *param_3,CopyInfoOut *param_4,
                void **param_5,void *param_6)

{
  int *piVar1;
  long lVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 uVar11;
  hkClass *this;
  long *plVar12;
  undefined1 (*pauVar13) [16];
  ushort uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined2 extraout_XMM0_Wb;
  undefined1 auVar17 [16];
  int local_7c;
  long local_78;
  undefined1 local_48 [16];
  
  uVar9 = (**(code **)(**(long **)param_4 + 0x30))();
  if ((int)uVar9 == 0) {
    *(undefined2 *)param_2 = 0;
    *(undefined2 *)(param_2 + 2) = 0;
    return uVar9;
  }
  uVar14 = (*(ushort *)(param_3 + 0x1c) >> 9 ^ 1) & 1;
  switch(param_3[0x19]) {
  case (hkDataArray)0x0:
    goto switchD_0137a093_caseD_0;
  case (hkDataArray)0x1:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      iVar8 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(bool *)(*(long *)param_6 + uVar9) = iVar8 != 0;
    }
    goto LAB_0137a503;
  case (hkDataArray)0x2:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar3 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined1 *)(lVar2 + uVar9) = uVar3;
    }
    goto LAB_0137a503;
  case (hkDataArray)0x3:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar3 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined1 *)(lVar2 + uVar9) = uVar3;
    }
    goto LAB_0137a503;
  case (hkDataArray)0x4:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar3 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined1 *)(lVar2 + uVar9) = uVar3;
    }
LAB_0137a503:
    uVar15 = 0;
    iVar8 = 1;
    break;
  case (hkDataArray)0x5:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar5 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined2 *)(lVar2 + uVar9 * 2) = uVar5;
    }
    goto LAB_0137a631;
  case (hkDataArray)0x6:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar5 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined2 *)(lVar2 + uVar9 * 2) = uVar5;
    }
    goto LAB_0137a631;
  case (hkDataArray)0x7:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar16 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined4 *)(lVar2 + uVar9 * 4) = uVar16;
    }
    goto LAB_0137a1fc;
  case (hkDataArray)0x8:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar16 = (**(code **)(**(long **)param_4 + 0x90))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined4 *)(lVar2 + uVar9 * 4) = uVar16;
    }
    goto LAB_0137a1fc;
  case (hkDataArray)0x9:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar11 = (**(code **)(**(long **)param_4 + 0xa0))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined8 *)(lVar2 + uVar9 * 8) = uVar11;
    }
    goto LAB_0137a24c;
  case (hkDataArray)0xa:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar11 = (**(code **)(**(long **)param_4 + 0xa0))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined8 *)(lVar2 + uVar9 * 8) = uVar11;
    }
    goto LAB_0137a24c;
  case (hkDataArray)0xb:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar16 = (**(code **)(**(long **)param_4 + 0x80))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined4 *)(lVar2 + uVar9 * 4) = uVar16;
    }
LAB_0137a1fc:
    uVar15 = 0;
    iVar8 = 4;
    break;
  case (hkDataArray)0xc:
  case (hkDataArray)0xd:
    uVar15 = 0;
    iVar8 = 0x10;
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    pvVar10 = (void *)(**(code **)(**(long **)param_4 + 0x60))(*(long **)param_4,0);
    hkString::memCpy(*(void **)param_6,pvVar10,(uint)uVar4 << 4);
    break;
  case (hkDataArray)0xe:
  case (hkDataArray)0xf:
  case (hkDataArray)0x10:
    uVar15 = 0;
    iVar8 = 0x30;
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    pvVar10 = (void *)(**(code **)(**(long **)param_4 + 0x60))(*(long **)param_4,0);
    hkString::memCpy(*(void **)param_6,pvVar10,(uint)uVar4 * 0x30);
    break;
  case (hkDataArray)0x11:
  case (hkDataArray)0x12:
    uVar15 = 0;
    iVar8 = 0x40;
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    pvVar10 = (void *)(**(code **)(**(long **)param_4 + 0x60))(*(long **)param_4,0);
    hkString::memCpy(*(void **)param_6,pvVar10,(uint)uVar4 << 6);
    break;
  default:
    return 1;
  case (hkDataArray)0x14:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    hkString::memSet(*(void **)param_6,0,(uint)uVar4 * 8);
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      plVar12 = (long *)(**(code **)(**(long **)param_4 + 0xb0))
                                  (*(long **)param_4,uVar9 & 0xffffffff);
      if (plVar12 != (long *)0x0) {
        *(int *)((long)plVar12 + 0xc) = *(int *)((long)plVar12 + 0xc) + 1;
        *(uint *)(plVar12 + 1) =
             *(uint *)(plVar12 + 1) + 1 & 0xffff | *(uint *)(plVar12 + 1) & 0xffff0000;
        lVar2 = *(long *)param_6;
        auVar17 = (**(code **)(*plVar12 + 0x10))(plVar12);
        if ((auVar17._0_8_ != 0) || (auVar17._8_8_ != 0)) {
          uVar15 = *(uint *)(param_5 + 1);
          if (uVar15 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_5,0x20);
            uVar15 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar15 + 1;
          pauVar13 = (undefined1 (*) [16])((long)(int)uVar15 * 0x20 + (long)*param_5);
          *pauVar13 = auVar17;
          pauVar13[1][9] = (char)uVar14;
          pauVar13[1][8] = 0;
          *(ulong *)pauVar13[1] = lVar2 + uVar9 * 8;
        }
        piVar1 = (int *)((long)plVar12 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(plVar12 + 1) =
             *(uint *)(plVar12 + 1) - 1 & 0xffff | *(uint *)(plVar12 + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
    }
    goto LAB_0137a24c;
  case (hkDataArray)0x19:
    local_48._0_8_ = (**(code **)(**(long **)param_4 + 0xb0))(*(long **)param_4,0);
    if ((long *)local_48._0_8_ != (long *)0x0) {
      *(int *)(local_48._0_8_ + 0xc) = *(int *)(local_48._0_8_ + 0xc) + 1;
      *(uint *)(local_48._0_8_ + 8) =
           *(uint *)(local_48._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
    }
    this = (hkClass *)
           getMemberClassAndCheck(param_1,(hkClassMember *)param_3,(hkDataObject *)local_48);
    if ((long *)local_48._0_8_ != (long *)0x0) {
      piVar1 = (int *)(local_48._0_8_ + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(local_48._0_8_ + 8) =
           *(uint *)(local_48._0_8_ + 8) - 1 & 0xffff | *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*(long *)local_48._0_8_ + 8))();
      }
    }
    if (this != (hkClass *)0x0) {
      uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
      iVar8 = hkClass::getObjectSize(this);
      iVar6 = (**(code **)(**(long **)param_4 + 0x30))();
      iVar7 = hkClass::getObjectSize(this);
      uVar15 = 0;
      hkString::memSet(*(void **)param_6,0,iVar7 * iVar6);
      local_7c = 0;
      while ((iVar6 = (**(code **)(**(long **)param_4 + 0x30))(), local_7c < iVar6 && (uVar15 == 0))
            ) {
        iVar6 = hkClass::getObjectSize(this);
        lVar2 = *(long *)param_6;
        local_48._0_8_ = (**(code **)(**(long **)param_4 + 0xb0))(*(long **)param_4,local_7c);
        if ((long *)local_48._0_8_ != (long *)0x0) {
          *(int *)(local_48._0_8_ + 0xc) = *(int *)(local_48._0_8_ + 0xc) + 1;
          *(uint *)(local_48._0_8_ + 8) =
               *(uint *)(local_48._0_8_ + 8) + 1 & 0xffff |
               *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
        }
        uVar15 = fillNativeMembers(param_1,(void *)(iVar6 * local_7c + lVar2),
                                   (hkDataObject *)local_48,(CopyInfoOut *)param_5);
        if ((long *)local_48._0_8_ != (long *)0x0) {
          piVar1 = (int *)(local_48._0_8_ + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(local_48._0_8_ + 8) =
               *(uint *)(local_48._0_8_ + 8) - 1 & 0xffff |
               *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*(long *)local_48._0_8_ + 8))();
          }
        }
        local_7c = local_7c + 1;
      }
      if (iVar8 < 1) goto LAB_0137a12b;
      break;
    }
    goto switchD_0137a093_caseD_0;
  case (hkDataArray)0x1c:
    uVar9 = 0;
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    hkString::memSet(*(void **)param_6,0,(uint)uVar4 << 4);
    while( true ) {
      iVar8 = (**(code **)(**(long **)param_4 + 0x30))();
      if (iVar8 <= (int)uVar9) break;
      plVar12 = (long *)(**(code **)(**(long **)param_4 + 0xb0))
                                  (*(long **)param_4,uVar9 & 0xffffffff);
      if (plVar12 != (long *)0x0) {
        *(int *)((long)plVar12 + 0xc) = *(int *)((long)plVar12 + 0xc) + 1;
        *(uint *)(plVar12 + 1) =
             *(uint *)(plVar12 + 1) + 1 & 0xffff | *(uint *)(plVar12 + 1) & 0xffff0000;
        lVar2 = *(long *)param_6;
        auVar17 = (**(code **)(*plVar12 + 0x10))(plVar12);
        if ((auVar17._0_8_ != 0) || (auVar17._8_8_ != 0)) {
          uVar15 = *(uint *)(param_5 + 1);
          local_48 = auVar17;
          if (uVar15 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_5,0x20);
            uVar15 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar15 + 1;
          pauVar13 = (undefined1 (*) [16])((long)(int)uVar15 * 0x20 + (long)*param_5);
          *pauVar13 = auVar17;
          *(ulong *)pauVar13[1] = uVar9 * 0x10 + lVar2;
          pauVar13[1][9] = (char)uVar14;
          pauVar13[1][8] = 1;
          auVar17 = local_48;
        }
        piVar1 = (int *)((long)plVar12 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(plVar12 + 1) =
             *(uint *)(plVar12 + 1) - 1 & 0xffff | *(uint *)(plVar12 + 1) & 0xffff0000;
        local_48 = auVar17;
        if (*piVar1 == 0) {
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      uVar9 = uVar9 + 1;
    }
    uVar15 = 0;
    iVar8 = 0x10;
    break;
  case (hkDataArray)0x1d:
    uVar15 = 0;
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    local_78 = 0;
    iVar8 = (**(code **)(**(long **)param_4 + 0x30))();
    if (0 < iVar8) {
      do {
        if (uVar15 != 0) break;
        local_48._0_8_ = *(undefined8 *)param_4;
        local_48._8_4_ = (int)local_78;
        uVar15 = fillNativeSimpleMember<hkDataArray_Value>
                           (param_1,*(long *)param_6 + local_78 * 8,param_3[0x19],local_48,0,uVar14,
                            param_5);
        local_78 = local_78 + 1;
        iVar8 = (**(code **)(**(long **)param_4 + 0x30))();
      } while ((int)local_78 < iVar8);
    }
    goto LAB_0137a5e0;
  case (hkDataArray)0x1e:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      lVar2 = *(long *)param_6;
      uVar11 = (**(code **)(**(long **)param_4 + 0xa0))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined8 *)(lVar2 + uVar9 * 8) = uVar11;
    }
LAB_0137a24c:
    uVar15 = 0;
    iVar8 = 8;
    break;
  case (hkDataArray)0x20:
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    for (uVar9 = 0; iVar8 = (**(code **)(**(long **)param_4 + 0x30))(), (int)uVar9 < iVar8;
        uVar9 = uVar9 + 1) {
      (**(code **)(**(long **)param_4 + 0x80))(*(long **)param_4,uVar9 & 0xffffffff);
      *(undefined2 *)(*(long *)param_6 + uVar9 * 2) = extraout_XMM0_Wb;
    }
LAB_0137a631:
    uVar15 = 0;
    iVar8 = 2;
    break;
  case (hkDataArray)0x21:
    uVar15 = 0;
    uVar4 = (**(code **)(**(long **)param_4 + 0x30))();
    local_78 = 0;
    iVar8 = (**(code **)(**(long **)param_4 + 0x30))();
    if (0 < iVar8) {
      do {
        if (uVar15 != 0) break;
        local_48._0_8_ = *(undefined8 *)param_4;
        local_48._8_4_ = (int)local_78;
        uVar15 = fillNativeSimpleMember<hkDataArray_Value>
                           (param_1,*(long *)param_6 + local_78 * 8,param_3[0x19],local_48,0,uVar14,
                            param_5);
        local_78 = local_78 + 1;
        iVar8 = (**(code **)(**(long **)param_4 + 0x30))();
      } while ((int)local_78 < iVar8);
    }
LAB_0137a5e0:
    iVar8 = 8;
  }
  *(short *)(param_2 + 2) = (short)*(undefined8 *)param_6 - (short)param_2;
  *(long *)param_6 = *(long *)param_6 + (long)(int)((uint)uVar4 * iVar8 + 0xf & 0xfffffff0);
  *(ushort *)param_2 = uVar4;
LAB_0137a12b:
  return (ulong)uVar15;
switchD_0137a093_caseD_0:
  uVar15 = 0;
  goto LAB_0137a12b;
}


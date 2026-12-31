// StructArrayImplementation::_addMember(hkDataClassDict::MemberInfo const&, int)  Linux 0x1356030

/* StructArrayImplementation::_addMember(hkDataClassDict::MemberInfo const&, int) */

int __thiscall
StructArrayImplementation::_addMember
          (StructArrayImplementation *this,MemberInfo *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  Type *this_00;
  int iVar3;
  Type *this_01;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 local_48 [3];
  
  iVar3 = -1;
  if (**(int **)(param_1 + 0x10) != 1) {
    uVar2 = *(uint *)(this + 0x18);
    if (uVar2 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(this + 0x38) + 0x18),this + 0x10,0x10);
      uVar2 = *(uint *)(this + 0x18);
    }
    *(undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(this + 0x10)) = 0;
    iVar3 = *(int *)(this + 0x18);
    *(int *)(this + 0x18) = iVar3 + 1;
    puVar8 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)(this + 0x10));
    *puVar8 = *(undefined8 *)param_1;
    this_00 = *(Type **)(param_1 + 0x10);
    this_01 = (Type *)hkTypeManager::Type::findTerminal(this_00);
    if (*(int *)this_01 == 6) {
      hkTypeManager::Type::getTypeName(this_01);
    }
    lVar4 = FUN_0134ed60(*(undefined8 *)(this + 0x38),this_00,0);
    puVar8[1] = lVar4;
    *(int *)(lVar4 + 0xc) = *(int *)(lVar4 + 0xc) + 1;
    (**(code **)(*(long *)puVar8[1] + 0x28))((long *)puVar8[1],param_2);
    if (((*(long *)(param_1 + 0x18) != 0) || (*(int *)this_00 == 6)) && (0 < param_2)) {
      iVar3 = 0;
      do {
        while ((iVar7 = *(int *)this_00, iVar7 != 4 && (iVar7 != 2))) {
          if (iVar7 == 3) {
            (**(code **)(*(long *)puVar8[1] + 0x88))
                      (**(undefined4 **)(param_1 + 0x18),(long *)puVar8[1],iVar3);
          }
          else if (iVar7 == 9) {
            if (**(int **)(this_00 + 8) == 3) {
              (**(code **)(*(long *)puVar8[1] + 0x68))
                        ((long *)puVar8[1],iVar3,*(undefined8 *)(param_1 + 0x18));
            }
          }
          else if (iVar7 == 6) {
            uVar5 = hkTypeManager::Type::getTypeName(this_00);
            lVar4 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
            if (uVar5 == 0) {
              local_48[0] = 0;
            }
            else {
              local_48[0] = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                            getWithDefault((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                            *)(*(long *)(lVar4 + 0x10) + 8),uVar5,0);
            }
            plVar6 = (long *)(**(code **)(**(long **)(*(long *)(this + 0x20) + 0x10) + 0x30))
                                       (*(long **)(*(long *)(this + 0x20) + 0x10),local_48,0);
            if (plVar6 == (long *)0x0) {
              (**(code **)(*(long *)puVar8[1] + 0xb8))((long *)puVar8[1],iVar3,0);
            }
            else {
              *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
              *(uint *)(plVar6 + 1) =
                   *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
              (**(code **)(*(long *)puVar8[1] + 0xb8))((long *)puVar8[1],iVar3,plVar6);
              piVar1 = (int *)((long)plVar6 + 0xc);
              *piVar1 = *piVar1 + -1;
              *(uint *)(plVar6 + 1) =
                   *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
              if (*piVar1 == 0) {
                (**(code **)(*plVar6 + 8))(plVar6);
              }
            }
          }
          else if (iVar7 == 5) {
            (**(code **)(*(long *)puVar8[1] + 0x78))
                      ((long *)puVar8[1],iVar3,*(undefined8 *)(param_1 + 0x18));
          }
          iVar3 = iVar3 + 1;
          if (iVar3 == param_2) goto LAB_0135614a;
        }
        iVar7 = iVar3 + 1;
        (**(code **)(*(long *)puVar8[1] + 0xa8))
                  ((long *)puVar8[1],iVar3,**(undefined8 **)(param_1 + 0x18));
        iVar3 = iVar7;
      } while (iVar7 != param_2);
    }
LAB_0135614a:
    iVar3 = *(int *)(this + 0x18) + -1;
  }
  return iVar3;
}


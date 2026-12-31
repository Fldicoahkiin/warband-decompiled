// hkpPhysicsSystem::clone(hkpPhysicsSystem::CloneConstraintMode) const  Linux 0x125b7c0

/* hkpPhysicsSystem::clone(hkpPhysicsSystem::CloneConstraintMode) const */

hkpPhysicsSystem * __thiscall hkpPhysicsSystem::clone(hkpPhysicsSystem *this,int param_2)

{
  hkpConstraintInstance *this_00;
  long *plVar1;
  int iVar2;
  char cVar3;
  hkpPhysicsSystem *this_01;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *in_FS_OFFSET;
  long local_78;
  int local_70;
  int local_6c;
  long local_68;
  int local_60;
  int local_5c;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  this_01 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpPhysicsSystem(this_01);
  hkStringPtr::operator=((hkStringPtr *)(this_01 + 0x50),(hkStringPtr *)(this + 0x50));
  *(undefined8 *)(this_01 + 0x58) = *(undefined8 *)(this + 0x58);
  this_01[0x60] = this[0x60];
  iVar10 = *(int *)(this + 0x18);
  if ((int)(*(uint *)(this_01 + 0x1c) & 0x3fffffff) < iVar10) {
    iVar2 = (*(uint *)(this_01 + 0x1c) & 0x3fffffff) * 2;
    iVar7 = iVar10;
    if (iVar10 <= iVar2) {
      iVar7 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01 + 0x10,iVar7,8);
  }
  *(int *)(this_01 + 0x18) = iVar10;
  iVar10 = *(int *)(this + 0x48);
  if ((int)(*(uint *)(this_01 + 0x4c) & 0x3fffffff) < iVar10) {
    iVar2 = (*(uint *)(this_01 + 0x4c) & 0x3fffffff) * 2;
    iVar7 = iVar10;
    if (iVar10 <= iVar2) {
      iVar7 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01 + 0x40,iVar7,8);
  }
  *(int *)(this_01 + 0x48) = iVar10;
  iVar10 = *(int *)(this + 0x28);
  if ((int)(*(uint *)(this_01 + 0x2c) & 0x3fffffff) < iVar10) {
    iVar2 = (*(uint *)(this_01 + 0x2c) & 0x3fffffff) * 2;
    iVar7 = iVar10;
    if (iVar10 <= iVar2) {
      iVar7 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01 + 0x20,iVar7,8);
  }
  *(int *)(this_01 + 0x28) = iVar10;
  iVar10 = *(int *)(this + 0x38);
  if ((int)(*(uint *)(this_01 + 0x3c) & 0x3fffffff) < iVar10) {
    iVar2 = (*(uint *)(this_01 + 0x3c) & 0x3fffffff) * 2;
    iVar7 = iVar10;
    if (iVar10 <= iVar2) {
      iVar7 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01 + 0x30,iVar7,8);
  }
  *(int *)(this_01 + 0x38) = iVar10;
  lVar11 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      lVar5 = *(long *)(this_01 + 0x10);
      uVar4 = (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar11 * 8) + 0x48))();
      *(undefined8 *)(lVar5 + lVar11 * 8) = uVar4;
      iVar10 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar10 + 1 < *(int *)(this + 0x18));
  }
  lVar11 = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      lVar5 = *(long *)(this_01 + 0x40);
      uVar4 = (**(code **)(**(long **)(*(long *)(this + 0x40) + lVar11 * 8) + 0x70))();
      *(undefined8 *)(lVar5 + lVar11 * 8) = uVar4;
      iVar10 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar10 + 1 < *(int *)(this + 0x48));
  }
  lVar11 = 0;
  iVar10 = 0;
  if (0 < *(int *)(this + 0x28)) {
    do {
      this_00 = *(hkpConstraintInstance **)(*(long *)(this + 0x20) + lVar11);
      lVar5 = -8;
      if (0 < *(int *)(this + 0x18)) {
        if (*(long *)(this_00 + 0x28) == **(long **)(this + 0x10)) {
          lVar5 = 0;
        }
        else {
          lVar5 = 8;
          while (lVar5 != (ulong)(*(int *)(this + 0x18) - 1) * 8 + 8) {
            if (*(long *)(this_00 + 0x28) == *(long *)((long)*(long **)(this + 0x10) + lVar5))
            goto LAB_0125b9c9;
            lVar5 = lVar5 + 8;
          }
          lVar5 = -8;
        }
      }
LAB_0125b9c9:
      uVar4 = *(undefined8 *)(*(long *)(this_01 + 0x10) + lVar5);
      cVar3 = hkpConstraintInstance::isConstrainedToWorld(this_00);
      uVar8 = 0;
      if (cVar3 == '\0') {
        lVar5 = -8;
        if (0 < *(int *)(this + 0x18)) {
          if (*(long *)(this_00 + 0x30) == **(long **)(this + 0x10)) {
            lVar5 = 0;
          }
          else {
            lVar5 = 8;
            while (lVar5 != (ulong)(*(int *)(this + 0x18) - 1) * 8 + 8) {
              if (*(long *)(this_00 + 0x30) == *(long *)((long)*(long **)(this + 0x10) + lVar5))
              goto LAB_0125ba39;
              lVar5 = lVar5 + 8;
            }
            lVar5 = -8;
          }
        }
LAB_0125ba39:
        uVar8 = *(undefined8 *)(*(long *)(this_01 + 0x10) + lVar5);
      }
      if (param_2 == 0) {
        uVar6 = 0;
        puVar12 = (undefined8 *)(*(long *)(this_01 + 0x20) + lVar11);
LAB_0125bde7:
        uVar4 = hkpConstraintInstance::clone(this_00,uVar4,uVar8,uVar6);
        *puVar12 = uVar4;
      }
      else {
        if (param_2 == 1) {
          uVar6 = 1;
          puVar12 = (undefined8 *)(*(long *)(this_01 + 0x20) + lVar11);
          goto LAB_0125bde7;
        }
        if (param_2 == 2) {
          uVar6 = 2;
          puVar12 = (undefined8 *)(*(long *)(this_01 + 0x20) + lVar11);
          goto LAB_0125bde7;
        }
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
    } while (iVar10 < *(int *)(this + 0x28));
  }
  lVar11 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      plVar1 = *(long **)(*(long *)(this + 0x30) + lVar11 * 8);
      if (plVar1 == (long *)0x0) {
        *(undefined8 *)(*(long *)(this_01 + 0x30) + lVar11 * 8) = 0;
      }
      else {
        local_70 = 0;
        local_78 = 0;
        local_6c = -0x80000000;
        (**(code **)(*plVar1 + 0x30))(plVar1,&local_78);
        iVar10 = local_70;
        local_60 = 0;
        local_68 = 0;
        local_5c = -0x80000000;
        if (0 < local_70) {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,local_70,8);
          lVar5 = 0;
          do {
            lVar9 = -8;
            if (0 < *(int *)(this + 0x18)) {
              if (*(long *)(local_78 + lVar5) == **(long **)(this + 0x10)) {
                lVar9 = 0;
              }
              else {
                lVar9 = 8;
                while (lVar9 != (ulong)(*(int *)(this + 0x18) - 1) * 8 + 8) {
                  if (*(long *)(local_78 + lVar5) ==
                      *(long *)((long)*(long **)(this + 0x10) + lVar9)) goto LAB_0125bb79;
                  lVar9 = lVar9 + 8;
                }
                lVar9 = -8;
              }
            }
LAB_0125bb79:
            *(undefined8 *)(local_68 + lVar5) = *(undefined8 *)(*(long *)(this_01 + 0x10) + lVar9);
            lVar5 = lVar5 + 8;
          } while (lVar5 != (ulong)(iVar10 - 1) * 8 + 8);
        }
        local_60 = iVar10;
        local_50 = 0;
        local_58 = 0;
        local_4c = -0x80000000;
        (**(code **)(*plVar1 + 0x38))(plVar1,&local_58);
        iVar10 = local_50;
        local_40 = 0;
        local_48 = 0;
        local_3c = -0x80000000;
        if (0 < local_50) {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,local_50,8);
          lVar5 = 0;
          do {
            lVar9 = -8;
            if (0 < *(int *)(this + 0x48)) {
              if (*(long *)(local_58 + lVar5) == **(long **)(this + 0x40)) {
                lVar9 = 0;
              }
              else {
                lVar9 = 8;
                while (lVar9 != (ulong)(*(int *)(this + 0x48) - 1) * 8 + 8) {
                  if (*(long *)(local_58 + lVar5) ==
                      *(long *)((long)*(long **)(this + 0x40) + lVar9)) goto LAB_0125bc79;
                  lVar9 = lVar9 + 8;
                }
                lVar9 = -8;
              }
            }
LAB_0125bc79:
            *(undefined8 *)(local_48 + lVar5) = *(undefined8 *)(*(long *)(this_01 + 0x40) + lVar9);
            lVar5 = lVar5 + 8;
          } while (lVar5 != (ulong)(iVar10 - 1) * 8 + 8);
        }
        local_40 = iVar10;
        lVar5 = *(long *)(this_01 + 0x30);
        uVar4 = (**(code **)(*plVar1 + 0x48))(plVar1,&local_68,&local_48);
        *(undefined8 *)(lVar11 * 8 + lVar5) = uVar4;
        local_40 = 0;
        if (-1 < local_3c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 8);
        }
        local_3c = 0x80000000;
        local_48 = 0;
        local_50 = 0;
        if (-1 < local_4c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 8);
        }
        local_4c = 0x80000000;
        local_58 = 0;
        local_60 = 0;
        if (-1 < local_5c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 8);
        }
        local_5c = 0x80000000;
        local_68 = 0;
        local_70 = 0;
        if (-1 < local_6c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 8);
        }
      }
      iVar10 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar10 + 1 < *(int *)(this + 0x38));
  }
  return this_01;
}


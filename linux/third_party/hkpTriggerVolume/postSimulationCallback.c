// hkpTriggerVolume::postSimulationCallback(hkpWorld*)  Linux 0x132f770

/* hkpTriggerVolume::postSimulationCallback(hkpWorld*) */

void __thiscall hkpTriggerVolume::postSimulationCallback(hkpTriggerVolume *this,hkpWorld *param_1)

{
  EventInfo *pEVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  hkpRigidBody *this_00;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  EventInfo *pEVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  hkpTriggerVolume *phVar16;
  EventInfo *pEVar17;
  undefined8 *puVar18;
  bool bVar19;
  EventInfo *local_80;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  phVar16 = this + 0x58;
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  this[0x54] = (hkpTriggerVolume)0x1;
  iVar6 = *(int *)(this + 0x30);
  if ((int)(*(uint *)(this + 100) & 0x3fffffff) < iVar6) {
    iVar15 = (*(uint *)(this + 100) & 0x3fffffff) * 2;
    if (iVar6 <= iVar15) {
      iVar6 = iVar15;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar16,iVar6,8);
  }
  iVar6 = *(int *)(this + 0x40);
  pEVar9 = *(EventInfo **)(this + 0x38);
  if (1 < iVar6) {
    iVar6 = iVar6 + -1;
    local_80._0_4_ = 0;
    while( true ) {
      pEVar1 = pEVar9 + (long)(iVar6 + (int)local_80 >> 1) * 0x18;
      local_58 = *(undefined8 *)pEVar1;
      local_50 = *(undefined8 *)(pEVar1 + 8);
      local_48 = *(undefined4 *)(pEVar1 + 0x10);
      iVar15 = (int)local_80;
      iVar12 = iVar6;
      do {
        while( true ) {
          pEVar1 = pEVar9 + (long)iVar15 * 0x18;
          cVar5 = bodyOrderForQueues(pEVar1,(EventInfo *)&local_58);
          if (cVar5 == '\0') break;
          iVar15 = iVar15 + 1;
        }
        pEVar17 = pEVar9 + (long)iVar12 * 0x18;
        while( true ) {
          cVar5 = bodyOrderForQueues((EventInfo *)&local_58,pEVar17);
          if (cVar5 == '\0') break;
          iVar12 = iVar12 + -1;
          pEVar17 = pEVar17 + -0x18;
        }
        if (iVar15 == iVar12 || iVar15 < iVar12) {
          if (iVar15 != iVar12) {
            uVar3 = *(undefined8 *)pEVar17;
            uVar4 = *(undefined8 *)(pEVar17 + 8);
            uVar2 = *(undefined4 *)(pEVar17 + 0x10);
            *(undefined8 *)pEVar17 = *(undefined8 *)pEVar1;
            *(undefined8 *)(pEVar17 + 8) = *(undefined8 *)(pEVar1 + 8);
            *(undefined4 *)(pEVar17 + 0x10) = *(undefined4 *)(pEVar1 + 0x10);
            *(undefined8 *)pEVar1 = uVar3;
            *(undefined8 *)(pEVar1 + 8) = uVar4;
            *(undefined4 *)(pEVar1 + 0x10) = uVar2;
          }
          iVar12 = iVar12 + -1;
          iVar15 = iVar15 + 1;
        }
      } while (iVar15 <= iVar12);
      if ((int)local_80 < iVar12) {
        hkAlgorithm::
        quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>
                  (pEVar9,(int)local_80,iVar12,bodyOrderForQueues);
      }
      if (iVar6 <= iVar15) break;
      local_80._0_4_ = iVar15;
    }
    pEVar9 = *(EventInfo **)(this + 0x38);
    iVar6 = *(int *)(this + 0x40);
  }
  puVar18 = *(undefined8 **)(this + 0x28);
  puVar13 = puVar18 + *(int *)(this + 0x30);
  local_80 = pEVar9;
  if (pEVar9 < pEVar9 + (long)iVar6 * 0x18) {
    do {
      this_00 = *(hkpRigidBody **)(local_80 + 8);
      while ((puVar18 < puVar13 &&
             (cVar5 = bodyOrderForArrays((hkpRigidBody *)*puVar18,this_00), cVar5 != '\0'))) {
        uVar7 = *(uint *)(this + 0x60);
        if (uVar7 == (*(uint *)(this + 100) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar16,8);
          uVar7 = *(uint *)(this + 0x60);
        }
        uVar3 = *puVar18;
        puVar18 = puVar18 + 1;
        *(undefined8 *)(*(long *)phVar16 + (long)(int)uVar7 * 8) = uVar3;
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
      }
      if ((puVar18 == puVar13) ||
         (cVar5 = bodyOrderForArrays(this_00,(hkpRigidBody *)*puVar18), cVar5 != '\0')) {
        uVar7 = *(uint *)(this_00 + 8);
        if (uVar7 >> 0x10 != 0) {
          do {
            uVar7 = *(uint *)(this_00 + 8);
            LOCK();
            bVar19 = uVar7 == *(uint *)(this_00 + 8);
            if (bVar19) {
              *(uint *)(this_00 + 8) = uVar7 + 1 & 0xffff | uVar7 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
          uVar7 = *(uint *)(this_00 + 8);
        }
        lVar14 = 2;
      }
      else {
        uVar7 = *(uint *)(this_00 + 8);
        puVar18 = puVar18 + 1;
        lVar14 = 1;
      }
      while( true ) {
        iVar6 = *(int *)(&DAT_014f16e0 + (ulong)*(uint *)(local_80 + 0x10) * 4 + lVar14 * 0x10);
        if (uVar7 >> 0x10 != 0) {
          do {
            uVar7 = *(uint *)(this_00 + 8);
            LOCK();
            bVar19 = uVar7 == *(uint *)(this_00 + 8);
            if (bVar19) {
              *(uint *)(this_00 + 8) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
          if ((short)(uVar7 - 1) == 0) {
            (**(code **)(*(long *)this_00 + 0x20))(this_00);
          }
        }
        lVar14 = (long)iVar6;
        lVar8 = (long)*(int *)(this + 0x40);
        pEVar9 = local_80 + 0x18;
        lVar11 = *(long *)(this + 0x38);
        if (((EventInfo *)(lVar11 + lVar8 * 0x18) <= pEVar9) ||
           (this_00 != *(hkpRigidBody **)(local_80 + 0x20))) break;
        uVar7 = *(uint *)(this_00 + 8);
        local_80 = pEVar9;
      }
      switch(iVar6) {
      case 1:
        uVar7 = *(uint *)(this + 0x60);
        if (uVar7 == (*(uint *)(this + 100) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar16,8);
          uVar7 = *(uint *)(this + 0x60);
        }
        *(hkpRigidBody **)(*(long *)phVar16 + (long)(int)uVar7 * 8) = this_00;
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
        lVar11 = *(long *)(this + 0x38);
        lVar8 = (long)*(int *)(this + 0x40);
        break;
      case 2:
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar7 = *(uint *)(this_00 + 8);
            uVar10 = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
            LOCK();
            bVar19 = uVar7 == *(uint *)(this_00 + 8);
            if (bVar19) {
              *(uint *)(this_00 + 8) = uVar10;
            }
            UNLOCK();
          } while (!bVar19);
LAB_0132fb0a:
          if ((short)uVar10 != 0) goto LAB_0132fb0f;
LAB_0132fb6f:
          (**(code **)(*(long *)this_00 + 0x20))(this_00);
          lVar11 = *(long *)(this + 0x38);
          lVar8 = (long)*(int *)(this + 0x40);
        }
        break;
      case 3:
      case 4:
        uVar7 = *(uint *)(this + 0x60);
        if (uVar7 == (*(uint *)(this + 100) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar16,8);
          uVar7 = *(uint *)(this + 0x60);
        }
        *(hkpRigidBody **)(*(long *)phVar16 + (long)(int)uVar7 * 8) = this_00;
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
        hkpEntity::addEntityListener((hkpEntity *)this_00,(hkpEntityListener *)(this + 0x20));
        (**(code **)(*(long *)this + 0x28))(this,this_00,1);
        puVar13 = (undefined8 *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x30) * 8);
        lVar11 = *(long *)(this + 0x38);
        lVar8 = (long)*(int *)(this + 0x40);
        break;
      case 5:
        (**(code **)(*(long *)this + 0x28))(this,this_00,3);
        puVar13 = (undefined8 *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x30) * 8);
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar7 = *(uint *)(this_00 + 8);
            LOCK();
            bVar19 = uVar7 == *(uint *)(this_00 + 8);
            if (bVar19) {
              *(uint *)(this_00 + 8) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
          if ((short)(uVar7 - 1) == 0) goto LAB_0132fb6f;
        }
        goto LAB_0132fb0f;
      case 6:
        hkpEntity::removeEntityListener((hkpEntity *)this_00,(hkpEntityListener *)(this + 0x20));
        (**(code **)(*(long *)this + 0x28))(this,this_00,2);
        puVar13 = (undefined8 *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x30) * 8);
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar7 = *(uint *)(this_00 + 8);
            uVar10 = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
            LOCK();
            bVar19 = uVar7 == *(uint *)(this_00 + 8);
            if (bVar19) {
              *(uint *)(this_00 + 8) = uVar10;
            }
            UNLOCK();
          } while (!bVar19);
          goto LAB_0132fb0a;
        }
LAB_0132fb0f:
        lVar11 = *(long *)(this + 0x38);
        lVar8 = (long)*(int *)(this + 0x40);
      }
      local_80 = pEVar9;
    } while (pEVar9 < (EventInfo *)(lVar11 + lVar8 * 0x18));
  }
  if (puVar18 < puVar13) {
    uVar7 = *(uint *)(this + 0x60);
    do {
      if ((*(uint *)(this + 100) & 0x3fffffff) == uVar7) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar16,8)
        ;
        uVar7 = *(uint *)(this + 0x60);
      }
      uVar3 = *puVar18;
      puVar18 = puVar18 + 1;
      *(undefined8 *)(*(long *)phVar16 + (long)(int)uVar7 * 8) = uVar3;
      uVar7 = *(int *)(this + 0x60) + 1;
      *(uint *)(this + 0x60) = uVar7;
    } while (puVar18 < puVar13);
  }
  *(undefined4 *)(this + 0x40) = 0;
  uVar3 = *(undefined8 *)(this + 0x58);
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (hkpTriggerVolume)0x0;
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x28);
  uVar2 = *(undefined4 *)(this + 0x60);
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x30) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 100) = uVar2;
  iVar6 = *(int *)(param_1 + 0xe8);
  *(int *)(param_1 + 0xe8) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (param_1[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_1);
      return;
    }
  }
  return;
}


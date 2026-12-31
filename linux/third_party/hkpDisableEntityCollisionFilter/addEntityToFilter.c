// hkpDisableEntityCollisionFilter::addEntityToFilter(hkpEntity*)  Linux 0x1325650

/* hkpDisableEntityCollisionFilter::addEntityToFilter(hkpEntity*) */

undefined8 __thiscall
hkpDisableEntityCollisionFilter::addEntityToFilter
          (hkpDisableEntityCollisionFilter *this,hkpEntity *param_1)

{
  hkpEntityListener *phVar1;
  uint uVar2;
  hkpEntity *phVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *in_FS_OFFSET;
  
  if (param_1 != (hkpEntity *)0x0) {
    uVar2 = *(uint *)(this + 0x58);
    if ((int)uVar2 < 1) {
LAB_0132569f:
      if (uVar2 == (*(uint *)(this + 0x5c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x50,8);
        uVar2 = *(uint *)(this + 0x58);
      }
      *(hkpEntity **)(*(long *)(this + 0x50) + (long)(int)uVar2 * 8) = param_1;
      *(int *)(this + 0x58) = *(int *)(this + 0x58) + 1;
      puVar7 = *(undefined8 **)(param_1 + 0x2b8);
      if (puVar7 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
        *puVar7 = 0;
        *(undefined2 *)(puVar7 + 1) = 0;
        *(undefined2 *)((long)puVar7 + 10) = 0x8000;
        puVar7[2] = 0;
        *(undefined2 *)(puVar7 + 3) = 0;
        *(undefined2 *)((long)puVar7 + 0x1a) = 0x8000;
        *(undefined8 **)(param_1 + 0x2b8) = puVar7;
      }
      phVar1 = (hkpEntityListener *)(this + 0x48);
      if (*(ushort *)(puVar7 + 3) == 0) {
LAB_013256ff:
        hkpEntity::addEntityListener(param_1,phVar1);
      }
      else if (*(hkpEntityListener **)puVar7[2] != phVar1) {
        lVar6 = 0;
        do {
          if (lVar6 == (ulong)(*(ushort *)(puVar7 + 3) - 1) * 8) goto LAB_013256ff;
          lVar6 = lVar6 + 8;
        } while (*(hkpEntityListener **)((long)puVar7[2] + lVar6) != phVar1);
      }
      return 1;
    }
    if ((hkpEntity *)**(long **)(this + 0x50) != param_1) {
      plVar4 = *(long **)(this + 0x50) + 1;
      plVar5 = plVar4;
      do {
        if (plVar5 == plVar4 + (uVar2 - 1)) goto LAB_0132569f;
        phVar3 = (hkpEntity *)*plVar5;
        plVar5 = plVar5 + 1;
      } while (phVar3 != param_1);
    }
  }
  return 0;
}


// hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter()  Linux 0x1325320

/* hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter() */

void __thiscall
hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter
          (hkpDisableEntityCollisionFilter *this)

{
  hkpEntityListener *phVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  
  iVar5 = 0;
  lVar4 = 0;
  *(undefined ***)this = &PTR__hkpDisableEntityCollisionFilter_019d11d0;
  *(undefined ***)(this + 0x10) = &PTR__hkpDisableEntityCollisionFilter_019d1250;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019d1278;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019d12b0;
  *(undefined ***)(this + 0x48) = &PTR__hkpDisableEntityCollisionFilter_019d1300;
  phVar1 = (hkpEntityListener *)(this + 0x48);
  *(undefined ***)(this + 0x28) = &PTR__hkpDisableEntityCollisionFilter_019d12d8;
  if (0 < *(int *)(this + 0x58)) {
    do {
      while( true ) {
        lVar2 = *(long *)(*(long *)(this + 0x50) + lVar4);
        puVar3 = *(undefined8 **)(lVar2 + 0x2b8);
        if (puVar3 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)
                   (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
          *puVar3 = 0;
          *(undefined2 *)(puVar3 + 1) = 0;
          *(undefined2 *)((long)puVar3 + 10) = 0x8000;
          puVar3[2] = 0;
          *(undefined2 *)(puVar3 + 3) = 0;
          *(undefined2 *)((long)puVar3 + 0x1a) = 0x8000;
          *(undefined8 **)(lVar2 + 0x2b8) = puVar3;
        }
        if (*(ushort *)(puVar3 + 3) != 0) break;
LAB_013253d3:
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 8;
        if (*(int *)(this + 0x58) <= iVar5) goto LAB_013253e1;
      }
      if (*(hkpEntityListener **)puVar3[2] != phVar1) {
        lVar2 = 0;
        do {
          if (lVar2 == (ulong)(*(ushort *)(puVar3 + 3) - 1) * 8) goto LAB_013253d3;
          lVar2 = lVar2 + 8;
        } while (phVar1 != *(hkpEntityListener **)((long)puVar3[2] + lVar2));
      }
      iVar5 = iVar5 + 1;
      puVar3 = (undefined8 *)(*(long *)(this + 0x50) + lVar4);
      lVar4 = lVar4 + 8;
      hkpEntity::removeEntityListener((hkpEntity *)*puVar3,phVar1);
    } while (iVar5 < *(int *)(this + 0x58));
  }
LAB_013253e1:
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) * 8);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined ***)(this + 0x48) = &PTR__hkpEntityListener_019cf2f0;
  *(undefined ***)(this + 0x28) = &PTR__hkpRayCollidableFilter_019bf010;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_019bf050;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_019bf090;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollidableCollidableFilter_019bef90;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


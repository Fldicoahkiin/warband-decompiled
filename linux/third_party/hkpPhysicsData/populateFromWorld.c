// hkpPhysicsData::populateFromWorld(hkpWorld const*, bool)  Linux 0x1328210

/* hkpPhysicsData::populateFromWorld(hkpWorld const*, bool) */

void __thiscall
hkpPhysicsData::populateFromWorld(hkpPhysicsData *this,hkpWorld *param_1,bool param_2)

{
  uint uVar1;
  hkpPhysicsSystem *this_00;
  hkpWorldCinfo *this_01;
  undefined8 *in_FS_OFFSET;
  SavePointsInput local_38 [8];
  undefined8 local_30;
  
  this_01 = *(hkpWorldCinfo **)(this + 0x10);
  if (this_01 == (hkpWorldCinfo *)0x0) {
    this_01 = (hkpWorldCinfo *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x100);
    hkpWorldCinfo::hkpWorldCinfo(this_01);
    *(hkpWorldCinfo **)(this + 0x10) = this_01;
  }
  hkpWorld::getCinfo(param_1,this_01);
  hkpWorld::getWorldAsSystems(param_1,(hkArray *)(this + 0x18));
  if (param_2) {
    local_38[0] = (SavePointsInput)0x0;
    local_30 = 0;
    this_00 = (hkpPhysicsSystem *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x78);
    hkpPhysicsSystem::hkpPhysicsSystem(this_00);
    *(undefined8 *)(this_00 + 0x68) = 0;
    *(undefined4 *)(this_00 + 0x70) = 0;
    *(undefined4 *)(this_00 + 0x74) = 0x80000000;
    *(undefined ***)this_00 = &PTR__hkpPhysicsSystemWithContacts_019d1750;
    hkpSaveContactPointsUtil::saveContactPoints
              (local_38,param_1,(hkpPhysicsSystemWithContacts *)this_00);
    this_00[0x60] = (hkpPhysicsSystem)0x0;
    uVar1 = *(uint *)(this + 0x20);
    if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkArray *)(this + 0x18),8)
      ;
      uVar1 = *(uint *)(this + 0x20);
    }
    *(hkpPhysicsSystem **)(*(long *)(this + 0x18) + (long)(int)uVar1 * 8) = this_00;
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  return;
}


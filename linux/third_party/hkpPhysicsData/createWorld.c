// hkpPhysicsData::createWorld(hkBool)  Linux 0x1328370

/* hkpPhysicsData::createWorld(hkBool) */

hkpWorld * __thiscall hkpPhysicsData::createWorld(hkpPhysicsData *this,char param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  hkpWorld *this_00;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  bool bVar5;
  LoadPointsInput local_138;
  undefined1 local_137;
  undefined8 local_130;
  undefined1 local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined **local_118 [11];
  long *local_c0;
  long *local_b8;
  long *local_a0;
  
  hkpWorldCinfo::hkpWorldCinfo((hkpWorldCinfo *)local_118);
  if (*(long *)(this + 0x10) == 0) {
    this_00 = (hkpWorld *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x440);
    hkpWorld::hkpWorld(this_00,(hkpWorldCinfo *)local_118,0x13350a8);
  }
  else {
    this_00 = (hkpWorld *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x440);
    hkpWorld::hkpWorld(this_00,*(hkpWorldCinfo **)(this + 0x10),0x13350a8);
  }
  if (param_2 != '\0') {
    hkpAgentRegisterUtil::registerAllAgents(*(hkpCollisionDispatcher **)(this_00 + 200));
  }
  lVar4 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      while( true ) {
        hkpWorld::addPhysicsSystem
                  (this_00,*(hkpPhysicsSystem **)(*(long *)(this + 0x18) + lVar4 * 8));
        cVar3 = (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar4 * 8) + 0x30))();
        iVar2 = (int)lVar4;
        if (cVar3 == '\0') break;
        local_138 = (LoadPointsInput)0x0;
        local_137 = 0;
        local_130 = 0;
        local_128 = 1;
        local_127 = 1;
        local_126 = 0;
        hkpSaveContactPointsUtil::loadContactPoints
                  (&local_138,*(hkpPhysicsSystemWithContacts **)(*(long *)(this + 0x18) + lVar4 * 8)
                   ,this_00);
        lVar4 = lVar4 + 1;
        if (*(int *)(this + 0x20) <= iVar2 + 1) goto LAB_0132844e;
      }
      lVar4 = lVar4 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x20));
  }
LAB_0132844e:
  if ((*(long *)(this + 0x10) != 0) && (*(long *)(*(long *)(this + 0x10) + 0x58) != 0)) {
    hkpWorld::updateCollisionFilterOnWorld(this_00,0,1);
  }
  local_118[0] = &PTR__hkpWorldCinfo_0141cf58;
  if ((local_a0 != (long *)0x0) && (*(short *)((long)local_a0 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_a0 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(local_a0 + 1);
      if (bVar5) {
        *(uint *)(local_a0 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_a0 + 0x20))();
    }
  }
  local_a0 = (long *)0x0;
  if ((local_b8 != (long *)0x0) && (*(short *)((long)local_b8 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_b8 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(local_b8 + 1);
      if (bVar5) {
        *(uint *)(local_b8 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_b8 + 0x20))();
    }
  }
  local_b8 = (long *)0x0;
  if ((local_c0 != (long *)0x0) && (*(short *)((long)local_c0 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_c0 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(local_c0 + 1);
      if (bVar5) {
        *(uint *)(local_c0 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_c0 + 0x20))();
      return this_00;
    }
  }
  return this_00;
}


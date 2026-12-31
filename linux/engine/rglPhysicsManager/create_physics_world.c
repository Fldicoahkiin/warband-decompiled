// rglPhysicsManager::create_physics_world(rglVec3 const&, rglVec3 const&, float const&)  Linux 0xe5c7c0

/* rglPhysicsManager::create_physics_world(rglVec3 const&, rglVec3 const&, float const&) */

void rglPhysicsManager::create_physics_world(rglVec3 *param_1,rglVec3 *param_2,float *param_3)

{
  uint uVar1;
  hkpWorld *this;
  hkpGroupFilter *this_00;
  long *in_FS_OFFSET;
  bool bVar2;
  undefined **local_138 [2];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 local_10f;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  long *local_e0;
  long *local_d8;
  long *local_c0;
  undefined1 local_4b;
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  hkpWorldCinfo::hkpWorldCinfo((hkpWorldCinfo *)local_138);
  local_4b = 1;
  local_10f = 3;
  local_108 = *(undefined4 *)param_2;
  uStack_100 = *(undefined4 *)(param_2 + 8);
  local_f8 = *param_3;
  fStack_f0 = param_3[2];
  local_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0xc11ccccd;
  uStack_104 = *(undefined4 *)(param_2 + 4);
  uStack_fc = 0x3f800000;
  fStack_f4 = param_3[1];
  uStack_ec = 0x3f800000;
                    /* try { // try from 00e5c865 to 00e5c884 has its CatchHandler @ 00e5caec */
  hkpWorldCinfo::setupSolverInfo((hkpWorldCinfo *)local_138,5);
  this = (hkpWorld *)
         (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*in_FS_OFFSET + 0x58),0x440);
                    /* try { // try from 00e5c893 to 00e5c897 has its CatchHandler @ 00e5cb59 */
  hkpWorld::hkpWorld(this,(hkpWorldCinfo *)local_138,0x13350a8);
  *(hkpWorld **)(param_1 + 0x30) = this;
  this[0x145] = (hkpWorld)0x1;
                    /* try { // try from 00e5c8ae to 00e5c8c6 has its CatchHandler @ 00e5caec */
  hkpAgentRegisterUtil::registerAllAgents
            (*(hkpCollisionDispatcher **)(*(long *)(param_1 + 0x30) + 200));
  this_00 = (hkpGroupFilter *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x110);
                    /* try { // try from 00e5c8cd to 00e5c8d1 has its CatchHandler @ 00e5cb2d */
  hkpGroupFilter::hkpGroupFilter(this_00);
                    /* try { // try from 00e5c8dc to 00e5c9f5 has its CatchHandler @ 00e5caec */
  hkpGroupFilter::disableCollisionsUsingBitfield(this_00,0xfffffffe,0xfffffffe);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,4,0x18050);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x800,0x18050);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,8,0x280d0);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x1000,0x280d0);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x10,0x183c);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x20,0x181c);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x100,0x183c);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x200,0x4030);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x4000,0x200);
  hkpGroupFilter::enableCollisionsUsingBitfield(this_00,0x2000,0xb87c);
  hkpGroupFilter::disableCollisionsUsingBitfield(this_00,0x400,0x3bffc);
  hkpGroupFilter::disableCollisionsUsingBitfield(this_00,0x30,0x400);
  hkpGroupFilter::disableCollisionsUsingBitfield(this_00,0xc,0x400);
  hkpGroupFilter::disableCollisionsUsingBitfield(this_00,0x1800,0x400);
  hkpWorld::setCollisionFilter(*(hkpWorld **)(param_1 + 0x30),this_00,1,0,1);
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar1 = *(uint *)(this_00 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(this_00 + 8);
      if (bVar2) {
        *(uint *)(this_00 + 8) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar2);
    if ((short)(uVar1 - 1) == 0) {
                    /* try { // try from 00e5cb25 to 00e5cb27 has its CatchHandler @ 00e5caec */
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
  }
  local_138[0] = &PTR__hkpWorldCinfo_0141cf58;
  if ((local_c0 != (long *)0x0) && (*(short *)((long)local_c0 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_c0 + 1);
      LOCK();
      bVar2 = uVar1 == *(uint *)(local_c0 + 1);
      if (bVar2) {
        *(uint *)(local_c0 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar2);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_c0 + 0x20))();
    }
  }
  if ((local_d8 != (long *)0x0) && (*(short *)((long)local_d8 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_d8 + 1);
      LOCK();
      bVar2 = uVar1 == *(uint *)(local_d8 + 1);
      if (bVar2) {
        *(uint *)(local_d8 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar2);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_d8 + 0x20))();
    }
  }
  if ((local_e0 != (long *)0x0) && (*(short *)((long)local_e0 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_e0 + 1);
      LOCK();
      bVar2 = uVar1 == *(uint *)(local_e0 + 1);
      if (bVar2) {
        *(uint *)(local_e0 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar2);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_e0 + 0x20))();
    }
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


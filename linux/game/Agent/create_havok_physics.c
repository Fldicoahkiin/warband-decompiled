// Agent::create_havok_physics()  Linux 0x10a0f60

/* Agent::create_havok_physics() */

void __thiscall Agent::create_havok_physics(Agent *this)

{
  short sVar1;
  uint uVar2;
  Agent AVar3;
  hkpShape *phVar4;
  hkpSimpleShapePhantom *this_00;
  hkpCharacterProxy *this_01;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long *in_FS_OFFSET;
  Agent AVar8;
  bool bVar9;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_ec;
  undefined1 local_e8 [16];
  undefined **local_d8;
  undefined4 local_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  hkpSimpleShapePhantom *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  phVar4 = (hkpShape *)get_agent_current_shape(this,false);
  if (basic_game._32304_4_ == 1) {
    AVar8 = SUB41((uint)*(undefined4 *)(this + 0x3c) >> 0x1f,0);
    iVar7 = *(int *)(this + 0x2c);
  }
  else {
    AVar8 = (Agent)(*(int *)(this + 0x2a8) == 1);
    iVar7 = *(int *)(this + 0x2c);
  }
  AVar3 = (Agent)(iVar7 == 1);
  if ((bool)AVar3) {
    iVar7 = 0xc - (uint)(AVar8 == (Agent)0x0);
    local_f4 = 0x3f32b8c3;
    local_f8 = 0x43fa0000;
  }
  else {
    iVar7 = 10;
    if (*(int *)(this + 0x120) == -1) {
      iVar7 = 3 - (uint)(AVar8 == (Agent)0x0);
    }
    local_f4 = 0x3fc90fdb;
    local_f8 = 0x42c80000;
  }
  this_00 = (hkpSimpleShapePhantom *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x1c0);
                    /* try { // try from 010a101d to 010a1021 has its CatchHandler @ 010a136a */
  hkpSimpleShapePhantom::hkpSimpleShapePhantom
            (this_00,phVar4,(hkTransformf *)(g_vectorfConstants + 0x1d0),0x20000);
  if (*(short *)(phVar4 + 10) != 0) {
    do {
      uVar2 = *(uint *)(phVar4 + 8);
      LOCK();
      bVar9 = uVar2 == *(uint *)(phVar4 + 8);
      if (bVar9) {
        *(uint *)(phVar4 + 8) = uVar2 & 0xffff0000 | uVar2 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar9);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
    }
  }
  rglPhysicsManager::add_phantom((rglPhysicsManager *)rgl_physics_manager,(hkpPhantom *)this_00);
  local_64 = local_f8;
  local_d0 = 0xffff0001;
  local_d8 = &PTR__hkpCharacterProxyCinfo_01440450;
  local_c8 = (undefined1  [16])0x0;
  local_a8 = 0x3f800000;
  local_b8 = (undefined1  [16])0x0;
  local_a4 = 0;
  local_a0 = 0x3dcccccd;
  local_98 = 0x3f80000000000000;
  uStack_90 = 0;
  local_88 = 0;
  local_84 = 0;
  local_78 = 0x3d4ccccd;
  local_74 = 0x41200000;
  local_70 = 4;
  local_68 = 0x7f7fffee;
  local_6c = 0x41200000;
  local_60 = 0x3fc90fdb;
  local_5c = 0x3f800000;
  local_ec = 0x41200000;
  local_58 = 10;
  local_54 = 0;
  local_80 = this_00;
  get_hk_vec(local_e8,(rglVec3 *)(this + 0x44));
  local_a4 = 0;
  local_a8 = 0x3f800000;
  local_70 = 4;
  local_98 = 0;
  uStack_90 = 0x3f800000;
  local_60 = local_f4;
  get_hk_vec(local_e8,(rglVec3 *)(this + 0x9210));
  local_78 = 0x3d4ccccd;
  local_58 = 3;
  local_5c = 0x41200000;
  local_6c = 0x41800000;
  if (*(int *)(this + 0x2c) == 0) {
    local_6c = local_ec;
  }
  this_01 = (hkpCharacterProxy *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0xf0);
                    /* try { // try from 010a11f7 to 010a11fb has its CatchHandler @ 010a132d */
  hkpCharacterProxy::hkpCharacterProxy(this_01,(hkpCharacterProxyCinfo *)&local_d8);
  sVar1 = *(short *)(this_00 + 10);
  *(hkpCharacterProxy **)(this + 0x7f0) = this_01;
  if (sVar1 != 0) {
    do {
      uVar2 = *(uint *)(this_00 + 8);
      LOCK();
      bVar9 = uVar2 == *(uint *)(this_00 + 8);
      if (bVar9) {
        *(uint *)(this_00 + 8) = uVar2 & 0xffff0000 | uVar2 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar9);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
    this_01 = *(hkpCharacterProxy **)(this + 0x7f0);
  }
  *(Agent **)(this_00 + 0x18) = this;
  this[0x5b0] = AVar8;
  *(Agent **)(this + 0x5b8) = this;
  this[0x7e0] = AVar8;
  *(Agent **)(this + 0x7e8) = this;
  this[0x5b1] = AVar3;
  this[0x7e1] = AVar3;
  lVar5 = hkpCharacterProxy::getShapePhantom(this_01);
  rglPhysicsManager::set_collidable_filter
            ((rglPhysicsManager *)rgl_physics_manager,lVar5 + 0x20,iVar7);
  uVar6 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
  hkpWorld::updateCollisionFilterOnPhantom((hkpWorld *)rgl_physics_manager._48_8_,uVar6,0);
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


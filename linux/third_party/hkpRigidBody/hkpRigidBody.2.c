// hkpRigidBody::hkpRigidBody(hkpRigidBodyCinfo const&)  Linux 0x125dfa0

/* hkpRigidBody::hkpRigidBody(hkpRigidBodyCinfo const&) */

void __thiscall hkpRigidBody::hkpRigidBody(hkpRigidBody *this,hkpRigidBodyCinfo *param_1)

{
  hkpMotion *this_00;
  uint uVar1;
  long lVar2;
  long *plVar3;
  hkpRigidBodyCinfo hVar4;
  bool bVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  hkpEntity::hkpEntity((hkpEntity *)this,*(hkpShape **)(param_1 + 8));
  *(undefined ***)this = &PTR__hkpRigidBody_019ca130;
  *(hkpRigidBodyCinfo *)(this + 200) = param_1[200];
  *(undefined2 *)(this + 0xf6) = *(undefined2 *)(param_1 + 0xca);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)param_1;
  lVar2 = *(long *)(param_1 + 0xc0);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar5) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  plVar3 = *(long **)(this + 0x2b0);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(long *)(this + 0x2b0) = lVar2;
  if (param_1[0xb4] == (hkpRigidBodyCinfo)0x5) {
    hkpFixedRigidMotion::hkpFixedRigidMotion
              ((hkpFixedRigidMotion *)(this + 0x150),(hkVector4f *)(param_1 + 0x10),
               (hkQuaternionf *)(param_1 + 0x20));
    local_3c = *(float *)(param_1 + 0xac);
    hkUFloat8::operator=((hkUFloat8 *)(this + 0x21a),&local_3c);
    local_3c = *(float *)(param_1 + 0xb0);
    hkUFloat8::operator=((hkUFloat8 *)(this + 0x21b),&local_3c);
    hkpMotion::setDeactivationClass((hkpMotion *)(this + 0x150),1);
    *(hkpRigidBody **)(this + 0x30) = this + 0x170;
    fVar6 = *(float *)(param_1 + 0xb8);
    if (0.0 < fVar6) goto LAB_0125e0fb;
    *(undefined4 *)(this + 0x88) = 0x7f7fffee;
  }
  else {
    this_00 = (hkpMotion *)(this + 0x150);
    createDynamicRigidMotion
              (*(undefined4 *)(param_1 + 0x90),(int)(char)param_1[0xb4],param_1 + 0x10,
               param_1 + 0x20,param_1 + 0x50,param_1 + 0x80,this_00);
    hkpMotion::setDeactivationClass(this_00,(int)(char)param_1[0xb6]);
    hkpEntity::activate((hkpEntity *)this);
    hkpMotion::setLinearVelocity(this_00,(hkVector4f *)(param_1 + 0x30));
    hkpEntity::activate((hkpEntity *)this);
    hkpMotion::setAngularVelocity(this_00,(hkVector4f *)(param_1 + 0x40));
    *(hkpRigidBody **)(this + 0x30) = this + 0x170;
    fVar6 = *(float *)(param_1 + 0xb8);
LAB_0125e0fb:
    *(float *)(this + 0x88) = fVar6;
  }
  enableDeactivation(this,param_1[0xb5] != (hkpRigidBodyCinfo)0x0);
  *(short *)(this + 0x214) = (short)((uint)(*(float *)(param_1 + 0x94) * 1.0039062) >> 0x10);
  *(short *)(this + 0x216) = (short)((uint)(*(float *)(param_1 + 0x98) * 1.0039062) >> 0x10);
  *(short *)(this + 0x218) = (short)((uint)(*(float *)(param_1 + 0xbc) * 1.0039062) >> 0x10);
  if ((*(hkpShape **)(this + 0x20) != (hkpShape *)0x0) &&
     (updateCachedShapeInfo(this,*(hkpShape **)(this + 0x20),(hkVector4f *)&local_38),
     *(float *)(this + 0x88) <= 0.0)) {
    auVar8._4_4_ = uStack_34;
    auVar8._0_4_ = uStack_34;
    auVar8._8_4_ = uStack_34;
    auVar8._12_4_ = uStack_34;
    auVar9._4_4_ = local_38;
    auVar9._0_4_ = local_38;
    auVar9._8_4_ = local_38;
    auVar9._12_4_ = local_38;
    auVar9 = minps(auVar8,auVar9);
    auVar7._4_4_ = uStack_30;
    auVar7._0_4_ = uStack_30;
    auVar7._8_4_ = uStack_30;
    auVar7._12_4_ = uStack_30;
    auVar9 = minps(auVar7,auVar9);
    if ((float)0x3f000000 <= auVar9._0_4_) {
      *(undefined4 *)(this + 0x88) = 0x3dcccccd;
    }
    else {
      *(float *)(this + 0x88) = auVar9._0_4_ * (float)0x3e4ccccd;
    }
  }
  hVar4 = param_1[0xcc];
  if (hVar4 == (hkpRigidBodyCinfo)0xff) {
    if (this[0x15c] == (hkpRigidBody)0x5) {
      this[0x4a] = (hkpRigidBody)0x0;
      goto LAB_0125e1d0;
    }
    hVar4 = (hkpRigidBodyCinfo)((param_1[0xb4] != (hkpRigidBodyCinfo)0x4) + '\x01');
  }
  *(hkpRigidBodyCinfo *)(this + 0x4a) = hVar4;
LAB_0125e1d0:
  *(hkpRigidBodyCinfo *)(this + 0x130) = param_1[0xcd];
  if (param_1[0xd0] != (hkpRigidBodyCinfo)0x0) {
    this[0x41] = (hkpRigidBody)((byte)this[0x41] | 1);
  }
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xa0);
  *(short *)(this + 0xca) = (short)((uint)(*(float *)(param_1 + 0xa4) * 1.0039062) >> 0x10);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xa8);
  *(short *)(this + 0x282) = (short)((uint)(*(float *)(param_1 + 0x9c) * 1.0039062) >> 0x10);
  hVar4 = param_1[0xcf];
  if ((char)hVar4 < '\0') {
    hVar4 = (hkpRigidBodyCinfo)hkpShapeDepthUtil::getShapeDepth(*(hkpShape **)(param_1 + 8));
  }
  *(hkpRigidBodyCinfo *)(this + 0x131) = hVar4;
  *(hkpRigidBodyCinfo *)(this + 0x132) = param_1[0xce];
  return;
}


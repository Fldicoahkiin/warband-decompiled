// hkpConstraintUtils::createMatchingHingeConstraintFromRackAndPinionConstraint(hkpConstraintInstance*, hkpRigidBody*, bool)  Linux 0x1332f40

/* hkpConstraintUtils::createMatchingHingeConstraintFromRackAndPinionConstraint(hkpConstraintInstance*,
   hkpRigidBody*, bool) */

hkpConstraintInstance *
hkpConstraintUtils::createMatchingHingeConstraintFromRackAndPinionConstraint
          (hkpConstraintInstance *param_1,hkpRigidBody *param_2,bool param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  hkpLimitedHingeConstraintData *this;
  hkpConstraintInstance *phVar7;
  undefined8 *in_FS_OFFSET;
  bool bVar8;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar2 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x28);
  if (param_3) {
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
    hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData(this);
    fVar4 = *(float *)(lVar2 + 0x60);
    fVar5 = *(float *)(lVar2 + 100);
    fVar6 = *(float *)(lVar2 + 0x68);
    local_48 = fVar4 * *(float *)(lVar3 + 0x170) + fVar5 * *(float *)(lVar3 + 0x180) +
               fVar6 * *(float *)(lVar3 + 400) + *(float *)(lVar3 + 0x1a0);
    fStack_44 = fVar4 * *(float *)(lVar3 + 0x174) + fVar5 * *(float *)(lVar3 + 0x184) +
                fVar6 * *(float *)(lVar3 + 0x194) + *(float *)(lVar3 + 0x1a4);
    fStack_40 = fVar4 * *(float *)(lVar3 + 0x178) + fVar5 * *(float *)(lVar3 + 0x188) +
                fVar6 * *(float *)(lVar3 + 0x198) + *(float *)(lVar3 + 0x1a8);
    fStack_3c = fVar4 * *(float *)(lVar3 + 0x17c) + fVar5 * *(float *)(lVar3 + 0x18c) +
                fVar6 * *(float *)(lVar3 + 0x19c) + *(float *)(lVar3 + 0x1ac);
    fVar4 = *(float *)(lVar2 + 0x30);
    fVar5 = *(float *)(lVar2 + 0x34);
    fVar6 = *(float *)(lVar2 + 0x38);
    local_38 = fVar4 * *(float *)(lVar3 + 0x170) + fVar5 * *(float *)(lVar3 + 0x180) +
               fVar6 * *(float *)(lVar3 + 400);
    fStack_34 = fVar4 * *(float *)(lVar3 + 0x174) + fVar5 * *(float *)(lVar3 + 0x184) +
                fVar6 * *(float *)(lVar3 + 0x194);
    fStack_30 = fVar4 * *(float *)(lVar3 + 0x178) + fVar5 * *(float *)(lVar3 + 0x188) +
                fVar6 * *(float *)(lVar3 + 0x198);
    fStack_2c = fVar4 * *(float *)(lVar3 + 0x17c) + fVar5 * *(float *)(lVar3 + 0x18c) +
                fVar6 * *(float *)(lVar3 + 0x19c);
    hkpLimitedHingeConstraintData::setInWorldSpace
              (this,(hkTransformf *)(lVar3 + 0x170),(hkTransformf *)(param_2 + 0x170),
               (hkVector4f *)&local_48,(hkVector4f *)&local_38);
  }
  else {
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xe0);
    hkpHingeConstraintData::hkpHingeConstraintData((hkpHingeConstraintData *)this);
    fVar4 = *(float *)(lVar2 + 0x60);
    fVar5 = *(float *)(lVar2 + 100);
    fVar6 = *(float *)(lVar2 + 0x68);
    local_48 = fVar4 * *(float *)(lVar3 + 0x170) + fVar5 * *(float *)(lVar3 + 0x180) +
               fVar6 * *(float *)(lVar3 + 400) + *(float *)(lVar3 + 0x1a0);
    fStack_44 = fVar4 * *(float *)(lVar3 + 0x174) + fVar5 * *(float *)(lVar3 + 0x184) +
                fVar6 * *(float *)(lVar3 + 0x194) + *(float *)(lVar3 + 0x1a4);
    fStack_40 = fVar4 * *(float *)(lVar3 + 0x178) + fVar5 * *(float *)(lVar3 + 0x188) +
                fVar6 * *(float *)(lVar3 + 0x198) + *(float *)(lVar3 + 0x1a8);
    fStack_3c = fVar4 * *(float *)(lVar3 + 0x17c) + fVar5 * *(float *)(lVar3 + 0x18c) +
                fVar6 * *(float *)(lVar3 + 0x19c) + *(float *)(lVar3 + 0x1ac);
    fVar4 = *(float *)(lVar2 + 0x30);
    fVar5 = *(float *)(lVar2 + 0x34);
    fVar6 = *(float *)(lVar2 + 0x38);
    local_38 = fVar4 * *(float *)(lVar3 + 0x170) + fVar5 * *(float *)(lVar3 + 0x180) +
               fVar6 * *(float *)(lVar3 + 400);
    fStack_34 = fVar4 * *(float *)(lVar3 + 0x174) + fVar5 * *(float *)(lVar3 + 0x184) +
                fVar6 * *(float *)(lVar3 + 0x194);
    fStack_30 = fVar4 * *(float *)(lVar3 + 0x178) + fVar5 * *(float *)(lVar3 + 0x188) +
                fVar6 * *(float *)(lVar3 + 0x198);
    fStack_2c = fVar4 * *(float *)(lVar3 + 0x17c) + fVar5 * *(float *)(lVar3 + 0x18c) +
                fVar6 * *(float *)(lVar3 + 0x19c);
    hkpHingeConstraintData::setInWorldSpace
              ((hkpHingeConstraintData *)this,(hkTransformf *)(lVar3 + 0x170),
               (hkTransformf *)(param_2 + 0x170),(hkVector4f *)&local_48,(hkVector4f *)&local_38);
  }
  phVar7 = (hkpConstraintInstance *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpConstraintInstance::hkpConstraintInstance(phVar7,lVar3,param_2,this,1);
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar8 = uVar1 == *(uint *)(this + 8);
      if (bVar8) {
        *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
      return phVar7;
    }
  }
  return phVar7;
}


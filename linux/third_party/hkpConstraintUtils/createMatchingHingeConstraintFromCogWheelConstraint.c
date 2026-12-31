// hkpConstraintUtils::createMatchingHingeConstraintFromCogWheelConstraint(hkpConstraintInstance const*, int, hkpRigidBody*, bool)  Linux 0x1332a90

/* hkpConstraintUtils::createMatchingHingeConstraintFromCogWheelConstraint(hkpConstraintInstance
   const*, int, hkpRigidBody*, bool) */

hkpConstraintInstance *
hkpConstraintUtils::createMatchingHingeConstraintFromCogWheelConstraint
          (hkpConstraintInstance *param_1,int param_2,hkpRigidBody *param_3,bool param_4)

{
  uint uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  hkpLimitedHingeConstraintData *this;
  hkpConstraintInstance *phVar6;
  float *pfVar7;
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
  
  if (param_2 == 0) {
    pfVar7 = (float *)(*(long *)(param_1 + 0x18) + 0x30);
    lVar2 = *(long *)(param_1 + 0x30);
  }
  else {
    pfVar7 = (float *)(*(long *)(param_1 + 0x18) + 0x70);
    lVar2 = *(long *)(param_1 + 0x28);
  }
  if (param_4) {
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
    hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData(this);
    fVar3 = pfVar7[0xc];
    fVar4 = pfVar7[0xd];
    fVar5 = pfVar7[0xe];
    local_48 = fVar3 * *(float *)(lVar2 + 0x170) + fVar4 * *(float *)(lVar2 + 0x180) +
               fVar5 * *(float *)(lVar2 + 400) + *(float *)(lVar2 + 0x1a0);
    fStack_44 = fVar3 * *(float *)(lVar2 + 0x174) + fVar4 * *(float *)(lVar2 + 0x184) +
                fVar5 * *(float *)(lVar2 + 0x194) + *(float *)(lVar2 + 0x1a4);
    fStack_40 = fVar3 * *(float *)(lVar2 + 0x178) + fVar4 * *(float *)(lVar2 + 0x188) +
                fVar5 * *(float *)(lVar2 + 0x198) + *(float *)(lVar2 + 0x1a8);
    fStack_3c = fVar3 * *(float *)(lVar2 + 0x17c) + fVar4 * *(float *)(lVar2 + 0x18c) +
                fVar5 * *(float *)(lVar2 + 0x19c) + *(float *)(lVar2 + 0x1ac);
    fVar3 = *pfVar7;
    fVar4 = pfVar7[1];
    fVar5 = pfVar7[2];
    local_38 = fVar3 * *(float *)(lVar2 + 0x170) + fVar4 * *(float *)(lVar2 + 0x180) +
               fVar5 * *(float *)(lVar2 + 400);
    fStack_34 = fVar3 * *(float *)(lVar2 + 0x174) + fVar4 * *(float *)(lVar2 + 0x184) +
                fVar5 * *(float *)(lVar2 + 0x194);
    fStack_30 = fVar3 * *(float *)(lVar2 + 0x178) + fVar4 * *(float *)(lVar2 + 0x188) +
                fVar5 * *(float *)(lVar2 + 0x198);
    fStack_2c = fVar3 * *(float *)(lVar2 + 0x17c) + fVar4 * *(float *)(lVar2 + 0x18c) +
                fVar5 * *(float *)(lVar2 + 0x19c);
    hkpLimitedHingeConstraintData::setInWorldSpace
              (this,(hkTransformf *)(lVar2 + 0x170),(hkTransformf *)(param_3 + 0x170),
               (hkVector4f *)&local_48,(hkVector4f *)&local_38);
  }
  else {
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xe0);
    hkpHingeConstraintData::hkpHingeConstraintData((hkpHingeConstraintData *)this);
    fVar3 = pfVar7[0xc];
    fVar4 = pfVar7[0xd];
    fVar5 = pfVar7[0xe];
    local_48 = fVar3 * *(float *)(lVar2 + 0x170) + fVar4 * *(float *)(lVar2 + 0x180) +
               fVar5 * *(float *)(lVar2 + 400) + *(float *)(lVar2 + 0x1a0);
    fStack_44 = fVar3 * *(float *)(lVar2 + 0x174) + fVar4 * *(float *)(lVar2 + 0x184) +
                fVar5 * *(float *)(lVar2 + 0x194) + *(float *)(lVar2 + 0x1a4);
    fStack_40 = fVar3 * *(float *)(lVar2 + 0x178) + fVar4 * *(float *)(lVar2 + 0x188) +
                fVar5 * *(float *)(lVar2 + 0x198) + *(float *)(lVar2 + 0x1a8);
    fStack_3c = fVar3 * *(float *)(lVar2 + 0x17c) + fVar4 * *(float *)(lVar2 + 0x18c) +
                fVar5 * *(float *)(lVar2 + 0x19c) + *(float *)(lVar2 + 0x1ac);
    fVar3 = *pfVar7;
    fVar4 = pfVar7[1];
    fVar5 = pfVar7[2];
    local_38 = fVar3 * *(float *)(lVar2 + 0x170) + fVar4 * *(float *)(lVar2 + 0x180) +
               fVar5 * *(float *)(lVar2 + 400);
    fStack_34 = fVar3 * *(float *)(lVar2 + 0x174) + fVar4 * *(float *)(lVar2 + 0x184) +
                fVar5 * *(float *)(lVar2 + 0x194);
    fStack_30 = fVar3 * *(float *)(lVar2 + 0x178) + fVar4 * *(float *)(lVar2 + 0x188) +
                fVar5 * *(float *)(lVar2 + 0x198);
    fStack_2c = fVar3 * *(float *)(lVar2 + 0x17c) + fVar4 * *(float *)(lVar2 + 0x18c) +
                fVar5 * *(float *)(lVar2 + 0x19c);
    hkpHingeConstraintData::setInWorldSpace
              ((hkpHingeConstraintData *)this,(hkTransformf *)(lVar2 + 0x170),
               (hkTransformf *)(param_3 + 0x170),(hkVector4f *)&local_48,(hkVector4f *)&local_38);
  }
  phVar6 = (hkpConstraintInstance *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpConstraintInstance::hkpConstraintInstance(phVar6,lVar2,param_3,this,1);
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
      return phVar6;
    }
  }
  return phVar6;
}


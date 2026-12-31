// hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr(hkpWorld*, hkpRigidBody*, hkpRigidBody*)  Linux 0x1297470

/* hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr(hkpWorld*, hkpRigidBody*,
   hkpRigidBody*) */

void __thiscall
hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr
          (hkpSimpleConstraintContactMgr *this,hkpWorld *param_1,hkpRigidBody *param_2,
          hkpRigidBody *param_3)

{
  hkpConstraintInstance *phVar1;
  uint uVar2;
  float fVar3;
  bool bVar4;
  
  phVar1 = (hkpConstraintInstance *)(this + 0x70);
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__hkpSimpleConstraintContactMgr_019cd950;
  hkpSimpleContactConstraintData::hkpSimpleContactConstraintData
            ((hkpSimpleContactConstraintData *)(this + 0x20),phVar1,param_2,param_3);
  hkpConstraintInstance::hkpConstraintInstance(phVar1,1);
  *(hkpSimpleContactConstraintData **)(this + 0x88) =
       (hkpSimpleContactConstraintData *)(this + 0x20);
  *(hkpRigidBody **)(this + 0x98) = param_2;
  *(hkpRigidBody **)(this + 0xa0) = param_3;
  *(undefined4 *)(this + 0xd8) = 0xffffffff;
  *(hkpWorld **)(this + 0x10) = param_1;
  *(undefined2 *)(this + 0x1a) = 0;
  *(undefined2 *)(this + 0x18) = 0;
  do {
    uVar2 = *(uint *)(this + 0x28);
    LOCK();
    bVar4 = uVar2 == *(uint *)(this + 0x28);
    if (bVar4) {
      *(uint *)(this + 0x28) = uVar2 & 0xffff;
    }
    UNLOCK();
  } while (!bVar4);
  do {
    uVar2 = *(uint *)(this + 0x78);
    LOCK();
    bVar4 = uVar2 == *(uint *)(this + 0x78);
    if (bVar4) {
      *(uint *)(this + 0x78) = uVar2 & 0xffff;
    }
    UNLOCK();
  } while (!bVar4);
  hkpConstraintInstance::setPriority
            (phVar1,*(undefined2 *)
                     (*(long *)(param_1 + 200) + 0x275c +
                     (long)*(char *)((long)(char)param_3[0x4a] + 0x26b0 +
                                    *(long *)(param_1 + 200) + (long)(char)param_2[0x4a] * 10) *
                     0x40));
  fVar3 = (float)((int)*(short *)(param_2 + 0xca) << 0x10);
  if ((float)((int)*(short *)(param_2 + 0xca) << 0x10) <=
      (float)((int)*(short *)(param_3 + 0xca) << 0x10)) {
    fVar3 = (float)((int)*(short *)(param_3 + 0xca) << 0x10);
  }
  *(short *)(*(long *)(this + 0x60) + 0x14) = (short)((uint)(fVar3 * 1.0039062) >> 0x10);
  return;
}


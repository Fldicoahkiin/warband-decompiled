// hkpConstraintUtils::checkAndFixConstraint(hkpConstraintInstance const*, float, float)  Linux 0x1333180

/* hkpConstraintUtils::checkAndFixConstraint(hkpConstraintInstance const*, float, float) */

undefined8
hkpConstraintUtils::checkAndFixConstraint
          (hkpConstraintInstance *param_1,float param_2,float param_3)

{
  long lVar1;
  hkVector4f *this;
  int iVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_268;
  float fStack_264;
  float fStack_260;
  float local_258;
  float fStack_254;
  float fStack_250;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = hkpConstraintDataUtils::getConstraintPivots
                    (*(hkpConstraintData **)(param_1 + 0x18),(hkVector4f *)&local_268,
                     (hkVector4f *)&local_258);
  if (iVar2 == 0) {
    if (1e-06 < fStack_260 * fStack_260 + fStack_264 * fStack_264 + local_268 * local_268) {
      hkErrStream::hkErrStream((hkErrStream *)&local_248,local_228,0x200);
      hkOstream::operator<<
                ((hkOstream *)&local_248,
                 "Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time."
                );
      hkErrorFwd::messageWarning
                (-0x5445a201,local_228,"Constraint/Bilateral/hkpConstraintUtils.cpp",0x83);
      hkErrStream::~hkErrStream((hkErrStream *)&local_248);
    }
    lVar1 = *(long *)(param_1 + 0x30);
    uVar3 = 0;
    this = *(hkVector4f **)(param_1 + 0x28);
    fVar4 = local_258 * *(float *)(lVar1 + 0x170) + fStack_254 * *(float *)(lVar1 + 0x180) +
            fStack_250 * *(float *)(lVar1 + 400) + *(float *)(lVar1 + 0x1a0);
    fVar5 = local_258 * *(float *)(lVar1 + 0x174) + fStack_254 * *(float *)(lVar1 + 0x184) +
            fStack_250 * *(float *)(lVar1 + 0x194) + *(float *)(lVar1 + 0x1a4);
    fVar6 = local_258 * *(float *)(lVar1 + 0x178) + fStack_254 * *(float *)(lVar1 + 0x188) +
            fStack_250 * *(float *)(lVar1 + 0x198) + *(float *)(lVar1 + 0x1a8);
    fVar7 = local_258 * *(float *)(lVar1 + 0x17c) + fStack_254 * *(float *)(lVar1 + 0x18c) +
            fStack_250 * *(float *)(lVar1 + 0x19c) + *(float *)(lVar1 + 0x1ac);
    fVar8 = fVar4 - (local_268 * *(float *)(this + 0x170) + fStack_264 * *(float *)(this + 0x180) +
                     fStack_260 * *(float *)(this + 400) + *(float *)(this + 0x1a0));
    fVar9 = fVar5 - (local_268 * *(float *)(this + 0x174) + fStack_264 * *(float *)(this + 0x184) +
                     fStack_260 * *(float *)(this + 0x194) + *(float *)(this + 0x1a4));
    fVar10 = fVar6 - (local_268 * *(float *)(this + 0x178) + fStack_264 * *(float *)(this + 0x188) +
                      fStack_260 * *(float *)(this + 0x198) + *(float *)(this + 0x1a8));
    if (param_2 * param_2 < fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8) {
      local_248 = param_3 * (*(float *)(lVar1 + 0x1a0) - fVar4) + fVar4;
      fStack_244 = param_3 * (*(float *)(lVar1 + 0x1a4) - fVar5) + fVar5;
      fStack_240 = param_3 * (*(float *)(lVar1 + 0x1a8) - fVar6) + fVar6;
      fStack_23c = param_3 * (*(float *)(lVar1 + 0x1ac) - fVar7) + fVar7;
      hkpRigidBody::setPosition(this);
      hkpEntity::activate((hkpEntity *)this);
      (**(code **)(*(long *)(this + 0x150) + 0xa0))(this + 0x150,lVar1 + 0x230);
      hkpEntity::activate((hkpEntity *)this);
      (**(code **)(*(long *)(this + 0x150) + 0xa8))(this + 0x150,lVar1 + 0x240);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


// hkpConstraintDataUtils::convertToPowered(hkpConstraintData*, hkpConstraintMotor*, bool)  Linux 0x140b650

/* hkpConstraintDataUtils::convertToPowered(hkpConstraintData*, hkpConstraintMotor*, bool) */

void hkpConstraintDataUtils::convertToPowered
               (hkpConstraintData *param_1,hkpConstraintMotor *param_2,bool param_3)

{
  int iVar1;
  undefined7 in_register_00000011;
  ulong uVar2;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  uVar2 = CONCAT71(in_register_00000011,param_3) & 0xffffffff;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = (**(code **)(*(long *)param_1 + 0x28))();
  if (iVar1 == 7) {
    hkpRagdollConstraintData::setTwistMotor((hkpRagdollConstraintData *)param_1,param_2);
    hkpRagdollConstraintData::setPlaneMotor((hkpRagdollConstraintData *)param_1,param_2);
    hkpRagdollConstraintData::setConeMotor((hkpRagdollConstraintData *)param_1,param_2);
    hkpRagdollConstraintData::setMotorsEnabled((hkpRagdollConstraintData *)param_1,0,uVar2);
  }
  else if (iVar1 == 0x1b) {
    hkp6DofConstraintData::setAngularMotor((hkp6DofConstraintData *)param_1,3,param_2);
    hkp6DofConstraintData::setAngularMotorsEnabled((hkp6DofConstraintData *)param_1,SUB81(uVar2,0));
    (**(code **)(*(long *)param_1 + 0xb8))(param_1);
  }
  else if (iVar1 == 2) {
    hkpLimitedHingeConstraintData::setMotor((hkpLimitedHingeConstraintData *)param_1,param_2);
    hkpLimitedHingeConstraintData::setMotorEnabled((hkpLimitedHingeConstraintData *)param_1,0,uVar2)
    ;
  }
  else {
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_248,"Cannot convert constraint data to a powered constraint.");
    hkErrorFwd::messageWarning(-0x5445e4cc,local_228,"Data/hkpConstraintDataUtils.cpp",0x53);
    hkErrStream::~hkErrStream(ahStack_248);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// hkpConstraintDataUtils::getConstraintMotors(hkpConstraintData const*, hkpConstraintMotor*&, hkpConstraintMotor*&, hkpConstraintMotor*&)  Linux 0x140b070

/* hkpConstraintDataUtils::getConstraintMotors(hkpConstraintData const*, hkpConstraintMotor*&,
   hkpConstraintMotor*&, hkpConstraintMotor*&) */

undefined8
hkpConstraintDataUtils::getConstraintMotors
          (hkpConstraintData *param_1,hkpConstraintMotor **param_2,hkpConstraintMotor **param_3,
          hkpConstraintMotor **param_4)

{
  int iVar1;
  undefined8 uVar2;
  hkpConstraintMotor *phVar3;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = (**(code **)(*(long *)param_1 + 0x28))();
  if (iVar1 == 7) {
    phVar3 = (hkpConstraintMotor *)
             hkpRagdollConstraintData::getTwistMotor((hkpRagdollConstraintData *)param_1);
    *param_2 = phVar3;
    phVar3 = (hkpConstraintMotor *)
             hkpRagdollConstraintData::getConeMotor((hkpRagdollConstraintData *)param_1);
    *param_3 = phVar3;
    phVar3 = (hkpConstraintMotor *)
             hkpRagdollConstraintData::getPlaneMotor((hkpRagdollConstraintData *)param_1);
    *param_4 = phVar3;
    uVar2 = 0;
  }
  else if (iVar1 == 0x1b) {
    phVar3 = (hkpConstraintMotor *)
             hkp6DofConstraintData::getAngularMotor((hkp6DofConstraintData *)param_1,0);
    *param_2 = phVar3;
    phVar3 = (hkpConstraintMotor *)
             hkp6DofConstraintData::getAngularMotor((hkp6DofConstraintData *)param_1,1);
    *param_3 = phVar3;
    phVar3 = (hkpConstraintMotor *)
             hkp6DofConstraintData::getAngularMotor((hkp6DofConstraintData *)param_1,2);
    *param_4 = phVar3;
    uVar2 = 0;
  }
  else if (iVar1 == 2) {
    *param_2 = *(hkpConstraintMotor **)(param_1 + 200);
    uVar2 = 0;
    *param_3 = (hkpConstraintMotor *)0x0;
    *param_4 = (hkpConstraintMotor *)0x0;
  }
  else {
    *param_4 = (hkpConstraintMotor *)0x0;
    *param_3 = (hkpConstraintMotor *)0x0;
    *param_2 = (hkpConstraintMotor *)0x0;
    hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
    hkOstream::operator<<((hkOstream *)ahStack_258,"This type of constraint does not have motors");
    hkErrorFwd::messageWarning(-0x54451dcd,local_238,"Data/hkpConstraintDataUtils.cpp",0x108);
    hkErrStream::~hkErrStream(ahStack_258);
    uVar2 = 1;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


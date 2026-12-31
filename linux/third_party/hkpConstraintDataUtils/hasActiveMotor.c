// hkpConstraintDataUtils::hasActiveMotor(hkpConstraintData const*)  Linux 0x140a7c0

/* hkpConstraintDataUtils::hasActiveMotor(hkpConstraintData const*) */

undefined8 hkpConstraintDataUtils::hasActiveMotor(hkpConstraintData *param_1)

{
  char cVar1;
  int iVar2;
  hkpConstraintMotor *phVar3;
  undefined8 uVar4;
  
  if (param_1 != (hkpConstraintData *)0x0) {
    iVar2 = (**(code **)(*(long *)param_1 + 0x28))();
    if (iVar2 == 7) {
      if (param_1[0xc2] == (hkpConstraintData)0x0) {
        return 0;
      }
      phVar3 = (hkpConstraintMotor *)
               hkpRagdollConstraintData::getMotor((hkpRagdollConstraintData *)param_1,0);
      cVar1 = isMotorActive(phVar3);
      if (cVar1 != '\0') {
        return 1;
      }
      phVar3 = (hkpConstraintMotor *)
               hkpRagdollConstraintData::getMotor((hkpRagdollConstraintData *)param_1,1);
      cVar1 = isMotorActive(phVar3);
      if (cVar1 != '\0') {
        return 1;
      }
      phVar3 = (hkpConstraintMotor *)
               hkpRagdollConstraintData::getMotor((hkpRagdollConstraintData *)param_1,2);
      cVar1 = isMotorActive(phVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      return 1;
    }
    if (iVar2 != 0x1b) {
      if (iVar2 != 2) {
        return 0;
      }
      if (param_1[0xc2] == (hkpConstraintData)0x0) {
        return 0;
      }
      uVar4 = isMotorActive(*(hkpConstraintMotor **)(param_1 + 200));
      return uVar4;
    }
    if (param_1[0xd2] != (hkpConstraintData)0x0) {
      phVar3 = (hkpConstraintMotor *)
               hkp6DofConstraintData::getAngularMotor((hkp6DofConstraintData *)param_1,0);
      cVar1 = isMotorActive(phVar3);
      if (cVar1 != '\0') {
        return 1;
      }
      phVar3 = (hkpConstraintMotor *)
               hkp6DofConstraintData::getAngularMotor((hkp6DofConstraintData *)param_1,1);
      cVar1 = isMotorActive(phVar3);
      if (cVar1 != '\0') {
        return 1;
      }
      phVar3 = (hkpConstraintMotor *)
               hkp6DofConstraintData::getAngularMotor((hkp6DofConstraintData *)param_1,2);
      cVar1 = isMotorActive(phVar3);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    if ((((param_1[0x1b2] != (hkpConstraintData)0x0) &&
         (cVar1 = isMotorActive(*(hkpConstraintMotor **)(param_1 + 0x1b8)), cVar1 != '\0')) ||
        ((param_1[0x1d2] != (hkpConstraintData)0x0 &&
         (cVar1 = isMotorActive(*(hkpConstraintMotor **)(param_1 + 0x1d8)), cVar1 != '\0')))) ||
       ((param_1[0x1f2] != (hkpConstraintData)0x0 &&
        (cVar1 = isMotorActive(*(hkpConstraintMotor **)(param_1 + 0x1f8)), cVar1 != '\0')))) {
      return 1;
    }
  }
  return 0;
}


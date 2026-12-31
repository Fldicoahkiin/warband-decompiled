// FUN_01190350  Linux 0x1190350

void FUN_01190350(hkVariant *param_1,hkVariant *param_2)

{
  float *pfVar1;
  float *pfVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkVersionUtil::renameMember(param_1,"targetGain",param_2,"newTargetGain");
  hkVersionUtil::renameMember(param_1,"lookAtGain",param_2,"onOffGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"lookAtLimit");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"limitAngleDegrees");
  pfVar1 = (float *)hkClassMemberAccessor::asReal(ahStack_28,0);
  pfVar2 = (float *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *pfVar1 = *pfVar2 * 57.29578;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"lookUpAngle");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"lookUpAngleDegrees");
  pfVar1 = (float *)hkClassMemberAccessor::asReal(ahStack_28,0);
  pfVar2 = (float *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *pfVar1 = *pfVar2 * 57.29578;
  return;
}


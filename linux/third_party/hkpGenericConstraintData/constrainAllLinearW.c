// hkpGenericConstraintData::constrainAllLinearW(int*&, hkVector4f*&, hkpGenericConstraintDataScheme const&, hkpGenericConstraintDataParameters&, hkpConstraintQueryIn const&, hkpConstraintQueryOut&) const  Linux 0x12903c0

/* hkpGenericConstraintData::constrainAllLinearW(int*&, hkVector4f*&, hkpGenericConstraintDataScheme
   const&, hkpGenericConstraintDataParameters&, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)
   const */

void hkpGenericConstraintData::constrainAllLinearW
               (int **param_1,hkVector4f **param_2,hkpGenericConstraintDataScheme *param_3,
               hkpGenericConstraintDataParameters *param_4,hkpConstraintQueryIn *param_5,
               hkpConstraintQueryOut *param_6)

{
  undefined8 in_stack_00000008;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_58 = *(undefined8 *)param_5;
  uStack_50 = *(undefined8 *)(param_5 + 8);
  local_48 = *(undefined8 *)(param_5 + 0x10);
  uStack_40 = *(undefined8 *)(param_5 + 0x18);
  local_38 = 0x3f800000;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  hk1dLinearBilateralConstraintBuildJacobian(&local_58,param_6,in_stack_00000008);
  local_38 = 0;
  uStack_34 = 0x3f800000;
  uStack_30 = 0;
  uStack_2c = 0;
  hk1dLinearBilateralConstraintBuildJacobian(&local_58,param_6,in_stack_00000008);
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0x3f800000;
  uStack_2c = 0;
  hk1dLinearBilateralConstraintBuildJacobian(&local_58,param_6,in_stack_00000008);
  *(int *)(param_5 + 0xc0) = *(int *)(param_5 + 0xc0) + 3;
  return;
}


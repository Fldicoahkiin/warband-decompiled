// hkpGenericConstraintData::setLinearFrictionW(int*&, hkVector4f*&, hkpGenericConstraintDataScheme&, hkpGenericConstraintDataParameters&, hkpConstraintQueryIn const&, hkpConstraintQueryOut&) const  Linux 0x1290470

/* hkpGenericConstraintData::setLinearFrictionW(int*&, hkVector4f*&,
   hkpGenericConstraintDataScheme&, hkpGenericConstraintDataParameters&, hkpConstraintQueryIn
   const&, hkpConstraintQueryOut&) const */

void __thiscall
hkpGenericConstraintData::setLinearFrictionW
          (hkpGenericConstraintData *this,int **param_1,hkVector4f **param_2,
          hkpGenericConstraintDataScheme *param_3,hkpGenericConstraintDataParameters *param_4,
          hkpConstraintQueryIn *param_5,hkpConstraintQueryOut *param_6)

{
  int *piVar1;
  hkVector4f *phVar2;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  long local_10;
  
  piVar1 = *param_1;
  local_10 = *(long *)(param_6 + 8);
  *param_1 = piVar1 + 1;
  local_28 = *(undefined8 *)(param_4 + (long)piVar1[1] * 0x10 + 0x20);
  uStack_20 = *(undefined8 *)(param_4 + (long)piVar1[1] * 0x10 + 0x20 + 8);
  phVar2 = *param_2;
  local_38 = *(float *)param_4 - *(float *)(param_4 + 0x10);
  fStack_34 = *(float *)(param_4 + 4) - *(float *)(param_4 + 0x14);
  fStack_30 = *(float *)(param_4 + 8) - *(float *)(param_4 + 0x18);
  fStack_2c = *(float *)(param_4 + 0xc) - *(float *)(param_4 + 0x1c);
  *param_2 = phVar2 + 0x10;
  local_18 = *(undefined4 *)phVar2;
  local_10 = local_10 + (long)*(int *)(param_4 + 0xc0) * 8;
  hk1dLinearFrictionBuildJacobian(&local_38,param_5);
  *(int *)(param_4 + 0xc0) = *(int *)(param_4 + 0xc0) + 1;
  return;
}


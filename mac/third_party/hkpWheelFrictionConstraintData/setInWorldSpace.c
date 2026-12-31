// hkpWheelFrictionConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  macOS 0x100833850

void FUN_100833850(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  float *param_5,float *param_6)

{
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  local_48 = param_5[1] * param_6[2] - param_5[2] * param_6[1];
  local_44 = param_5[2] * *param_6 - param_6[2] * *param_5;
  local_40 = param_6[1] * *param_5 - param_5[1] * *param_6;
  local_3c = 0;
  FUN_1007fab20(param_1 + 0x30,param_2,&local_48);
  FUN_1007fab20(param_1 + 0x40,param_2,param_5);
  FUN_1007fab20(param_1 + 0x50,param_2,param_6);
  FUN_1007fac60(param_1 + 0x60,param_2,param_4);
  FUN_1007fab20(param_1 + 0x70,param_3,&local_48);
  FUN_1007fab20(param_1 + 0x80,param_3,param_5);
  FUN_1007fab20(param_1 + 0x90,param_3,param_6);
  FUN_1007fac60(param_1 + 0xa0,param_3,param_4);
  return;
}


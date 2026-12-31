// hkpRagdollConstraintData::setAsymmetricConeAngle(float, float)  macOS 0x1008392c0

void FUN_1008392c0(float param_1,float param_2,long param_3)

{
  undefined1 local_28 [16];
  
  FUN_100817120((param_1 + param_2) * -0.5,local_28,param_3 + 0x80);
  FUN_1007fae20(param_3 + 0x70,local_28,param_3 + 0x70);
  *(float *)(param_3 + 0x90) =
       *(float *)(param_3 + 0x74) * *(float *)(param_3 + 0x88) -
       *(float *)(param_3 + 0x78) * *(float *)(param_3 + 0x84);
  *(float *)(param_3 + 0x94) =
       *(float *)(param_3 + 0x78) * *(float *)(param_3 + 0x80) -
       *(float *)(param_3 + 0x88) * *(float *)(param_3 + 0x70);
  *(float *)(param_3 + 0x98) =
       *(float *)(param_3 + 0x84) * *(float *)(param_3 + 0x70) -
       *(float *)(param_3 + 0x74) * *(float *)(param_3 + 0x80);
  *(undefined4 *)(param_3 + 0x9c) = 0;
  *(float *)(param_3 + 0x15c) = (param_2 - param_1) * 0.5;
  return;
}


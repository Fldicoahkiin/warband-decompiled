// hkpSampledHeightFieldShape::castRayCoarseTree(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008d1a80

void FUN_1008d1a80(long param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  DAT_103b92910 = 1;
  local_18 = *param_2 * *(float *)(param_1 + 0x60);
  fStack_14 = param_2[1] * *(float *)(param_1 + 100);
  fStack_10 = param_2[2] * *(float *)(param_1 + 0x68);
  fStack_c = param_2[3] * *(float *)(param_1 + 0x6c);
  local_28 = param_2[4] * *(float *)(param_1 + 0x60);
  fStack_24 = param_2[5] * *(float *)(param_1 + 100);
  fStack_20 = param_2[6] * *(float *)(param_1 + 0x68);
  fStack_1c = param_2[7] * *(float *)(param_1 + 0x6c);
  FUN_1008d1e90(param_1,&local_18,&local_28,param_3,param_4);
  return;
}


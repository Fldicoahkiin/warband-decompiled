// hkSimpleLocalFrame::getNearbyFrames(hkVector4f const&, float, hkLocalFrameCollector&) const  macOS 0x10080cb30

void FUN_10080cb30(float param_1,long param_2,float *param_3,long *param_4)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 local_38 [24];
  
  fVar3 = *param_3 - *(float *)(param_2 + 0x40);
  fVar5 = param_3[1] - *(float *)(param_2 + 0x44);
  fVar4 = param_3[2] - *(float *)(param_2 + 0x48);
  fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
  fVar3 = 0.0;
  if (0.0 < fVar4) {
    fVar3 = SQRT(fVar4);
  }
  if (fVar3 <= param_1) {
    (**(code **)(*param_4 + 0x28))(param_4,param_2);
  }
  if (0 < *(int *)(param_2 + 0x58)) {
    FUN_1007fac60(local_38,param_2 + 0x10,param_3);
    if (0 < *(int *)(param_2 + 0x58)) {
      lVar2 = 0;
      do {
        plVar1 = *(long **)(*(long *)(param_2 + 0x50) + lVar2 * 8);
        (**(code **)(*plVar1 + 0x40))(param_1,plVar1,local_38,param_4);
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < *(int *)(param_2 + 0x58));
    }
  }
  return;
}


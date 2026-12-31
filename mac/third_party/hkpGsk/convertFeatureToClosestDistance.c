// hkpGsk::convertFeatureToClosestDistance(hkVector4f const&, hkpGskOut&)  macOS 0x100785ef0

void FUN_100785ef0(int *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  param_3[8] = *(float *)((long)param_2 + 0xc);
  uVar2 = param_2[1];
  *(undefined8 *)param_3 = *param_2;
  *(undefined8 *)(param_3 + 2) = uVar2;
  if (*param_1 == 1) {
    uVar2 = *(undefined8 *)(param_1 + 10);
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_3 + 6) = uVar2;
    return;
  }
  if (param_1[1] == 1) {
    fVar1 = *(float *)((long)param_2 + 0xc);
    param_3[4] = *param_3 * fVar1 + (float)param_1[0x28];
    param_3[5] = param_3[1] * fVar1 + (float)param_1[0x29];
    param_3[6] = param_3[2] * fVar1 + (float)param_1[0x2a];
    param_3[7] = fVar1 * param_3[3] + (float)param_1[0x2b];
    return;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_3 + 6) = uVar2;
  return;
}


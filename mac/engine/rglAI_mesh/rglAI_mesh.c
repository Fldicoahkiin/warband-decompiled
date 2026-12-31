// rglAI_mesh::rglAI_mesh()  macOS 0x10090d9f6

void FUN_10090d9f6(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[0x18] = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined **)(param_1 + 0x16) = &DAT_101464bd0;
  param_1[0x20] = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined **)(param_1 + 0x1e) = &DAT_101464bf8;
  param_1[0x28] = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined **)(param_1 + 0x26) = &DAT_101464c20;
  *param_1 = 0;
  param_1[0x34] = 0x3f800000;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  fVar1 = (float)*(undefined8 *)(param_1 + 0x35);
  fVar3 = (float)((ulong)*(undefined8 *)(param_1 + 0x35) >> 0x20);
  fVar2 = SQRT(fVar1 * fVar1 + 1.0 + fVar3 * fVar3);
  if (fVar2 <= 1e-10) {
    *(undefined8 *)(param_1 + 0x34) = 0x3f80000000000000;
    fVar3 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    param_1[0x34] = fVar2;
    param_1[0x35] = fVar1 * fVar2;
    fVar3 = fVar3 * fVar2;
  }
  param_1[0x36] = fVar3;
  param_1[0x2a] = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x37] = 1;
  return;
}


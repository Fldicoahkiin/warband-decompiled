// rglScene::get_shadow_dir(rglVec3 const&, rglVec3&, rglVec3&)  macOS 0x10090ccf8

void FUN_10090ccf8(long param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  param_3[0] = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_4[0] = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  lVar3 = *(long *)(param_1 + 0x140);
  if (*(long *)(param_1 + 0x148) != lVar3) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(lVar3 + uVar2 * 8);
      if ((*piVar1 == 2) && ((*(byte *)(piVar1 + 0x1b) & 1) == 0)) {
        uVar8 = *(undefined8 *)(piVar1 + 0x11);
        fVar10 = (float)*(undefined8 *)(piVar1 + 0x13);
        uVar6 = *(undefined8 *)(piVar1 + 1);
        fVar5 = (float)*(undefined8 *)(piVar1 + 3);
      }
      else {
        fVar4 = (float)*param_2 - (float)*(undefined8 *)(piVar1 + 9);
        fVar11 = (float)((ulong)*param_2 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(piVar1 + 9) >> 0x20);
        fVar9 = *(float *)(param_2 + 1) - (float)piVar1[0xb];
        fVar5 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar4 * fVar4);
        fVar10 = 0.0;
        uVar8 = 0x3f80000000000000;
        if (1e-10 < fVar5) {
          fVar7 = 1.0 / fVar5;
          fVar10 = fVar9 * fVar7;
          uVar8 = CONCAT44(fVar11 * fVar7,fVar4 * fVar7);
        }
        fVar5 = 1.0 / (fVar5 * fVar5);
        uVar6 = CONCAT44(fVar5 * (float)((ulong)*(undefined8 *)(piVar1 + 1) >> 0x20),
                         fVar5 * (float)*(undefined8 *)(piVar1 + 1));
        fVar5 = fVar5 * (float)piVar1[3];
      }
      fVar4 = (float)((ulong)uVar6 >> 0x20);
      fVar11 = (float)uVar6 + fVar4 + fVar5;
      *param_3 = (float)uVar8 * 0.33 * fVar11 + *param_3;
      param_3[1] = (float)((ulong)uVar8 >> 0x20) * 0.33 * fVar11 + param_3[1];
      param_3[2] = fVar11 * fVar10 * 0.33 + param_3[2];
      *param_4 = *param_4 + (float)uVar6;
      param_4[1] = param_4[1] + fVar4;
      param_4[2] = param_4[2] + fVar5;
      uVar2 = uVar2 + 1;
      lVar3 = *(long *)(param_1 + 0x140);
    } while (uVar2 < (ulong)(*(long *)(param_1 + 0x148) - lVar3 >> 3));
  }
  fVar10 = *param_3;
  fVar5 = (float)*(undefined8 *)(param_3 + 1);
  fVar4 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar11 = SQRT(fVar4 * fVar4 + fVar10 * fVar10 + fVar5 * fVar5);
  if (fVar11 <= 1e-10) {
    param_3[0] = 0.0;
    param_3[1] = 1.0;
    fVar4 = 0.0;
  }
  else {
    fVar11 = 1.0 / fVar11;
    *param_3 = fVar10 * fVar11;
    param_3[1] = fVar5 * fVar11;
    fVar4 = fVar4 * fVar11;
  }
  param_3[2] = fVar4;
  if (0.95 < *param_4) {
    *param_4 = 0.95;
  }
  if (0.95 < param_4[1]) {
    param_4[1] = 0.95;
  }
  if (0.95 < param_4[2]) {
    param_4[2] = 0.95;
  }
  return;
}


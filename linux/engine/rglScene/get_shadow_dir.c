// rglScene::get_shadow_dir(rglVec3 const&, rglVec3&, rglVec3&)  Linux 0xedab30

/* rglScene::get_shadow_dir(rglVec3 const&, rglVec3&, rglVec3&) */

void __thiscall
rglScene::get_shadow_dir(rglScene *this,rglVec3 *param_1,rglVec3 *param_2,rglVec3 *param_3)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar4 = 0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  lVar1 = *(long *)(this + 0x148);
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  lVar3 = *(long *)(this + 0x140);
  if (lVar1 - lVar3 >> 3 != 0) {
    do {
      piVar2 = *(int **)(lVar3 + uVar4 * 8);
      if ((*piVar2 == 2) && ((*(byte *)(piVar2 + 0x1b) & 1) == 0)) {
        fVar9 = (float)piVar2[0x13] * 0.33;
        fVar7 = (float)piVar2[0x12] * 0.33;
        fVar8 = (float)piVar2[0x11] * 0.33;
        fVar6 = (float)piVar2[1];
        fVar11 = (float)piVar2[2];
        fVar10 = (float)piVar2[3];
      }
      else {
        fVar7 = *(float *)(param_1 + 4) - (float)piVar2[10];
        fVar9 = *(float *)param_1 - (float)piVar2[9];
        fVar11 = *(float *)(param_1 + 8) - (float)piVar2[0xb];
        fVar8 = fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11;
        fVar6 = SQRT(fVar8);
        if (NAN(fVar6)) {
          fVar6 = sqrtf(fVar8);
        }
        if (1e-10 < fVar6) {
          fVar10 = 1.0 / fVar6;
          fVar8 = fVar9 * fVar10 * 0.33;
          fVar7 = fVar7 * fVar10 * 0.33;
          fVar9 = fVar11 * fVar10 * 0.33;
        }
        else {
          fVar7 = 0.33;
          fVar8 = 0.0;
          fVar9 = 0.0;
        }
        fVar6 = 1.0 / (fVar6 * fVar6);
        fVar10 = (float)piVar2[3] * fVar6;
        fVar11 = (float)piVar2[2] * fVar6;
        fVar6 = fVar6 * (float)piVar2[1];
      }
      uVar4 = uVar4 + 1;
      fVar5 = fVar11 + fVar6 + fVar10;
      *(float *)param_2 = fVar8 * fVar5 + *(float *)param_2;
      *(float *)(param_2 + 4) = fVar7 * fVar5 + *(float *)(param_2 + 4);
      *(float *)(param_2 + 8) = fVar5 * fVar9 + *(float *)(param_2 + 8);
      *(float *)param_3 = fVar6 + *(float *)param_3;
      *(float *)(param_3 + 4) = *(float *)(param_3 + 4) + fVar11;
      *(float *)(param_3 + 8) = *(float *)(param_3 + 8) + fVar10;
      lVar3 = *(long *)(this + 0x140);
    } while (uVar4 < (ulong)(*(long *)(this + 0x148) - lVar3 >> 3));
  }
  rglVec3::normalize(param_2);
  if (0.95 < *(float *)param_3) {
    *(undefined4 *)param_3 = 0x3f733333;
  }
  if (0.95 < *(float *)(param_3 + 4)) {
    *(undefined4 *)(param_3 + 4) = 0x3f733333;
  }
  if (0.95 < *(float *)(param_3 + 8)) {
    *(undefined4 *)(param_3 + 8) = 0x3f733333;
  }
  return;
}


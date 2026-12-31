// FUN_100027650  macOS 0x100027650

void FUN_100027650(long param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  
  lVar9 = *(long *)(param_2 + 0x30);
  fVar1 = *(float *)(lVar9 + 0x1c0);
  fVar2 = *(float *)(lVar9 + 0x1c4);
  fVar3 = *(float *)(lVar9 + 0x1c8);
  fVar4 = *(float *)(lVar9 + 400);
  fVar5 = *(float *)(lVar9 + 0x194);
  fVar6 = *(float *)(lVar9 + 0x198);
  fVar7 = *param_3;
  fVar11 = (float)_sinf();
  fVar12 = (float)_cosf(ABS(fVar7));
  uVar13 = 0;
  if (1.1920929e-07 <= ABS(fVar11 / fVar12)) {
    uVar13 = _atan2f();
  }
  if (fVar7 < 0.0) {
    uVar13 = uVar13 ^ 0x80000000;
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar9 = 0;
    lVar10 = 0x16;
    do {
      if (*(char *)(*(long *)(param_1 + 0x18) + lVar9) == '\0') {
        *(undefined4 *)(*(long *)(param_3 + 2) + lVar9 * 4) = 0;
      }
      else {
        lVar8 = *(long *)(param_2 + 0x98);
        if (1.1920929e-07 <=
            ((*(float *)(lVar8 + lVar10 * 4) - fVar3) * fVar6 +
            (*(float *)(lVar8 + -4 + lVar10 * 4) - fVar2) * fVar5 +
            (*(float *)(lVar8 + -8 + lVar10 * 4) - fVar1) * fVar4) * *param_3) {
          *(float *)(*(long *)(param_3 + 2) + lVar9 * 4) = *param_3;
        }
        else {
          *(uint *)(*(long *)(param_3 + 2) + lVar9 * 4) = uVar13;
        }
      }
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x38;
    } while ((int)lVar9 < *(int *)(param_1 + 0x20));
  }
  return;
}


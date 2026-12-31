// thunk_FUN_10075ef90  macOS 0x10075ef80

void thunk_FUN_10075ef90(long param_1,long param_2,long param_3,long param_4,float *param_5,
                        float *param_6,float *param_7,float *param_8)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(char *)(param_1 + 2) != '\0') {
    lVar1 = *(long *)(param_2 + 0x30);
    lVar2 = *(long *)(param_2 + 0x38);
    fVar7 = *(float *)(param_3 + 0x30) - *(float *)(lVar1 + 0x70);
    fVar5 = *(float *)(param_3 + 0x34) - *(float *)(lVar1 + 0x74);
    fVar6 = *(float *)(param_3 + 0x38) - *(float *)(lVar1 + 0x78);
    fVar11 = *(float *)(param_4 + 0x30) - *(float *)(lVar2 + 0x70);
    fVar3 = *(float *)(param_4 + 0x34) - *(float *)(lVar2 + 0x74);
    fVar10 = *(float *)(param_4 + 0x38) - *(float *)(lVar2 + 0x78);
    fVar8 = *(float *)(lVar1 + 0x40) * fVar7;
    *param_5 = fVar8;
    fVar9 = *(float *)(lVar1 + 0x44) * fVar7;
    param_5[1] = fVar9;
    fVar4 = *(float *)(lVar1 + 0x48) * fVar7;
    param_5[2] = fVar4;
    fVar7 = fVar7 * *(float *)(lVar1 + 0x4c);
    param_5[3] = fVar7;
    fVar8 = *(float *)(lVar1 + 0x50) * fVar5 + fVar8;
    *param_5 = fVar8;
    fVar9 = *(float *)(lVar1 + 0x54) * fVar5 + fVar9;
    param_5[1] = fVar9;
    fVar4 = *(float *)(lVar1 + 0x58) * fVar5 + fVar4;
    param_5[2] = fVar4;
    fVar7 = fVar5 * *(float *)(lVar1 + 0x5c) + fVar7;
    param_5[3] = fVar7;
    *param_5 = *(float *)(lVar1 + 0x60) * fVar6 + fVar8;
    param_5[1] = *(float *)(lVar1 + 100) * fVar6 + fVar9;
    param_5[2] = *(float *)(lVar1 + 0x68) * fVar6 + fVar4;
    param_5[3] = fVar6 * *(float *)(lVar1 + 0x6c) + fVar7;
    fVar8 = *(float *)(lVar2 + 0x40) * fVar11;
    *param_6 = fVar8;
    fVar4 = *(float *)(lVar2 + 0x44) * fVar11;
    param_6[1] = fVar4;
    fVar5 = *(float *)(lVar2 + 0x48) * fVar11;
    param_6[2] = fVar5;
    fVar11 = fVar11 * *(float *)(lVar2 + 0x4c);
    param_6[3] = fVar11;
    fVar8 = *(float *)(lVar2 + 0x50) * fVar3 + fVar8;
    *param_6 = fVar8;
    fVar4 = *(float *)(lVar2 + 0x54) * fVar3 + fVar4;
    param_6[1] = fVar4;
    fVar5 = *(float *)(lVar2 + 0x58) * fVar3 + fVar5;
    param_6[2] = fVar5;
    fVar11 = fVar3 * *(float *)(lVar2 + 0x5c) + fVar11;
    param_6[3] = fVar11;
    fVar8 = *(float *)(lVar2 + 0x60) * fVar10 + fVar8;
    *param_6 = fVar8;
    fVar4 = *(float *)(lVar2 + 100) * fVar10 + fVar4;
    param_6[1] = fVar4;
    fVar5 = *(float *)(lVar2 + 0x68) * fVar10 + fVar5;
    param_6[2] = fVar5;
    param_6[3] = fVar10 * *(float *)(lVar2 + 0x6c) + fVar11;
    lVar1 = *(long *)(param_2 + 0x30);
    lVar2 = *(long *)(param_2 + 0x38);
    fVar3 = *(float *)(lVar1 + 0x30);
    if (*(float *)(lVar1 + 0x30) <= *(float *)(lVar1 + 0x34)) {
      fVar3 = *(float *)(lVar1 + 0x34);
    }
    if (fVar3 <= *(float *)(lVar1 + 0x38)) {
      fVar3 = *(float *)(lVar1 + 0x38);
    }
    fVar11 = *(float *)(lVar2 + 0x30);
    if (*(float *)(lVar2 + 0x30) <= *(float *)(lVar2 + 0x34)) {
      fVar11 = *(float *)(lVar2 + 0x34);
    }
    if (fVar11 <= *(float *)(lVar2 + 0x38)) {
      fVar11 = *(float *)(lVar2 + 0x38);
    }
    fVar6 = param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5;
    fVar9 = 0.0;
    fVar7 = 0.0;
    if (0.0 < fVar6) {
      fVar10 = fVar6 * 0.5;
      fVar7 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar10 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar10 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar10 * fVar7;
    }
    fVar6 = fVar3;
    if (fVar3 <= fVar11) {
      fVar6 = fVar11;
    }
    fVar8 = fVar5 * fVar5 + fVar4 * fVar4 + fVar8 * fVar8;
    if (0.0 < fVar8) {
      fVar4 = fVar8 * 0.5;
      fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar4 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar4 * fVar8;
      fVar9 = fVar8 * 1.5 - fVar8 * fVar8 * fVar4 * fVar8;
    }
    fVar8 = fVar7 * fVar3;
    if (fVar7 * fVar3 <= fVar11 * fVar9) {
      fVar8 = fVar11 * fVar9;
    }
    if (fVar6 <= 1.1920929e-07) {
      fVar6 = 1.1920929e-07;
    }
    if (fVar8 <= 1.1920929e-07) {
      fVar8 = 1.1920929e-07;
    }
    fVar11 = *(float *)(param_2 + 8) * *(float *)(param_1 + 0xc);
    fVar3 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6
                   );
    fVar3 = (2.0 - fVar6 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar6 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar6 * fVar3) * fVar3 * fVar11;
    if (*(float *)(param_1 + 8) <= fVar3) {
      fVar3 = *(float *)(param_1 + 8);
    }
    *param_7 = fVar3;
    fVar3 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8
                   );
    fVar3 = (2.0 - fVar8 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar8 * fVar3) * fVar3;
    fVar11 = (2.0 - fVar8 * fVar3) * fVar3 * fVar11;
    if (*(float *)(param_1 + 4) <= fVar11) {
      fVar11 = *(float *)(param_1 + 4);
    }
    *param_8 = fVar11;
  }
  return;
}


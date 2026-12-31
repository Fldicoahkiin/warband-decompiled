// FUN_1008aacb0  macOS 0x1008aacb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008aacb0(long param_1,ushort *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (0 < param_3) {
    do {
      uVar5 = *param_2;
      fVar7 = ((float)(uVar5 & 0xf) + 0.5) * _DAT_1012c180c;
      fVar8 = 1.0 - fVar7 * fVar7;
      fVar9 = 0.0;
      if (0.0 < fVar8) {
        fVar9 = SQRT(fVar8);
      }
      param_3 = param_3 + -1;
      fVar8 = fVar7;
      if ((uVar5 & 0x10) != 0) {
        fVar8 = fVar9;
        fVar9 = fVar7;
      }
      if ((uVar5 & 0x40) == 0) {
        fVar9 = -fVar9;
      }
      if ((uVar5 & 0x20) == 0) {
        fVar8 = -fVar8;
      }
      fVar7 = *(float *)(param_1 + 0x54);
      fVar1 = *(float *)(param_1 + 0x58);
      fVar2 = *(float *)(param_1 + 100);
      fVar3 = *(float *)(param_1 + 0x68);
      fVar4 = *(float *)(param_1 + 0x1c);
      lVar6 = (ulong)(uVar5 >> 7 & 1 ^ 1) * 0x10;
      *param_4 = *(float *)(param_1 + 0x30 + lVar6) +
                 fVar4 * (*(float *)(param_1 + 0x60) * fVar9 + *(float *)(param_1 + 0x50) * fVar8);
      param_4[1] = fVar4 * (fVar2 * fVar9 + fVar7 * fVar8) + *(float *)(param_1 + 0x34 + lVar6);
      param_4[2] = fVar4 * (fVar3 * fVar9 + fVar1 * fVar8) + *(float *)(param_1 + 0x38 + lVar6);
      param_4[3] = (float)(uVar5 | 0x3f000000);
      param_2 = param_2 + 1;
      param_4 = param_4 + 4;
    } while (0 < param_3);
  }
  return;
}


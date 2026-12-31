// thunk_FUN_1008a64c0  macOS 0x1008a64b0

void thunk_FUN_1008a64c0(long *param_1,undefined8 *param_2,long param_3)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_44;
  
  iVar6 = *(int *)(param_2 + 1);
  if (0 < iVar6) {
    pfVar4 = (float *)*param_2;
    pfVar3 = (float *)(param_3 + 0xc);
    do {
      pfVar3[-3] = 0.0;
      pfVar3[-2] = 1.0;
      pfVar3[-1] = 0.0;
      *pfVar3 = 3.40282e+38;
      fVar12 = (*(float *)(param_1 + 0xe) + *pfVar4) * *(float *)(param_1 + 0xc);
      if (1.8446726e+19 <= fVar12) {
        fVar12 = 1.8446726e+19;
      }
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      uVar7 = (uint)(fVar12 + 65536.0) >> 7 & 0xffff;
      if ((int)uVar7 < *(int *)((long)param_1 + 0x34) + -1) {
        fVar12 = (*(float *)(param_1 + 0xf) + pfVar4[2]) * *(float *)(param_1 + 0xd);
        if (1.8446726e+19 <= fVar12) {
          fVar12 = 1.8446726e+19;
        }
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        uVar5 = (uint)(fVar12 + 65536.0) >> 7 & 0xffff;
        if ((((int)uVar5 < (int)param_1[7] + -1) &&
            (fVar12 = *pfVar4 * *(float *)(param_1 + 0xc), 0.0 <= fVar12)) &&
           (fVar15 = pfVar4[2] * *(float *)(param_1 + 0xd), 0.0 <= fVar15)) {
          fVar9 = pfVar4[1] * *(float *)((long)param_1 + 100);
          fVar13 = fVar12 - (float)uVar7;
          fVar15 = fVar15 - (float)uVar5;
          cVar2 = (**(code **)(*param_1 + 0xb8))(param_1);
          if (cVar2 == '\0') {
            uVar8 = uVar7 + 1;
            fStack_44 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar8,uVar5);
            fVar10 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar7);
            if (fVar13 + fVar15 <= 1.0) {
              fVar11 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar7,uVar5);
              fVar14 = fVar13 * (fStack_44 - fVar11) + fVar15 * (fVar10 - fVar11) + fVar11;
              fVar13 = -(fStack_44 - fVar11);
              pfVar3[-3] = fVar13;
              fVar10 = -(fVar10 - fVar11);
              pfVar3[-1] = fVar10;
            }
            else {
              fVar11 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar8,uVar5 + 1);
              fVar14 = (fVar13 + -1.0) * (fVar11 - fVar10) +
                       fVar15 * (fVar11 - fStack_44) + fStack_44;
              fVar13 = -(fVar11 - fVar10);
              pfVar3[-3] = fVar13;
              fVar10 = -(fVar11 - fStack_44);
              pfVar3[-1] = fVar10;
            }
          }
          else {
            fStack_44 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar7,uVar5);
            fVar10 = (float)(**(code **)(*param_1 + 0xb0))(param_1);
            uVar8 = uVar7;
            if (fVar15 < fVar13) {
              fVar11 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar7 + 1,uVar5);
              fVar14 = fVar13 * (fVar11 - fStack_44) + fVar15 * (fVar10 - fVar11) + fStack_44;
              fVar13 = -(fVar11 - fStack_44);
              pfVar3[-3] = fVar13;
              fVar10 = -(fVar10 - fVar11);
              pfVar3[-1] = fVar10;
            }
            else {
              fVar11 = (float)(**(code **)(*param_1 + 0xb0))(param_1,uVar7,uVar5 + 1);
              fVar14 = fVar13 * (fVar10 - fVar11) + fVar15 * (fVar11 - fStack_44) + fStack_44;
              fVar13 = -(fVar10 - fVar11);
              pfVar3[-3] = fVar13;
              fVar10 = -(fVar11 - fStack_44);
              pfVar3[-1] = fVar10;
            }
          }
          fVar13 = fVar13 * *(float *)(param_1 + 0xc);
          pfVar3[-3] = fVar13;
          fVar11 = pfVar3[-2] * *(float *)((long)param_1 + 100);
          pfVar3[-2] = fVar11;
          fVar10 = fVar10 * *(float *)(param_1 + 0xd);
          pfVar3[-1] = fVar10;
          *pfVar3 = *pfVar3 * *(float *)((long)param_1 + 0x6c);
          fVar10 = fVar10 * fVar10 + fVar11 * fVar11 + fVar13 * fVar13;
          fVar13 = 0.0;
          if (0.0 < fVar10) {
            fVar11 = fVar10 * 0.5;
            fVar13 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
            fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar11 * fVar13;
            fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar11 * fVar13;
            fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar11 * fVar13;
          }
          fVar10 = pfVar3[-3];
          fVar11 = pfVar3[-2];
          fVar1 = pfVar3[-1];
          pfVar3[-3] = fVar13 * fVar10;
          pfVar3[-2] = fVar13 * fVar11;
          pfVar3[-1] = fVar13 * fVar1;
          *pfVar3 = fVar13 * *pfVar3;
          if ((char)param_1[8] == '\0') {
            fVar12 = (fVar9 - fVar14) * *(float *)((long)param_1 + 0x54);
          }
          else {
            fVar12 = fVar15 * *(float *)(param_1 + 0xb) * fVar13 * fVar1 +
                     (fVar9 - fStack_44) * *(float *)((long)param_1 + 0x54) * fVar13 * fVar11 +
                     (fVar12 - (float)uVar8) * *(float *)(param_1 + 10) * fVar13 * fVar10;
          }
          *pfVar3 = fVar12 - pfVar4[3];
        }
      }
      iVar6 = iVar6 + -1;
      pfVar3 = pfVar3 + 4;
      pfVar4 = pfVar4 + 4;
    } while (0 < iVar6);
  }
  return;
}


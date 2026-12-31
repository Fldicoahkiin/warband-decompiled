// hkcdWingedEdge::find2ClosestMultiTriangles(hkcdWingedEdge&, hkcdWingedEdge&, hkVector4f&, hkcdWingedEdge::Triangle*&, hkcdWingedEdge::Triangle*&)  Windows 0x735100

void FUN_00735100(float param_1,int param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 3.40282e+38;
  iVar6 = *(int *)((int)param_1 + 0x10) + -1;
  local_8 = 0.0;
  local_4 = 0.0;
  if (-1 < iVar6) {
    pfVar7 = (float *)(iVar6 * 0x50 + 0xfb0 + (int)param_1);
    do {
      if ((*pfVar7 * *pfVar7 <= local_10) && (iVar4 = *(int *)(param_2 + 0x10) + -1, 0 < iVar4)) {
        pfVar5 = (float *)(iVar4 * 0x50 + 0xfb0 + param_2);
        do {
          if (*pfVar5 * *pfVar5 <= local_10) {
            fVar3 = pfVar7[-0xe] * pfVar5[-0xe] +
                    pfVar5[-0x10] * pfVar7[-0x10] + pfVar5[-0xf] * pfVar7[-0xf];
            if (-0.5 <= fVar3) {
              local_14 = *pfVar7;
              local_c = *pfVar5;
              fVar2 = local_14 - local_c * fVar3;
              fVar1 = local_c - local_14 * fVar3;
              if (fVar2 <= 1.1920929e-07) {
                if (local_14 <= 1.1920929e-07) {
LAB_00735314:
                  param_1 = 0.5;
                  local_18 = 0.5;
                  local_14 = -fVar3 * fVar3;
                }
                else {
                  param_1 = 0.0;
                  local_18 = 1.0;
                  local_14 = local_c * local_c;
                }
              }
              else if (fVar1 <= 1.1920929e-07) {
                if (local_c <= 0.0) goto LAB_00735314;
                param_1 = 1.0;
                local_18 = 0.0;
                local_14 = local_14 * local_14;
              }
              else {
                if (fVar2 <= fVar1) {
                  local_14 = fVar2 / fVar1;
                  fVar1 = local_14 * fVar3 + 1.0;
                  local_18 = 1.0 / fVar1;
                  param_1 = local_14 * local_18;
                  local_c = local_c / fVar1;
                  local_14 = local_c * local_14;
                }
                else {
                  local_c = fVar1 / fVar2;
                  fVar1 = local_c * fVar3 + 1.0;
                  param_1 = 1.0 / fVar1;
                  local_18 = param_1 * local_c;
                  local_14 = local_14 / fVar1;
                  local_c = local_14 * local_c;
                }
                local_14 = local_c * fVar3 + local_14;
                local_14 = local_c * (1.0 - fVar3 * fVar3) * local_c + local_14 * local_14;
              }
              if (local_14 < local_10) {
                local_8 = param_1;
                *param_4 = (int)(pfVar7 + -0x10);
                local_4 = local_18;
                *param_5 = (int)(pfVar5 + -0x10);
                local_10 = local_14;
              }
            }
          }
          pfVar5 = pfVar5 + -0x14;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar6 = iVar6 + -1;
      pfVar7 = pfVar7 + -0x14;
    } while (-1 < iVar6);
  }
  pfVar7 = (float *)*param_4;
  *param_3 = local_8 * *pfVar7;
  param_3[1] = pfVar7[1] * local_8;
  param_3[2] = pfVar7[2] * local_8;
  pfVar5 = (float *)*param_5;
  param_3[3] = local_8 * pfVar7[3];
  *param_3 = *param_3 + local_4 * *pfVar5;
  param_3[1] = pfVar5[1] * local_4 + param_3[1];
  param_3[2] = pfVar5[2] * local_4 + param_3[2];
  param_3[3] = local_4 * pfVar5[3] + param_3[3];
  if (param_3[1] * param_3[1] + *param_3 * *param_3 + param_3[2] * param_3[2] == 0.0) {
    param_4 = (int *)0x0;
  }
  else {
    fVar8 = (float10)FUN_00623ff0();
    param_4 = (int *)(1.0 / (float)fVar8);
  }
  *param_3 = (float)param_4 * *param_3;
  param_3[1] = param_3[1] * (float)param_4;
  param_3[2] = param_3[2] * (float)param_4;
  param_3[3] = (float)param_4 * param_3[3];
  fVar8 = (float10)FUN_00623ff0();
  param_3[3] = (float)fVar8;
  return;
}


// hkcdWingedEdge::findVisibleTriangles(hkcdWingedEdge::Triangle*, hkVector4f const&, hkPadSpu<int>&, hkPadSpu<hkcdWingedEdge::Edge*>&)  macOS 0x10000dc60

int FUN_10000dc60(float *param_1,long param_2,float *param_3,int *param_4,long *param_5)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  
  iVar6 = 0;
  lVar8 = 0x20;
  iVar4 = 0;
  do {
    plVar1 = *(long **)(param_2 + lVar8);
    pfVar2 = (float *)plVar1[3];
    fVar5 = pfVar2[0x1d];
    if (fVar5 == 0.0) {
      pfVar3 = *(float **)(pfVar2 + 4);
      fVar10 = (param_3[2] - pfVar3[2]) * pfVar2[2] +
               (param_3[1] - pfVar3[1]) * pfVar2[1] + (*param_3 - *pfVar3) * *pfVar2;
      fVar9 = *param_1;
      if (fVar10 <= fVar9) {
        fVar10 = fVar10 + 1e-07;
        fVar5 = 2.8026e-45;
        if (fVar9 < fVar10) {
          *param_1 = fVar10;
          fVar9 = fVar10;
        }
      }
      else {
        fVar5 = 1.4013e-45;
        if (fVar10 < param_1[1]) {
          param_1[1] = fVar10;
        }
      }
      fVar10 = fVar5;
      if (param_1[1] <= fVar9) {
        fVar10 = 5.60519e-45;
      }
      pfVar2[0x1d] = fVar10;
      iVar7 = 2;
      if (fVar10 == 5.60519e-45) break;
      if (fVar10 != 1.4013e-45) goto LAB_10000dd70;
      iVar4 = FUN_10000dc60(param_1,pfVar2,param_3);
      if (iVar4 == 2) break;
    }
    else {
LAB_10000dd70:
      if (fVar5 == 2.8026e-45) {
        *(long **)(*plVar1 + 0x30) = plVar1;
        *param_4 = *param_4 + 1;
        *param_5 = (long)plVar1;
      }
    }
    lVar8 = lVar8 + 0x20;
    iVar6 = iVar6 + 1;
    iVar7 = iVar4;
  } while (iVar6 < 3);
  *(undefined4 *)(param_2 + 0x70) = 0x7f7fffee;
  iVar4 = 2;
  if ((long)(int)param_1[3] < 100) {
    *(long *)(param_1 + (long)(int)param_1[3] * 2 + 0x378) = param_2;
    param_1[3] = (float)((int)param_1[3] + 1);
    iVar4 = iVar7;
  }
  return iVar4;
}


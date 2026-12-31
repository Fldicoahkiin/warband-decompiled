// hkpConvexPenetrationUtil::tryToExpandPolytope(hkcdWingedEdge&, hkcdWingedEdge::Triangle*, hkcdWingedEdge::Vertex*, hkpGskStatus&)  macOS 0x100745d60

undefined8
FUN_100745d60(long param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_28;
  int local_20 [2];
  
  pfVar3 = *(float **)(param_3 + 4);
  fVar8 = *param_4;
  fVar9 = param_4[1];
  fVar10 = param_4[2];
  pfVar4 = *(float **)(param_3 + 0xc);
  pfVar5 = *(float **)(param_3 + 0x14);
  fVar6 = *param_3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  if ((*(float *)(param_1 + 0x44) <=
       (fVar10 - pfVar4[2]) * fVar2 + (fVar9 - pfVar4[1]) * fVar1 + (fVar8 - *pfVar4) * fVar6 &&
      *(float *)(param_1 + 0x40) <=
      (fVar10 - pfVar3[2]) * fVar2 + (fVar9 - pfVar3[1]) * fVar1 + (fVar8 - *pfVar3) * fVar6) &&
      *(float *)(param_1 + 0x48) <=
      (fVar10 - pfVar5[2]) * fVar2 + (fVar9 - pfVar5[1]) * fVar1 + (fVar8 - *pfVar5) * fVar6) {
    local_28 = 0;
    local_20[0] = 0;
    param_2[0] = 1e-07;
    param_2[1] = 3.40282e+38;
    pfVar3 = *(float **)(param_3 + 4);
    fVar8 = (param_4[2] - pfVar3[2]) * param_3[2] +
            (param_4[1] - pfVar3[1]) * param_3[1] + (*param_4 - *pfVar3) * *param_3;
    if (fVar8 <= 1e-07) {
      fVar8 = fVar8 + 1e-07;
      fVar6 = 2.8026e-45;
      fVar10 = 3.40282e+38;
      fVar9 = 1e-07;
      if (1e-07 < fVar8) {
        *param_2 = fVar8;
        fVar9 = fVar8;
      }
    }
    else {
      fVar6 = 1.4013e-45;
      fVar9 = 1e-07;
      fVar10 = 3.40282e+38;
      if (fVar8 < 3.40282e+38) {
        param_2[1] = fVar8;
        fVar10 = fVar8;
      }
    }
    fVar8 = 5.60519e-45;
    if (fVar9 < fVar10) {
      fVar8 = fVar6;
    }
    param_3[0x1d] = fVar8;
    if ((fVar8 == 1.4013e-45) &&
       (iVar7 = FUN_10000dc60(param_2,param_3,param_4,local_20,&local_28), iVar7 == 0)) {
      if ((100 - (int)param_2[4]) + (int)param_2[3] < local_20[0]) {
        *param_5 = 2;
        return 1;
      }
      iVar7 = FUN_100747800(param_2,local_20[0],local_28,param_4);
      if (iVar7 == 0) {
        return 0;
      }
    }
    *param_5 = 3;
  }
  else {
    *param_5 = 0;
  }
  return 1;
}


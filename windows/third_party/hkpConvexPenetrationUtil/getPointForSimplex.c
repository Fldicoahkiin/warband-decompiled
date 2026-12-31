// hkpConvexPenetrationUtil::getPointForSimplex(hkVector4f const&, hkcdWingedEdge::Vertex&)  Windows 0x732820

void __thiscall FUN_00732820(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  (**(code **)(*(int *)param_1[0x15] + 0x38))(param_2,param_3 + 4);
  fVar1 = -*param_2;
  fVar2 = -param_2[1];
  fVar3 = -param_2[2];
  fStack_28 = fVar3 * param_1[2] + fVar2 * param_1[1] + fVar1 * *param_1;
  fStack_24 = fVar3 * param_1[6] + param_1[5] * fVar2 + param_1[4] * fVar1;
  fStack_20 = fVar2 * param_1[9] + param_1[8] * fVar1 + param_1[10] * fVar3;
  uStack_1c = 0;
  (**(code **)(*(int *)param_1[0x16] + 0x38))(&fStack_28,param_3 + 8);
  fVar1 = param_3[8];
  fVar2 = param_3[9];
  fVar3 = param_3[10];
  fVar4 = param_1[5];
  fVar5 = param_1[1];
  fVar6 = param_1[9];
  fVar7 = param_1[0xd];
  fVar8 = param_1[6];
  fVar9 = param_1[2];
  fVar10 = param_1[10];
  fVar11 = param_1[0xe];
  *param_3 = param_3[4] -
             (fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8] + param_1[0xc]);
  param_3[1] = param_3[5] - (fVar6 * fVar3 + fVar1 * fVar5 + fVar4 * fVar2 + fVar7);
  param_3[2] = param_3[6] - (fVar3 * fVar10 + fVar8 * fVar2 + fVar9 * fVar1 + fVar11);
  param_3[3] = param_3[7] - 0.0;
  return;
}


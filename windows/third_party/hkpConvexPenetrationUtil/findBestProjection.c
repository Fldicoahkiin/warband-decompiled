// hkpConvexPenetrationUtil::findBestProjection(hkVector4f const&, hkVector4f const&, hkcdWingedEdge::Vertex&, hkSimdFloat32&)  Windows 0x732e40

void FUN_00732e40(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  local_70 = -*param_1;
  local_6c = -param_1[1];
  local_68 = -param_1[2];
  local_64 = -param_1[3];
  FUN_00732820(param_1,&local_50);
  FUN_00732820(&local_70,param_3);
  fVar1 = param_1[2] * (local_48 - param_2[2]) +
          *param_1 * (local_50 - *param_2) + param_1[1] * (local_4c - param_2[1]);
  local_60 = *param_3 - *param_2;
  local_5c = param_3[1] - param_2[1];
  local_58 = param_3[2] - param_2[2];
  fVar2 = local_58 * local_68 + local_60 * local_70 + local_5c * local_6c;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    *param_4 = fVar2;
    return;
  }
  FUN_0073d0f0(&local_50);
  *param_4 = fVar1;
  return;
}


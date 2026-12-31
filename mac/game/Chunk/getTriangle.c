// hkpCompressedMeshShape::Chunk::getTriangle(int, int, int, float, hkVector4f&, hkVector4f&, hkVector4f&) const  macOS 0x1008c5140

void FUN_1008c5140(float param_1,float *param_2,int param_3,int param_4,int param_5,float *param_6,
                  float *param_7,float *param_8)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  float fVar4;
  
  lVar3 = *(long *)(param_2 + 4);
  uVar1 = *(ushort *)(lVar3 + (long)(param_3 + 1) * 2);
  uVar2 = *(ushort *)(lVar3 + (long)(param_3 + 2) * 2);
  *param_6 = (float)*(ushort *)(lVar3 + (long)param_3 * 2) * param_1 + *param_2;
  param_6[1] = (float)uVar1 * param_1 + param_2[1];
  param_6[2] = (float)uVar2 * param_1 + param_2[2];
  fVar4 = param_1 * 0.0;
  param_6[3] = param_2[3] + fVar4;
  lVar3 = *(long *)(param_2 + 4);
  uVar1 = *(ushort *)(lVar3 + (long)(param_4 + 1) * 2);
  uVar2 = *(ushort *)(lVar3 + (long)(param_4 + 2) * 2);
  *param_7 = (float)*(ushort *)(lVar3 + (long)param_4 * 2) * param_1 + *param_2;
  param_7[1] = (float)uVar1 * param_1 + param_2[1];
  param_7[2] = (float)uVar2 * param_1 + param_2[2];
  param_7[3] = param_2[3] + fVar4;
  lVar3 = *(long *)(param_2 + 4);
  uVar1 = *(ushort *)(lVar3 + (long)(param_5 + 1) * 2);
  uVar2 = *(ushort *)(lVar3 + (long)(param_5 + 2) * 2);
  *param_8 = (float)*(ushort *)(lVar3 + (long)param_5 * 2) * param_1 + *param_2;
  param_8[1] = (float)uVar1 * param_1 + param_2[1];
  param_8[2] = (float)uVar2 * param_1 + param_2[2];
  param_8[3] = fVar4 + param_2[3];
  return;
}


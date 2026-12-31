// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder::decodePrimitive(int, hkVector4f*) const  macOS 0x10077efb0

undefined8 FUN_10077efb0(float *param_1,int param_2,float *param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  
  lVar6 = (long)param_2;
  lVar3 = *(long *)(param_1 + 0x14);
  bVar1 = *(byte *)(lVar3 + lVar6 * 4);
  if ((int)(uint)bVar1 < (int)param_1[0x1e]) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x16) + (ulong)bVar1 * 4);
    *param_3 = (float)(uVar2 & 0x7ff) * param_1[0xc] + param_1[8];
    param_3[1] = (float)(uVar2 >> 0xb & 0x7ff) * param_1[0xd] + param_1[9];
    param_3[2] = (float)(uVar2 >> 0x16) * param_1[0xe] + param_1[10];
    fVar7 = param_1[0xf] * 0.0 + param_1[0xb];
  }
  else {
    uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) +
                      (ulong)*(ushort *)(*(long *)(param_1 + 0x1a) + (ulong)bVar1 * 2) * 8);
    *param_3 = (float)((uint)uVar4 & 0x1fffff) * param_1[4] + *param_1;
    param_3[1] = (float)((uint)(uVar4 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
    param_3[2] = (float)(uint)(uVar4 >> 0x2a) * param_1[6] + param_1[2];
    fVar7 = param_1[7] * 0.0 + param_1[3];
  }
  param_3[3] = fVar7;
  bVar1 = *(byte *)(lVar3 + 1 + lVar6 * 4);
  if ((int)(uint)bVar1 < (int)param_1[0x1e]) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x16) + (ulong)bVar1 * 4);
    param_3[4] = (float)(uVar2 & 0x7ff) * param_1[0xc] + param_1[8];
    param_3[5] = (float)(uVar2 >> 0xb & 0x7ff) * param_1[0xd] + param_1[9];
    param_3[6] = (float)(uVar2 >> 0x16) * param_1[0xe] + param_1[10];
    fVar7 = param_1[0xf] * 0.0 + param_1[0xb];
  }
  else {
    uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) +
                      (ulong)*(ushort *)(*(long *)(param_1 + 0x1a) + (ulong)bVar1 * 2) * 8);
    param_3[4] = (float)((uint)uVar4 & 0x1fffff) * param_1[4] + *param_1;
    param_3[5] = (float)((uint)(uVar4 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
    param_3[6] = (float)(uint)(uVar4 >> 0x2a) * param_1[6] + param_1[2];
    fVar7 = param_1[7] * 0.0 + param_1[3];
  }
  param_3[7] = fVar7;
  bVar1 = *(byte *)(lVar3 + 2 + lVar6 * 4);
  if ((int)(uint)bVar1 < (int)param_1[0x1e]) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x16) + (ulong)bVar1 * 4);
    param_3[8] = (float)(uVar2 & 0x7ff) * param_1[0xc] + param_1[8];
    param_3[9] = (float)(uVar2 >> 0xb & 0x7ff) * param_1[0xd] + param_1[9];
    param_3[10] = (float)(uVar2 >> 0x16) * param_1[0xe] + param_1[10];
    fVar7 = param_1[0xf] * 0.0 + param_1[0xb];
  }
  else {
    uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) +
                      (ulong)*(ushort *)(*(long *)(param_1 + 0x1a) + (ulong)bVar1 * 2) * 8);
    param_3[8] = (float)((uint)uVar4 & 0x1fffff) * param_1[4] + *param_1;
    param_3[9] = (float)((uint)(uVar4 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
    param_3[10] = (float)(uint)(uVar4 >> 0x2a) * param_1[6] + param_1[2];
    fVar7 = param_1[7] * 0.0 + param_1[3];
  }
  param_3[0xb] = fVar7;
  bVar1 = *(byte *)(lVar3 + 3 + lVar6 * 4);
  if ((int)(uint)bVar1 < (int)param_1[0x1e]) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x16) + (ulong)bVar1 * 4);
    param_3[0xc] = (float)(uVar2 & 0x7ff) * param_1[0xc] + param_1[8];
    param_3[0xd] = (float)(uVar2 >> 0xb & 0x7ff) * param_1[0xd] + param_1[9];
    param_3[0xe] = (float)(uVar2 >> 0x16) * param_1[0xe] + param_1[10];
    fVar7 = param_1[0xf] * 0.0 + param_1[0xb];
  }
  else {
    uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) +
                      (ulong)*(ushort *)(*(long *)(param_1 + 0x1a) + (ulong)bVar1 * 2) * 8);
    param_3[0xc] = (float)((uint)uVar4 & 0x1fffff) * param_1[4] + *param_1;
    param_3[0xd] = (float)((uint)(uVar4 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
    param_3[0xe] = (float)(uint)(uVar4 >> 0x2a) * param_1[6] + param_1[2];
    fVar7 = param_1[7] * 0.0 + param_1[3];
  }
  param_3[0xf] = fVar7;
  uVar5 = 1;
  if (*(char *)(lVar3 + 2 + lVar6 * 4) != *(char *)(lVar3 + 3 + lVar6 * 4)) {
    uVar5 = 2;
  }
  return uVar5;
}


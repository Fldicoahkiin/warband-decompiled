// FUN_100874230  macOS 0x100874230

void FUN_100874230(long param_1,ushort *param_2,float *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar13 = *(float *)(param_1 + 0x70);
  fVar9 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                 0x7f000000U - (int)fVar13);
  fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
  fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
  fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
  fVar13 = *(float *)(param_1 + 0x74);
  fVar10 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar10 = (2.0 - fVar13 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar13 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar13 * fVar10) * fVar10;
  fVar13 = *(float *)(param_1 + 0x78);
  fVar11 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar11 = (2.0 - fVar13 * fVar11) * fVar11;
  fVar11 = (2.0 - fVar13 * fVar11) * fVar11;
  fVar11 = (2.0 - fVar13 * fVar11) * fVar11;
  fVar13 = *(float *)(param_1 + 0x7c);
  fVar12 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar12 = (2.0 - fVar13 * fVar12) * fVar12;
  fVar12 = (2.0 - fVar13 * fVar12) * fVar12;
  uVar1 = *(ushort *)(*(long *)(param_1 + 0xd0) + (ulong)*param_2 * 4);
  uVar2 = *(ushort *)(*(long *)(param_1 + 0xe0) + (ulong)param_2[1] * 4);
  fVar6 = *(float *)(param_1 + 0x50);
  fVar7 = *(float *)(param_1 + 0x54);
  fVar8 = *(float *)(param_1 + 0x58);
  fVar13 = (2.0 - fVar13 * fVar12) * fVar12 * 0.0 - *(float *)(param_1 + 0x5c);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xc0) + (ulong)param_2[5] * 4);
  uVar4 = *(ushort *)(*(long *)(param_1 + 0xd0) + (ulong)param_2[2] * 4);
  uVar5 = *(ushort *)(*(long *)(param_1 + 0xe0) + (ulong)param_2[3] * 4);
  *param_3 = (float)*(ushort *)(*(long *)(param_1 + 0xc0) + (ulong)param_2[4] * 4) * fVar9 - fVar6;
  param_3[1] = (float)uVar1 * fVar10 - fVar7;
  param_3[2] = (float)uVar2 * fVar11 - fVar8;
  param_3[3] = fVar13;
  param_3[4] = (float)uVar3 * fVar9 - fVar6;
  param_3[5] = (float)uVar4 * fVar10 - fVar7;
  param_3[6] = (float)uVar5 * fVar11 - fVar8;
  param_3[7] = fVar13;
  return;
}


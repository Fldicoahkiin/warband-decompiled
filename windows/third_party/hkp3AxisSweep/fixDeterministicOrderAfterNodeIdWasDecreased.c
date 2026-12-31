// hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased(int)  Windows 0x720ac0

void __thiscall FUN_00720ac0(int param_1,ushort *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar13 = 1.0 / *(float *)(param_1 + 0x60);
  uVar8 = *(ushort *)(*(int *)(param_1 + 0xb8) + (uint)*param_2 * 4);
  fVar14 = 1.0 / *(float *)(param_1 + 100);
  fVar15 = 1.0 / *(float *)(param_1 + 0x68);
  uVar9 = *(ushort *)(*(int *)(param_1 + 0xc4) + (uint)param_2[1] * 4);
  uVar10 = *(ushort *)(*(int *)(param_1 + 0xac) + (uint)param_2[5] * 4);
  uVar11 = *(ushort *)(*(int *)(param_1 + 0xb8) + (uint)param_2[2] * 4);
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x4c);
  uVar12 = *(ushort *)(*(int *)(param_1 + 0xc4) + (uint)param_2[3] * 4);
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar7 = *(float *)(param_1 + 0x4c);
  *param_3 = fVar13 * (float)*(ushort *)(*(int *)(param_1 + 0xac) + (uint)param_2[4] * 4) -
             *(float *)(param_1 + 0x40);
  param_3[1] = fVar14 * (float)uVar8 - fVar1;
  param_3[2] = fVar15 * (float)uVar9 - fVar2;
  param_3[3] = 0.0 - fVar3;
  param_3[4] = (float)uVar10 * fVar13 - fVar4;
  param_3[5] = (float)uVar11 * fVar14 - fVar5;
  param_3[6] = fVar15 * (float)uVar12 - fVar6;
  param_3[7] = 0.0 - fVar7;
  return;
}


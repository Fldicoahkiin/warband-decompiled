// FUN_00758510  Windows 0x758510

void FUN_00758510(float *param_1,int param_2)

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
  undefined4 uVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x90) = 0;
  FUN_00653810(param_1);
  FUN_00648be0(param_1);
  *(undefined4 *)(param_2 + 0x60) = local_20;
  *(undefined4 *)(param_2 + 100) = local_1c;
  *(undefined4 *)(param_2 + 0x68) = local_18;
  *(undefined4 *)(param_2 + 0x6c) = local_14;
  *(undefined4 *)(param_2 + 0x7c) = local_14;
  *(undefined4 *)(param_2 + 0x70) = local_20;
  *(undefined4 *)(param_2 + 0x74) = local_1c;
  *(undefined4 *)(param_2 + 0x78) = local_18;
  fVar1 = *(float *)(param_2 + 0x80);
  fVar2 = *(float *)(param_2 + 0x84);
  fVar3 = *(float *)(param_2 + 0x88);
  fVar4 = param_1[5];
  fVar5 = param_1[1];
  fVar6 = param_1[9];
  fVar7 = param_1[6];
  fVar8 = param_1[2];
  fVar9 = param_1[10];
  uVar10 = *(undefined4 *)(param_2 + 0x4c);
  *(float *)(param_2 + 0x40) =
       param_1[0xc] + fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8];
  *(float *)(param_2 + 0x44) = param_1[0xd] + fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2;
  *(float *)(param_2 + 0x48) = param_1[0xe] + fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1;
  *(float *)(param_2 + 0x4c) = param_1[0xf] + 0.0;
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0x4c) = uVar10;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  return;
}


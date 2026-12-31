// hkpBallSocketChainData::buildJacobian_Unstabilized(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007c5830

void FUN_1007c5830(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float *pfVar14;
  long lVar15;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  uint *local_148;
  uint local_140;
  uint uStack_13c;
  uint local_138 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  long local_88;
  long lStack_80;
  float *local_78;
  float *pfStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  (*(code *)param_2[0xf])(param_2,param_3,param_3[1],8);
  local_48 = param_2[0xe];
  uStack_40 = param_2[0xf];
  uStack_50 = param_2[0xd];
  local_68 = param_2[10];
  uStack_60 = param_2[0xb];
  local_78 = (float *)param_2[8];
  local_b8 = *param_2;
  uStack_b0 = param_2[1];
  local_a8 = *(undefined4 *)(param_2 + 2);
  uStack_a4 = *(undefined4 *)((long)param_2 + 0x14);
  uStack_a0 = *(undefined4 *)(param_2 + 3);
  uStack_9c = *(undefined4 *)((long)param_2 + 0x1c);
  uStack_90 = *(undefined4 *)(param_2 + 5);
  uStack_8c = *(undefined4 *)((long)param_2 + 0x2c);
  local_88 = param_2[6];
  local_58 = 0;
  param_3[1] = 0;
  local_148 = local_138;
  uStack_13c = 0x80000020;
  lVar6 = param_2[0xc];
  lVar8 = (long)-*(int *)(*(long *)(lVar6 + 0x28) + 0xf0) + param_2[6];
  iVar4 = *(int *)(lVar6 + 0x78);
  local_138[0] = *(uint *)(**(long **)(lVar6 + 0x70) + 0xf0);
  uVar11 = (ulong)local_138[0];
  local_140 = 1;
  pfVar14 = (float *)(**(long **)(lVar6 + 0x70) + 0x170);
  local_98 = (undefined4)uStack_b0;
  uStack_94 = 0x3f800000;
  lStack_80 = uVar11 + lVar8;
  pfStack_70 = pfVar14;
  lVar9 = FUN_100833770(*param_3);
  if (0 < iVar4 + -1) {
    lVar12 = 0x18;
    lVar13 = 1;
    lStack_80 = uVar11 + lVar8;
    local_78 = pfVar14;
    lVar15 = lVar9;
    while( true ) {
      lVar7 = *(long *)(*(long *)(lVar6 + 0x70) + lVar13 * 8);
      uVar5 = *(uint *)(lVar7 + 0xf0);
      lVar10 = (ulong)uVar5 + lVar8;
      local_88 = lStack_80;
      if (local_140 == (uStack_13c & 0x3fffffff)) {
        lStack_80 = lVar10;
        FUN_1007fb310(&DAT_103b87f60,&local_148,4);
        lVar10 = lStack_80;
      }
      lStack_80 = lVar10;
      local_148[(int)local_140] = uVar5;
      local_140 = local_140 + 1;
      pfStack_70 = (float *)(lVar7 + 0x170);
      lVar10 = *(long *)(param_1 + 0x40);
      fVar1 = *(float *)(lVar10 + -0x18 + lVar12);
      fVar2 = *(float *)(lVar10 + -0x14 + lVar12);
      fVar3 = *(float *)(lVar10 + -0x10 + lVar12);
      local_158 = local_78[8] * fVar3 + local_78[4] * fVar2 + *local_78 * fVar1 + local_78[0xc];
      local_154 = local_78[9] * fVar3 + local_78[5] * fVar2 + local_78[1] * fVar1 + local_78[0xd];
      local_150 = local_78[10] * fVar3 + local_78[6] * fVar2 + local_78[2] * fVar1 + local_78[0xe];
      local_14c = fVar3 * local_78[0xb] + fVar2 * local_78[7] + fVar1 * local_78[3] + local_78[0xf];
      fVar1 = *(float *)(lVar10 + -8 + lVar12);
      fVar2 = *(float *)(lVar10 + -4 + lVar12);
      fVar3 = *(float *)(lVar10 + lVar12);
      local_168 = *(float *)(lVar7 + 400) * fVar3 +
                  *(float *)(lVar7 + 0x180) * fVar2 + *(float *)(lVar7 + 0x170) * fVar1 +
                  *(float *)(lVar7 + 0x1a0);
      local_164 = *(float *)(lVar7 + 0x194) * fVar3 +
                  *(float *)(lVar7 + 0x184) * fVar2 + *(float *)(lVar7 + 0x174) * fVar1 +
                  *(float *)(lVar7 + 0x1a4);
      local_160 = *(float *)(lVar7 + 0x198) * fVar3 +
                  *(float *)(lVar7 + 0x188) * fVar2 + *(float *)(lVar7 + 0x178) * fVar1 +
                  *(float *)(lVar7 + 0x1a8);
      local_15c = fVar3 * *(float *)(lVar7 + 0x19c) +
                  fVar2 * *(float *)(lVar7 + 0x18c) + fVar1 * *(float *)(lVar7 + 0x17c) +
                  *(float *)(lVar7 + 0x1ac);
      FUN_10082c300(&local_158,&local_168,&local_b8,lVar15);
      lVar13 = lVar13 + 1;
      if (iVar4 == (int)lVar13) break;
      lVar12 = lVar12 + 0x30;
      lVar15 = lVar15 + 0x90;
      local_78 = pfStack_70;
    }
    lVar9 = lVar9 + ((ulong)(iVar4 - 2) * 3 + 3) * 0x30;
  }
  FUN_10082be60(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                *(undefined4 *)(param_1 + 0x68),iVar4 + -1,local_148,lVar8,lVar9,param_2,param_3);
  local_140 = 0;
  if (-1 < (int)uStack_13c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_148,uStack_13c << 2);
  }
  return;
}


// hkpStiffSpringChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007d2fc0

void FUN_1007d2fc0(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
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
  undefined8 uStack_90;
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
  uStack_90 = param_2[5];
  local_88 = param_2[6];
  local_58 = 0;
  param_3[1] = 0;
  local_148 = local_138;
  uStack_13c = 0x80000020;
  lVar3 = param_2[0xc];
  lVar12 = 0;
  lVar7 = (long)-*(int *)(*(long *)(lVar3 + 0x28) + 0xf0) + param_2[6];
  iVar1 = *(int *)(lVar3 + 0x78);
  local_138[0] = *(uint *)(**(long **)(lVar3 + 0x70) + 0xf0);
  uVar11 = (ulong)local_138[0];
  local_140 = 1;
  pfVar9 = (float *)(**(long **)(lVar3 + 0x70) + 0x170);
  _local_98 = CONCAT44(0x3f800000,(int)uStack_b0);
  lStack_80 = uVar11 + lVar7;
  pfStack_70 = pfVar9;
  lVar8 = FUN_100833760(*param_3);
  if (0 < iVar1 + -1) {
    lVar13 = 1;
    lStack_80 = uVar11 + lVar7;
    while( true ) {
      local_88 = lStack_80;
      local_78 = pfVar9;
      lVar4 = *(long *)(*(long *)(lVar3 + 0x70) + lVar13 * 8);
      uVar2 = *(uint *)(lVar4 + 0xf0);
      lStack_80 = (ulong)uVar2 + lVar7;
      if (local_140 == (uStack_13c & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_148,4);
      }
      local_148[(int)local_140] = uVar2;
      local_140 = local_140 + 1;
      pfStack_70 = (float *)(lVar4 + 0x170);
      lVar5 = *(long *)(param_1 + 0x40);
      fVar16 = *(float *)(lVar5 + lVar12);
      fVar15 = *(float *)(lVar5 + 4 + lVar12);
      fVar17 = *(float *)(lVar5 + 8 + lVar12);
      local_178 = local_78[8] * fVar17 + local_78[4] * fVar15 + *local_78 * fVar16 + local_78[0xc];
      local_174 = local_78[9] * fVar17 + local_78[5] * fVar15 + local_78[1] * fVar16 + local_78[0xd]
      ;
      local_170 = local_78[10] * fVar17 + local_78[6] * fVar15 + local_78[2] * fVar16 +
                  local_78[0xe];
      local_16c = fVar17 * local_78[0xb] + fVar15 * local_78[7] + fVar16 * local_78[3] +
                  local_78[0xf];
      fVar16 = *(float *)(lVar5 + 0x10 + lVar12);
      fVar15 = *(float *)(lVar5 + 0x14 + lVar12);
      fVar17 = *(float *)(lVar5 + 0x18 + lVar12);
      local_168 = *(float *)(lVar4 + 400) * fVar17 +
                  *(float *)(lVar4 + 0x180) * fVar15 + *(float *)(lVar4 + 0x170) * fVar16 +
                  *(float *)(lVar4 + 0x1a0);
      local_164 = *(float *)(lVar4 + 0x194) * fVar17 +
                  *(float *)(lVar4 + 0x184) * fVar15 + *(float *)(lVar4 + 0x174) * fVar16 +
                  *(float *)(lVar4 + 0x1a4);
      local_160 = *(float *)(lVar4 + 0x198) * fVar17 +
                  *(float *)(lVar4 + 0x188) * fVar15 + *(float *)(lVar4 + 0x178) * fVar16 +
                  *(float *)(lVar4 + 0x1a8);
      local_15c = fVar17 * *(float *)(lVar4 + 0x19c) +
                  fVar15 * *(float *)(lVar4 + 0x18c) + fVar16 * *(float *)(lVar4 + 0x17c) +
                  *(float *)(lVar4 + 0x1ac);
      fVar15 = local_178 - local_168;
      fVar17 = local_174 - local_164;
      fVar18 = local_170 - local_160;
      fVar16 = fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15;
      fVar10 = 0.0;
      if (0.0 < fVar16) {
        fVar14 = fVar16 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
      }
      local_188 = fVar10 * fVar15;
      fStack_184 = fVar10 * fVar17;
      fStack_180 = fVar10 * fVar18;
      fStack_17c = fVar10 * (local_16c - local_15c);
      fVar16 = fVar16 * fVar10;
      bVar6 = 0.0 < fVar16;
      pfVar9 = &local_188;
      if (!bVar6) {
        pfVar9 = (float *)&DAT_100b471c0;
      }
      local_158 = *pfVar9;
      pfVar9 = &local_188;
      if (!bVar6) {
        pfVar9 = (float *)&DAT_100b471c0;
      }
      local_154 = pfVar9[1];
      pfVar9 = &local_188;
      if (!bVar6) {
        pfVar9 = (float *)&DAT_100b471c0;
      }
      local_150 = pfVar9[2];
      pfVar9 = (float *)&DAT_100b471c0;
      if (bVar6) {
        pfVar9 = &local_188;
      }
      local_14c = pfVar9[3];
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      FUN_10082fda0(*(float *)(*(long *)(param_1 + 0x40) + 0x20 + lVar12) - fVar16,&local_178,
                    &local_b8,lVar8 + lVar12);
      lVar13 = lVar13 + 1;
      if (iVar1 == (int)lVar13) break;
      lVar12 = lVar12 + 0x30;
      pfVar9 = pfStack_70;
    }
    lVar8 = lVar8 + ((ulong)(iVar1 - 2) + 1) * 0x30;
  }
  FUN_10082c060(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),iVar1 + -1,local_148
                ,lVar7,lVar8,param_2,param_3);
  local_140 = 0;
  if (-1 < (int)uStack_13c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_148,uStack_13c << 2);
  }
  return;
}


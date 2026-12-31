// hkpBallSocketChainData::buildJacobian_Stabilized(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007c5cd0

void FUN_1007c5cd0(long param_1,undefined8 *param_2,undefined8 *param_3)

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
  int iVar12;
  long lVar13;
  float *pfVar14;
  undefined2 local_11a8;
  undefined1 local_11a6;
  undefined4 local_11a4;
  undefined4 local_11a0;
  undefined4 local_119c;
  undefined8 local_1198;
  undefined8 uStack_1190;
  undefined8 local_1188;
  undefined8 uStack_1180;
  undefined4 local_1178 [2];
  undefined4 local_1170 [2];
  undefined8 local_1168;
  undefined8 uStack_1160;
  undefined8 local_1158;
  undefined8 uStack_1150;
  undefined8 local_1148;
  undefined8 uStack_1140;
  float local_1138;
  float fStack_1134;
  float fStack_1130;
  float fStack_112c;
  undefined8 local_1128;
  undefined8 uStack_1120;
  undefined8 local_1118;
  undefined8 uStack_1110;
  undefined8 local_1108;
  undefined8 uStack_1100;
  float local_10f8;
  float fStack_10f4;
  float fStack_10f0;
  float fStack_10ec;
  undefined8 local_10e0;
  undefined8 local_10d8;
  undefined8 local_10d0;
  uint *local_10c8;
  uint local_10c0;
  uint uStack_10bc;
  uint local_10b8 [1024];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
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
  local_a8 = param_2[2];
  uStack_a0 = param_2[3];
  uStack_90 = param_2[5];
  local_88 = param_2[6];
  local_58 = 0;
  param_3[1] = 0;
  local_10c8 = local_10b8;
  uStack_10bc = 0x80000400;
  lVar6 = param_2[0xc];
  lVar8 = (long)-*(int *)(*(long *)(lVar6 + 0x28) + 0xf0) + param_2[6];
  iVar4 = *(int *)(lVar6 + 0x78);
  iVar12 = iVar4 + -1;
  local_10b8[0] = *(uint *)(**(long **)(lVar6 + 0x70) + 0xf0);
  uVar11 = (ulong)local_10b8[0];
  local_10c0 = 1;
  pfVar14 = (float *)(**(long **)(lVar6 + 0x70) + 0x170);
  _local_98 = CONCAT44(0x3f800000,(int)uStack_b0);
  local_10d0 = param_3[2];
  local_10e0 = *param_3;
  local_10d8 = param_3[1];
  lStack_80 = uVar11 + lVar8;
  pfStack_70 = pfVar14;
  local_10e0 = FUN_1008337b0(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                             *(undefined4 *)(param_1 + 0x68),*(undefined4 *)((long)param_2 + 0x24),
                             *param_3,iVar12);
  if (0 < iVar12) {
    lVar13 = 0x20;
    lVar10 = 1;
    lStack_80 = uVar11 + lVar8;
    local_78 = pfVar14;
    while( true ) {
      lVar7 = *(long *)(*(long *)(lVar6 + 0x70) + lVar10 * 8);
      uVar5 = *(uint *)(lVar7 + 0xf0);
      lVar9 = (ulong)uVar5 + lVar8;
      local_88 = lStack_80;
      if (local_10c0 == (uStack_10bc & 0x3fffffff)) {
        lStack_80 = lVar9;
        FUN_1007fb310(&DAT_103b87f60,&local_10c8,4);
        lVar9 = lStack_80;
      }
      lStack_80 = lVar9;
      local_10c8[(int)local_10c0] = uVar5;
      local_10c0 = local_10c0 + 1;
      pfStack_70 = (float *)(lVar7 + 0x170);
      local_1128 = *(undefined8 *)local_78;
      uStack_1120 = *(undefined8 *)(local_78 + 2);
      local_1118 = *(undefined8 *)(local_78 + 4);
      uStack_1110 = *(undefined8 *)(local_78 + 6);
      local_1108 = *(undefined8 *)(local_78 + 8);
      uStack_1100 = *(undefined8 *)(local_78 + 10);
      local_1168 = *(undefined8 *)(lVar7 + 0x170);
      uStack_1160 = *(undefined8 *)(lVar7 + 0x178);
      local_1158 = *(undefined8 *)(lVar7 + 0x180);
      uStack_1150 = *(undefined8 *)(lVar7 + 0x188);
      local_1148 = *(undefined8 *)(lVar7 + 400);
      uStack_1140 = *(undefined8 *)(lVar7 + 0x198);
      local_1170[0] = 0x7f7fffee;
      local_1178[0] = 0x7f7fffee;
      local_1188 = 0;
      uStack_1180 = 0;
      local_1198 = 0;
      uStack_1190 = 0;
      lVar9 = *(long *)(param_1 + 0x40);
      fVar1 = *(float *)(lVar9 + -0x20 + lVar13);
      fVar2 = *(float *)(lVar9 + -0x1c + lVar13);
      fVar3 = *(float *)(lVar9 + -0x18 + lVar13);
      _local_10f8 = CONCAT44(local_78[9] * fVar3 + local_78[5] * fVar2 + local_78[1] * fVar1 +
                             local_78[0xd],
                             local_78[8] * fVar3 + local_78[4] * fVar2 + *local_78 * fVar1 +
                             local_78[0xc]);
      _fStack_10f0 = CONCAT44(fVar3 * local_78[0xb] + fVar2 * local_78[7] + fVar1 * local_78[3] +
                              local_78[0xf],
                              local_78[10] * fVar3 + local_78[6] * fVar2 + local_78[2] * fVar1 +
                              local_78[0xe]);
      fVar1 = *(float *)(lVar9 + -0x10 + lVar13);
      fVar2 = *(float *)(lVar9 + -0xc + lVar13);
      fVar3 = *(float *)(lVar9 + -8 + lVar13);
      _local_1138 = CONCAT44(*(float *)(lVar7 + 0x194) * fVar3 +
                             *(float *)(lVar7 + 0x184) * fVar2 + *(float *)(lVar7 + 0x174) * fVar1 +
                             *(float *)(lVar7 + 0x1a4),
                             *(float *)(lVar7 + 400) * fVar3 +
                             *(float *)(lVar7 + 0x180) * fVar2 + *(float *)(lVar7 + 0x170) * fVar1 +
                             *(float *)(lVar7 + 0x1a0));
      _fStack_1130 = CONCAT44(fVar3 * *(float *)(lVar7 + 0x19c) +
                              fVar2 * *(float *)(lVar7 + 0x18c) + fVar1 * *(float *)(lVar7 + 0x17c)
                              + *(float *)(lVar7 + 0x1ac),
                              *(float *)(lVar7 + 0x198) * fVar3 +
                              *(float *)(lVar7 + 0x188) * fVar2 + *(float *)(lVar7 + 0x178) * fVar1
                              + *(float *)(lVar7 + 0x1a8));
      local_11a8 = 0x17;
      local_11a4 = 0x7f7fffee;
      local_11a0 = 0x7f7fffee;
      local_119c = 0x5f7ffff0;
      local_11a6 = 1;
      thunk_FUN_10075ef90(&local_11a8,&local_b8,&local_1128,&local_1168,&local_1188,&local_1198,
                          local_1170,local_1178,&local_10e0);
      FUN_10075fbd0(&local_b8,&local_1188,&local_1198,*(undefined4 *)(lVar9 + lVar13),&local_10e0);
      lVar10 = lVar10 + 1;
      if (iVar4 == (int)lVar10) break;
      lVar13 = lVar13 + 0x30;
      local_78 = pfStack_70;
    }
  }
  FUN_10082bf10(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x70),iVar12,
                param_1 + 0x50,local_10c8,lVar8,local_10e0,param_2,param_3);
  local_10c0 = 0;
  if (-1 < (int)uStack_10bc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_10c8,uStack_10bc << 2);
  }
  return;
}


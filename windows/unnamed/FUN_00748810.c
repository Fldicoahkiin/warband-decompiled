// FUN_00748810  Windows 0x748810

void __thiscall FUN_00748810(int param_1,int param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_151;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_d0 [4];
  undefined4 local_cc;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_19;
  
  local_150 = *param_3;
  local_14c = param_3[1];
  local_148 = param_3[2];
  local_144 = param_3[3];
  local_140 = param_3[0xc];
  local_13c = param_3[0xd];
  local_138 = param_3[0xe];
  local_134 = param_3[0xf];
  local_130 = local_140 + local_150;
  local_12c = local_13c + local_14c;
  local_128 = local_138 + local_148;
  local_124 = local_134 + local_144;
  FUN_006b0120();
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(0x20,0x28);
  *(undefined2 *)(iVar3 + 4) = 0x20;
  local_cc = FUN_0066c4e0(*(undefined4 *)(param_1 + 0x20));
  local_40 = *(undefined4 *)(param_1 + 0x28);
  local_20 = 0x3c23d70a;
  local_2c = 0x3e4ccccd;
  local_19 = 6;
  local_1c = 2;
  local_30 = 0x3f800000;
  FUN_0073cc90(local_cc,*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x28),local_d0);
  local_40 = *(undefined4 *)(param_1 + 0x28);
  local_c0 = local_130 + *(float *)(param_1 + 0x40);
  local_bc = local_12c + *(float *)(param_1 + 0x44);
  local_b8 = local_128 + *(float *)(param_1 + 0x48);
  local_b4 = local_124 + *(float *)(param_1 + 0x4c);
  local_3c = 0;
  local_38 = 0x3ecccccd;
  local_110 = local_150 * 200.0 + local_130;
  local_10c = local_14c * 200.0 + local_12c;
  local_108 = local_148 * 200.0 + local_128;
  local_104 = local_124 + local_144 * 200.0;
  iVar3 = FUN_00747850(param_2,&local_130,*(undefined4 *)(param_1 + 0x20),&local_110,&local_100);
  fVar1 = *(float *)(param_1 + 0x24);
  if (iVar3 == 0) {
    FUN_007476a0(&local_c0,&local_100,param_2 + 0x10,fVar1,&local_a0);
  }
  else {
    local_a0 = fVar1 * local_150;
    local_9c = local_14c * fVar1;
    local_98 = local_148 * fVar1;
    local_94 = fVar1 * local_144;
  }
  iVar3 = 0;
  local_120 = local_100;
  local_11c = local_fc;
  local_118 = local_f8;
  local_114 = local_f4;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x14))(&local_140,&local_120);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(0x220,0x2d);
  *(undefined2 *)(iVar3 + 4) = 0x220;
  iVar3 = FUN_006af6d0(local_d0);
  FUN_00644830();
  iVar4 = 0;
  *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(param_1 + 0x2c);
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0xc))(iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  FUN_006a5240(iVar3,1);
  piVar2 = *(int **)(param_1 + 0x50);
  iVar4 = piVar2[1];
  if (iVar4 <= piVar2[4]) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 * 2;
    }
    FUN_00746350(iVar4);
  }
  if (piVar2[3] == piVar2[1]) {
    piVar2[3] = 0;
  }
  *(int *)(*piVar2 + piVar2[3] * 4) = iVar3;
  piVar2[3] = piVar2[3] + 1;
  piVar2[4] = piVar2[4] + 1;
  piVar2 = *(int **)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x30) < piVar2[4]) {
    iVar3 = *(int *)(*piVar2 + piVar2[2] * 4);
    iVar4 = piVar2[2] + 1;
    piVar2[2] = iVar4;
    if (iVar4 == piVar2[1]) {
      piVar2[2] = 0;
    }
    piVar2[4] = piVar2[4] + -1;
    iVar4 = *(int *)(param_1 + 0x18);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x10))(iVar3);
    }
    if (*(int *)(iVar3 + 8) != 0) {
      FUN_006a5390(&uStack_151,iVar3);
    }
    FUN_00644830();
  }
  return;
}


// rglPhysicsManager::create_body_with_capsule(int, float const&, float const&, float const&, rglMatrix_frame&, rglMatrix_frame&, bool)  Windows 0x429270

int FUN_00429270(int param_1,undefined4 *param_2,float *param_3,float *param_4,undefined4 *param_5,
                int param_6,char param_7)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  LPVOID pvVar4;
  void *this;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_178;
  int local_174;
  float local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  undefined1 local_100 [4];
  undefined4 *local_fc;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_70;
  undefined4 local_5c;
  undefined1 local_4c;
  undefined1 local_49;
  undefined4 local_40 [15];
  
  param_5[3] = 0;
  param_5[7] = 0;
  param_5[0xb] = 0;
  param_5[0xf] = 0x3f800000;
  *(undefined4 *)(param_6 + 0xc) = 0;
  *(undefined4 *)(param_6 + 0x1c) = 0;
  *(undefined4 *)(param_6 + 0x2c) = 0;
  *(undefined4 *)(param_6 + 0x3c) = 0x3f800000;
  FUN_00644cf0(param_6);
  fVar3 = -*param_3 * 0.5;
  local_160 = fVar3 * local_140 + local_130 * 0.0 + local_120 * 0.0 + local_110;
  local_15c = local_13c * fVar3 + local_12c * 0.0 + local_11c * 0.0 + local_10c;
  local_158 = local_138 * fVar3 + local_128 * 0.0 + local_118 * 0.0 + local_108;
  local_154 = 0;
  local_170 = *param_3 * 0.5;
  local_150 = local_110 + local_140 * local_170 + local_130 * 0.0 + local_120 * 0.0;
  local_14c = local_10c + local_170 * local_13c + local_12c * 0.0 + local_11c * 0.0;
  local_148 = local_118 * 0.0 + local_170 * local_138 + local_128 * 0.0 + local_108;
  local_144 = 0;
  FUN_006b0120();
  pvVar4 = TlsGetValue(DAT_02dad240);
  this = (void *)FUN_00645ab0(pvVar4,0x40,0x28);
  *(undefined2 *)((int)this + 4) = 0x40;
  local_fc = (undefined4 *)FUN_0066b5c0(this,&local_160,&local_150,*param_2);
  local_70 = *param_4;
  local_5c = 0;
  if (local_70 == 0.0) {
    local_4c = 4;
    local_49 = 1;
  }
  else {
    local_4c = 1;
    local_49 = 4;
    FUN_0073cc90(local_fc,local_70,local_100);
  }
  puVar6 = param_5;
  puVar9 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00429c20(&local_170,local_40);
  local_e0 = local_16c;
  local_dc = local_168;
  local_d8 = local_164;
  local_d4 = local_170;
  local_f0 = param_5[0xc];
  local_ec = param_5[0xd];
  local_e8 = param_5[0xe];
  pvVar4 = TlsGetValue(DAT_02dad240);
  iVar8 = FUN_00645ab0(pvVar4,0x220,0x2d);
  *(undefined2 *)(iVar8 + 4) = 0x220;
  iVar5 = FUN_006af6d0(local_100);
  iVar8 = local_174;
  local_178 = iVar5;
  puVar6 = (undefined4 *)FUN_004281e0(iVar5,0);
  FUN_00644830(puVar6);
  *(undefined4 *)(iVar5 + 0x2c) = 0xf;
  FUN_00644830(local_fc);
  if (param_7 != '\0') {
    iVar1 = *(int *)(iVar8 + 0x28);
    if (iVar1 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)(iVar8 + 0x30) - iVar1 >> 2;
    }
    piVar2 = *(int **)(iVar8 + 0x2c);
    if ((uint)((int)piVar2 - iVar1 >> 2) < uVar7) {
      *piVar2 = iVar5;
      *(int **)(iVar8 + 0x2c) = piVar2 + 1;
    }
    else {
      FUN_00438900(piVar2,1,&local_178);
    }
  }
  if (param_1 != -1) {
    iVar1 = *(int *)(param_1 * 0x30 + 0x20 + *(int *)(local_174 + 4));
    iVar8 = param_1 * 0x30 + 0x1c + *(int *)(local_174 + 4);
    if (iVar1 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)(iVar8 + 0xc) - iVar1 >> 2;
    }
    piVar2 = *(int **)(iVar8 + 8);
    if ((uint)((int)piVar2 - iVar1 >> 2) < uVar7) {
      *piVar2 = iVar5;
      *(int **)(iVar8 + 8) = piVar2 + 1;
      return iVar5;
    }
    FUN_00438900(piVar2,1,&local_178);
  }
  return iVar5;
}


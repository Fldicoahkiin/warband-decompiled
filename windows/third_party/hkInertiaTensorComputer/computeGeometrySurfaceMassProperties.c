// hkInertiaTensorComputer::computeGeometrySurfaceMassProperties(hkGeometry const*, float, hkBool, float, hkMassProperties&)  Windows 0x73b330

undefined4 FUN_0073b330(int *param_1,float param_2,char param_3,float param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  int local_108;
  int local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_4 <= 0.0) || (param_2 <= 0.0)) {
    return 1;
  }
  *(undefined4 *)(param_5 + 0x20) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0;
  pfVar7 = (float *)(param_5 + 0x10);
  *(undefined4 *)(param_5 + 0x28) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  local_100 = 0;
  *(undefined4 *)(param_5 + 0x30) = 0;
  local_fc = 0;
  *(undefined4 *)(param_5 + 0x34) = 0;
  local_f8 = -0x80000000;
  *(undefined4 *)(param_5 + 0x38) = 0;
  *(undefined4 *)(param_5 + 0x3c) = 0;
  *(undefined4 *)(param_5 + 0x40) = 0;
  *(undefined4 *)(param_5 + 0x44) = 0;
  *(undefined4 *)(param_5 + 0x48) = 0;
  *(undefined4 *)(param_5 + 0x4c) = 0;
  *(undefined4 *)(param_5 + 0x1c) = 0;
  *(undefined4 *)(param_5 + 0x18) = 0;
  *(undefined4 *)(param_5 + 0x14) = 0;
  *pfVar7 = 0.0;
  uVar1 = param_1[4];
  if (0 < (int)uVar1) {
    FUN_00645390(&local_100,uVar1 & ((int)uVar1 < 0) - 1,4);
  }
  local_f4 = 0.0;
  local_108 = 0;
  local_fc = uVar1;
  if (0 < param_1[4]) {
    local_104 = 0;
    do {
      piVar6 = (int *)(param_1[3] + local_104);
      iVar5 = *param_1;
      local_f0 = *(float *)(*piVar6 * 0x10 + iVar5);
      iVar4 = *piVar6 * 0x10 + iVar5;
      local_ec = *(float *)(iVar4 + 4);
      local_e8 = *(float *)(iVar4 + 8);
      local_60 = *(float *)(piVar6[1] * 0x10 + iVar5);
      iVar4 = piVar6[1] * 0x10 + iVar5;
      local_5c = *(float *)(iVar4 + 4);
      local_58 = *(float *)(iVar4 + 8);
      local_50 = *(float *)(piVar6[2] * 0x10 + iVar5);
      iVar5 = piVar6[2] * 0x10 + iVar5;
      local_4c = *(float *)(iVar5 + 4);
      local_48 = *(float *)(iVar5 + 8);
      local_d0 = local_50 - local_60;
      local_cc = local_4c - local_5c;
      local_c8 = local_48 - local_58;
      local_e0 = local_f0 - local_60;
      local_dc = local_ec - local_5c;
      local_d8 = local_e8 - local_58;
      local_c0 = local_cc * local_d8 - local_c8 * local_dc;
      local_bc = local_e0 * local_c8 - local_d0 * local_d8;
      local_b8 = local_dc * local_d0 - local_cc * local_e0;
      fVar8 = (float10)FUN_00623ff0();
      if (param_3 == '\0') {
        uVar2 = 0x3f800000;
LAB_0073b58e:
        *(undefined4 *)(local_108 * 4 + local_100) = uVar2;
      }
      else {
        if ((float)fVar8 < 1e-05) {
          uVar2 = 0x36a7c5ac;
          goto LAB_0073b58e;
        }
        *(float *)(local_108 * 4 + local_100) = (float)fVar8 * 0.5;
      }
      local_f4 = *(float *)(local_108 * 4 + local_100) + local_f4;
      local_104 = local_104 + 0xc;
      local_108 = local_108 + 1;
    } while (local_108 < param_1[4]);
  }
  local_108 = 0;
  if (0 < param_1[4]) {
    local_104 = 0;
    do {
      piVar6 = (int *)(param_1[3] + local_104);
      iVar5 = *param_1;
      local_e0 = *(float *)(*piVar6 * 0x10 + iVar5);
      iVar4 = *piVar6 * 0x10 + iVar5;
      local_dc = *(float *)(iVar4 + 4);
      local_d8 = *(float *)(iVar4 + 8);
      local_d4 = *(undefined4 *)(iVar4 + 0xc);
      local_d0 = *(float *)(piVar6[1] * 0x10 + iVar5);
      iVar4 = piVar6[1] * 0x10 + iVar5;
      local_cc = *(float *)(iVar4 + 4);
      local_c8 = *(float *)(iVar4 + 8);
      local_c4 = *(undefined4 *)(iVar4 + 0xc);
      local_c0 = *(float *)(piVar6[2] * 0x10 + iVar5);
      iVar5 = piVar6[2] * 0x10 + iVar5;
      local_bc = *(float *)(iVar5 + 4);
      local_b8 = *(float *)(iVar5 + 8);
      local_b4 = *(undefined4 *)(iVar5 + 0xc);
      fVar3 = (*(float *)(local_100 + local_108 * 4) * param_4) / local_f4;
      local_b0 = 0;
      local_ac = 0;
      local_94 = 0.0;
      local_98 = 0.0;
      local_9c = 0.0;
      local_a0 = 0.0;
      local_90 = 0;
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      FUN_00739440(&local_e0,&local_d0,&local_c0,fVar3,param_2,&local_b0);
      local_40 = local_90;
      local_3c = local_8c;
      local_38 = local_88;
      local_34 = local_84;
      local_30 = local_80;
      local_2c = local_7c;
      local_28 = local_78;
      local_24 = local_74;
      local_20 = local_70;
      local_1c = local_6c;
      local_18 = local_68;
      local_14 = local_64;
      *pfVar7 = *pfVar7 + fVar3 * local_a0;
      *(float *)(param_5 + 0x14) = local_9c * fVar3 + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = local_98 * fVar3 + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = local_94 * fVar3 + *(float *)(param_5 + 0x1c);
      local_f0 = local_a0;
      local_ec = local_9c;
      local_e8 = local_98;
      local_e4 = local_94;
      FUN_00736f00(&local_f0,fVar3,&local_40);
      FUN_0064ea10(&local_40);
      local_104 = local_104 + 0xc;
      local_108 = local_108 + 1;
    } while (local_108 < param_1[4]);
  }
  *(float *)(param_5 + 4) = param_4;
  fVar3 = 1.0 / param_4;
  *pfVar7 = fVar3 * *pfVar7;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) * fVar3;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) * fVar3;
  *(float *)(param_5 + 0x1c) = fVar3 * *(float *)(param_5 + 0x1c);
  FUN_00736e50(pfVar7,param_4,param_5 + 0x20);
  iVar5 = local_f8;
  if (-1 < local_f8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_100,iVar5 * 4,0x18);
  }
  return 0;
}


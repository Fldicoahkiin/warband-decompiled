// hkpMultiSphereAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x69bcb0

void __thiscall
FUN_0069bcb0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  undefined1 *local_f0;
  int local_ec;
  float *local_e8;
  int *local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_30 [16];
  float local_20;
  
  iVar4 = *param_2;
  FUN_0069a990(param_2[2]);
  FUN_0066c4e0(local_30,0);
  piVar8 = *(int **)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  local_e8 = &local_e0;
  local_e4 = param_2;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    pfVar7 = (float *)((*piVar8 + 2) * 0x10 + iVar4);
    iVar6 = param_2[2];
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    local_90 = fVar2 * local_d0 + fVar1 * local_e0 + fVar3 * local_c0;
    local_8c = local_bc * fVar3 + local_dc * fVar1 + local_cc * fVar2;
    local_88 = fVar3 * local_b8 + local_c8 * fVar2 + local_d8 * fVar1;
    local_b0 = local_90 + *(float *)(iVar6 + 0x30);
    local_ac = local_8c + *(float *)(iVar6 + 0x34);
    local_a8 = local_88 + *(float *)(iVar6 + 0x38);
    local_a4 = *(float *)(iVar6 + 0x3c) + 0.0;
    local_a0 = *(float *)(iVar6 + 0x40) + local_90;
    local_9c = *(float *)(iVar6 + 0x44) + local_8c;
    local_98 = *(float *)(iVar6 + 0x48) + local_88;
    local_94 = *(float *)(iVar6 + 0x4c) + 0.0;
    local_90 = *(float *)(iVar6 + 0x50) + local_90;
    local_8c = local_8c + *(float *)(iVar6 + 0x54);
    local_88 = local_88 + *(float *)(iVar6 + 0x58);
    local_84 = *(float *)(iVar6 + 0x5c) + 0.0;
    local_f0 = local_30;
    local_20 = pfVar7[3];
    local_ec = iVar5;
    (**(code **)(*(int *)piVar8[1] + 0x18))(&local_f0,param_3,param_4,param_5);
    piVar8 = piVar8 + 2;
  }
  return;
}


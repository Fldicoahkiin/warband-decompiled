// hkpMultiSphereAgent::hkpMultiSphereAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x69c750

undefined4 * __thiscall
FUN_0069c750(undefined4 *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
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
  undefined1 local_30 [12];
  int local_24;
  float local_20;
  
  piVar1 = param_1 + 3;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = param_5;
  *param_1 = hkpMultiSphereAgent::vftable;
  *piVar1 = (int)(param_1 + 6);
  param_1[4] = 0;
  param_1[5] = 0x80000004;
  iVar8 = *param_2;
  iVar6 = *(int *)(iVar8 + 0x10);
  if ((int)(param_1[5] & 0x3fffffff) < iVar6) {
    iVar10 = (param_1[5] & 0x3fffffff) * 2;
    if (iVar10 <= iVar6) {
      iVar10 = iVar6;
    }
    FUN_00645390(piVar1,iVar10,8);
  }
  FUN_0066c4e0(local_30,0);
  FUN_0069a990(param_2[2]);
  local_e4 = param_2;
  iVar10 = 0;
  local_e8 = &local_e0;
  pfVar9 = (float *)(iVar8 + 0x20);
  if (0 < iVar6) {
    do {
      fVar3 = *pfVar9;
      iVar8 = param_2[2];
      fVar4 = pfVar9[1];
      fVar5 = pfVar9[2];
      local_90 = fVar4 * local_d0 + fVar3 * local_e0 + fVar5 * local_c0;
      local_8c = local_bc * fVar5 + local_dc * fVar3 + local_cc * fVar4;
      local_88 = fVar5 * local_b8 + local_c8 * fVar4 + local_d8 * fVar3;
      local_b0 = local_90 + *(float *)(iVar8 + 0x30);
      local_ac = local_8c + *(float *)(iVar8 + 0x34);
      local_a8 = local_88 + *(float *)(iVar8 + 0x38);
      local_a4 = *(float *)(iVar8 + 0x3c) + 0.0;
      local_a0 = *(float *)(iVar8 + 0x40) + local_90;
      local_9c = *(float *)(iVar8 + 0x44) + local_8c;
      local_98 = *(float *)(iVar8 + 0x48) + local_88;
      local_94 = *(float *)(iVar8 + 0x4c) + 0.0;
      local_90 = *(float *)(iVar8 + 0x50) + local_90;
      local_8c = local_8c + *(float *)(iVar8 + 0x54);
      local_f0 = local_30;
      local_88 = local_88 + *(float *)(iVar8 + 0x58);
      local_84 = *(float *)(iVar8 + 0x5c) + 0.0;
      iVar8 = param_1[4];
      local_20 = pfVar9[3];
      param_1[4] = iVar8 + 1;
      piVar2 = (int *)(*piVar1 + iVar8 * 8);
      iVar7 = *param_4;
      iVar8 = iVar7 + 0x5a0;
      if (param_4[4] == 0) {
        iVar8 = iVar7 + 0x1a0;
      }
      local_ec = iVar10;
      iVar8 = (**(code **)(iVar7 + 0x9a0 +
                          (uint)*(byte *)(local_24 * 0x20 + iVar8 + *(int *)(*param_3 + 0xc)) * 0x14
                          ))(&local_f0,param_3,param_4,param_5);
      *piVar2 = iVar10;
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 4;
      piVar2[1] = iVar8;
    } while (iVar10 < iVar6);
  }
  return param_1;
}


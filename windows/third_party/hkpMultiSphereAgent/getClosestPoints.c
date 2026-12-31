// hkpMultiSphereAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x69c150

void __thiscall
FUN_0069c150(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined1 *local_f0;
  int local_ec;
  float *local_e8;
  int *local_e4;
  undefined1 local_e0 [16];
  float local_d0;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  iVar4 = *param_2;
  FUN_0069a990(param_2[2]);
  FUN_0066c4e0(local_e0,0);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x10) + -1;
  local_e8 = &local_c0;
  local_e4 = param_2;
  if (-1 < iVar7) {
    pfVar6 = (float *)(iVar7 * 0x10 + 0x28 + iVar4);
    do {
      fVar1 = pfVar6[-2];
      iVar4 = param_2[2];
      fVar2 = pfVar6[-1];
      local_f0 = local_e0;
      fVar3 = *pfVar6;
      local_90 = *(float *)(iVar4 + 0x30) + fVar2 * local_b0 + fVar1 * local_c0 + fVar3 * local_a0;
      local_8c = *(float *)(iVar4 + 0x34) + local_9c * fVar3 + local_bc * fVar1 + local_ac * fVar2;
      local_88 = *(float *)(iVar4 + 0x38) + fVar3 * local_98 + local_a8 * fVar2 + local_b8 * fVar1;
      local_84 = *(float *)(iVar4 + 0x3c) + 0.0;
      local_d0 = pfVar6[1];
      local_ec = iVar7;
      (**(code **)(**(int **)(iVar5 + 4) + 0x14))(&local_f0,param_3,param_4,param_5,param_6);
      iVar7 = iVar7 + -1;
      pfVar6 = pfVar6 + -4;
    } while (-1 < iVar7);
  }
  return;
}


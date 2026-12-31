// hkpMultiSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x69c5c0

void FUN_0069c5c0(int *param_1,int *param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined1 *local_f0;
  int local_ec;
  float *local_e8;
  int *local_e4;
  undefined1 local_e0 [12];
  int local_d4;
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
  
  iVar4 = *param_1;
  FUN_0069a990(param_1[2]);
  FUN_0066c4e0(local_e0,0);
  local_e8 = &local_c0;
  local_e4 = param_1;
  iVar5 = *(int *)(*param_2 + 0xc);
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x10)) {
    pfVar8 = (float *)(iVar4 + 0x28);
    do {
      fVar1 = pfVar8[-2];
      iVar6 = param_1[2];
      fVar2 = pfVar8[-1];
      fVar3 = *pfVar8;
      local_90 = fVar2 * local_b0 + fVar1 * local_c0 + fVar3 * local_a0 + *(float *)(iVar6 + 0x30);
      local_8c = *(float *)(iVar6 + 0x34) + local_9c * fVar3 + local_bc * fVar1 + local_ac * fVar2;
      local_88 = *(float *)(iVar6 + 0x38) + fVar3 * local_98 + local_a8 * fVar2 + local_b8 * fVar1;
      local_f0 = local_e0;
      local_84 = *(float *)(iVar6 + 0x3c) + 0.0;
      local_d0 = pfVar8[1];
      local_ec = iVar7;
      (**(code **)(*param_3 + 0x9a4 +
                  (uint)*(byte *)((local_d4 + 0xd) * 0x20 + *param_3 + iVar5) * 0x14))
                (&local_f0,param_2,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') {
        return;
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 4;
    } while (iVar7 < *(int *)(iVar4 + 0x10));
  }
  return;
}


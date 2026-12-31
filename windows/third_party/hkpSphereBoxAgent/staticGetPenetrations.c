// hkpSphereBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x6945c0

void FUN_006945c0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  iVar3 = *param_1;
  iVar4 = *param_2;
  FUN_006461e0(param_2[2],(float *)(iVar2 + 0x30));
  local_40 = ABS(local_30);
  local_3c = ABS(local_2c);
  local_38 = ABS(local_28);
  if (*(float *)(iVar4 + 0x20) <= local_40) {
    local_40 = *(float *)(iVar4 + 0x20);
  }
  if (*(float *)(iVar4 + 0x24) <= local_3c) {
    local_3c = *(float *)(iVar4 + 0x24);
  }
  if (*(float *)(iVar4 + 0x28) <= local_38) {
    local_38 = *(float *)(iVar4 + 0x28);
  }
  local_40 = (float)((uint)local_40 ^ (uint)local_30 & 0x80000000);
  pfVar5 = (float *)param_2[2];
  local_3c = (float)((uint)local_3c ^ (uint)local_2c & 0x80000000);
  local_38 = (float)((uint)local_38 ^ (uint)local_28 & 0x80000000);
  fVar7 = (local_3c * pfVar5[4] + local_40 * *pfVar5 + local_38 * pfVar5[8] + pfVar5[0xc]) -
          *(float *)(iVar2 + 0x30);
  fVar8 = (pfVar5[9] * local_38 + pfVar5[1] * local_40 + pfVar5[5] * local_3c + pfVar5[0xd]) -
          *(float *)(iVar2 + 0x34);
  fVar9 = (local_38 * pfVar5[10] + pfVar5[6] * local_3c + pfVar5[2] * local_40 + pfVar5[0xe]) -
          *(float *)(iVar2 + 0x38);
  fVar10 = *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x10);
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 < fVar10 * fVar10) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}


// hkpSphereCapsuleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x696ad0

void FUN_00696ad0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  iVar6 = param_1[2];
  iVar7 = *param_2;
  pfVar10 = (float *)param_2[2];
  local_70 = *pfVar10;
  local_6c = pfVar10[1];
  local_68 = pfVar10[2];
  local_64 = pfVar10[3];
  local_60 = pfVar10[4];
  local_5c = pfVar10[5];
  local_58 = pfVar10[6];
  local_54 = pfVar10[7];
  local_50 = pfVar10[8];
  local_4c = pfVar10[9];
  local_48 = pfVar10[10];
  local_44 = pfVar10[0xb];
  local_40 = pfVar10[0xc];
  local_3c = pfVar10[0xd];
  local_38 = pfVar10[0xe];
  local_34 = pfVar10[0xf];
  iVar12 = 1;
  pfVar10 = local_20 + 2;
  pfVar11 = (float *)(iVar7 + 0x38);
  while( true ) {
    fVar1 = pfVar11[-2];
    iVar12 = iVar12 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar10[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70 + fVar2 * local_60;
    pfVar10[-1] = local_4c * fVar3 + fVar1 * local_6c + local_5c * fVar2 + local_3c;
    *pfVar10 = fVar3 * local_48 + fVar1 * local_68 + local_58 * fVar2 + local_38;
    pfVar10[1] = 0.0;
    if (iVar12 < 0) break;
    pfVar10 = pfVar10 + -4;
    pfVar11 = pfVar11 + -4;
  }
  FUN_0075bc10((float *)(iVar6 + 0x30),local_30,local_20,&local_80);
  local_40 = local_80 - *(float *)(iVar6 + 0x30);
  local_3c = local_7c - *(float *)(iVar6 + 0x34);
  local_38 = local_78 - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c < fVar1 * fVar1) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}


// hkpSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x695b10

void FUN_00695b10(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  float local_20;
  
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar2 = "TtSphereTri";
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar11 + 4) = puVar2 + 3;
  }
  iVar3 = *param_2;
  iVar4 = *param_1;
  iVar1 = iVar3 + 0x20;
  FUN_0070b6f0(iVar1,local_40);
  iVar5 = param_1[2];
  pfVar6 = (float *)param_2[2];
  fVar8 = *(float *)(iVar5 + 0x30) - pfVar6[0xc];
  fVar9 = *(float *)(iVar5 + 0x34) - pfVar6[0xd];
  fVar10 = *(float *)(iVar5 + 0x38) - pfVar6[0xe];
  local_50 = fVar9 * pfVar6[1] + fVar8 * *pfVar6 + fVar10 * pfVar6[2];
  local_4c = pfVar6[6] * fVar10 + pfVar6[4] * fVar8 + pfVar6[5] * fVar9;
  local_48 = fVar10 * pfVar6[10] + pfVar6[9] * fVar9 + pfVar6[8] * fVar8;
  local_44 = 0;
  FUN_0070c0b0(&local_50,iVar1,local_40,local_30);
  if (local_20 < *(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar11 + 4) = puVar2 + 3;
  }
  return;
}


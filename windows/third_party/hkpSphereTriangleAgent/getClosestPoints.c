// hkpSphereTriangleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x6959b0

void __thiscall FUN_006959b0(int param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  float local_20;
  
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtSphereTri";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  iVar2 = *param_2;
  iVar3 = param_2[2];
  pfVar4 = (float *)param_3[2];
  fVar7 = *(float *)(iVar3 + 0x30) - pfVar4[0xc];
  iVar5 = *param_3;
  fVar8 = *(float *)(iVar3 + 0x34) - pfVar4[0xd];
  fVar9 = *(float *)(iVar3 + 0x38) - pfVar4[0xe];
  local_40 = fVar8 * pfVar4[1] + fVar7 * *pfVar4 + fVar9 * pfVar4[2];
  local_3c = pfVar4[6] * fVar9 + pfVar4[4] * fVar7 + pfVar4[5] * fVar8;
  local_38 = fVar9 * pfVar4[10] + pfVar4[9] * fVar8 + pfVar4[8] * fVar7;
  local_34 = 0;
  FUN_0070c0b0(&local_40,iVar5 + 0x20,param_1 + 0x10,local_30);
  if (local_20 < *(float *)(iVar5 + 0x10) + *(float *)(iVar2 + 0x10)) {
    (**(code **)(*param_5 + 4))(param_2,param_3);
  }
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  return;
}


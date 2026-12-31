// hkpSphereSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x698210

void FUN_00698210(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtSphereSphere";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  iVar2 = param_2[2];
  iVar3 = param_1[2];
  fVar5 = *(float *)(iVar2 + 0x30) - *(float *)(iVar3 + 0x30);
  fVar6 = *(float *)(iVar2 + 0x34) - *(float *)(iVar3 + 0x34);
  fVar7 = *(float *)(iVar2 + 0x38) - *(float *)(iVar3 + 0x38);
  fVar8 = *(float *)(*param_1 + 0x10) + *(float *)(*param_2 + 0x10);
  if (fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6 < fVar8 * fVar8) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}


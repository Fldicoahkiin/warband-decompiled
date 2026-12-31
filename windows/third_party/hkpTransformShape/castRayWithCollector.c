// hkpTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Windows 0x678100

void __thiscall FUN_00678100(int param_1,float *param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  int local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined1 local_50 [76];
  
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "TtrcTransform";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  pfVar1 = (float *)(param_1 + 0x30);
  fVar4 = *param_2 - *(float *)(param_1 + 0x60);
  pfVar9 = param_2;
  pfVar10 = local_80;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fVar5 = param_2[1] - *(float *)(param_1 + 100);
  fVar6 = param_2[2] - *(float *)(param_1 + 0x68);
  local_80[0] = fVar4 * *pfVar1 + fVar5 * *(float *)(param_1 + 0x34) +
                fVar6 * *(float *)(param_1 + 0x38);
  local_80[1] = *(float *)(param_1 + 0x48) * fVar6 +
                *(float *)(param_1 + 0x40) * fVar4 + *(float *)(param_1 + 0x44) * fVar5;
  local_80[2] = fVar4 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x54) * fVar5 +
                *(float *)(param_1 + 0x58) * fVar6;
  local_80[3] = 0.0;
  fVar4 = param_2[4] - *(float *)(param_1 + 0x60);
  fVar5 = param_2[5] - *(float *)(param_1 + 100);
  fVar6 = param_2[6] - *(float *)(param_1 + 0x68);
  local_80[4] = fVar5 * *(float *)(param_1 + 0x34) + fVar4 * *pfVar1 +
                fVar6 * *(float *)(param_1 + 0x38);
  local_6c = *(float *)(param_1 + 0x48) * fVar6 +
             *(float *)(param_1 + 0x44) * fVar5 + *(float *)(param_1 + 0x40) * fVar4;
  local_68 = *(float *)(param_1 + 0x50) * fVar4 + *(float *)(param_1 + 0x54) * fVar5 +
             *(float *)(param_1 + 0x58) * fVar6;
  local_64 = 0;
  FUN_00644f70(*(undefined4 *)(param_3 + 8),pfVar1);
  local_88 = local_50;
  local_90 = *(int **)(param_1 + 0x14);
  local_84 = param_3;
  local_8c = 0;
  (**(code **)(*local_90 + 0x24))(local_80,&local_90,param_4);
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  return;
}


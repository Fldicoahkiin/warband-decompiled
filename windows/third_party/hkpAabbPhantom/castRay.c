// hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpRayHitCollector&) const  Windows 0x6c2420

void __thiscall FUN_006c2420(int param_1,float *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  int *piVar10;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtrcPhantom";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  local_20 = param_2[9];
  if ((*(char *)(param_2 + 8) == '\0') ||
     (local_1c = *(int *)(*(int *)(param_1 + 8) + 0x78), local_1c == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = local_1c + 0x10;
  }
  piVar10 = *(int **)(param_1 + 0xc0);
  iVar2 = *(int *)(param_1 + 0xc4);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar3 = *(int **)*piVar10;
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)((int *)*piVar10)[2];
      fVar6 = *param_2 - pfVar4[0xc];
      fVar7 = param_2[1] - pfVar4[0xd];
      fVar8 = param_2[2] - pfVar4[0xe];
      local_40 = fVar7 * pfVar4[1] + fVar6 * *pfVar4 + fVar8 * pfVar4[2];
      local_3c = pfVar4[6] * fVar8 + fVar7 * pfVar4[5] + pfVar4[4] * fVar6;
      local_38 = pfVar4[8] * fVar6 + pfVar4[9] * fVar7 + pfVar4[10] * fVar8;
      local_34 = 0;
      fVar6 = param_2[4] - pfVar4[0xc];
      fVar7 = param_2[5] - pfVar4[0xd];
      fVar8 = param_2[6] - pfVar4[0xe];
      local_30 = fVar7 * pfVar4[1] + fVar6 * *pfVar4 + fVar8 * pfVar4[2];
      local_2c = pfVar4[6] * fVar8 + fVar7 * pfVar4[5] + pfVar4[4] * fVar6;
      local_28 = pfVar4[8] * fVar6 + pfVar4[9] * fVar7 + pfVar4[10] * fVar8;
      local_24 = 0;
      (**(code **)(*piVar3 + 0x24))(&local_40,*piVar10,param_3);
    }
    piVar10 = piVar10 + 1;
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}


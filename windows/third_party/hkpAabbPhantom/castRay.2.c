// hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpWorldRayCastOutput&) const  Windows 0x6c2610

void __thiscall FUN_006c2610(int param_1,float *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  int *piVar9;
  char local_51;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtrcPhantom";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  local_20 = param_2[9];
  if ((*(char *)(param_2 + 8) == '\0') ||
     (local_1c = *(int *)(*(int *)(param_1 + 8) + 0x78), local_1c == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = local_1c + 0x10;
  }
  piVar9 = *(int **)(param_1 + 0xc0);
  local_50 = *(int *)(param_1 + 0xc4);
  while (local_50 = local_50 + -1, -1 < local_50) {
    piVar2 = *(int **)*piVar9;
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)((int *)*piVar9)[2];
      fVar5 = *param_2 - pfVar3[0xc];
      fVar6 = param_2[1] - pfVar3[0xd];
      fVar7 = param_2[2] - pfVar3[0xe];
      local_40 = fVar5 * *pfVar3 + fVar6 * pfVar3[1] + fVar7 * pfVar3[2];
      local_3c = pfVar3[6] * fVar7 + fVar6 * pfVar3[5] + pfVar3[4] * fVar5;
      local_38 = pfVar3[8] * fVar5 + pfVar3[9] * fVar6 + pfVar3[10] * fVar7;
      local_34 = 0;
      local_44 = param_2[4] - pfVar3[0xc];
      local_48 = param_2[5] - pfVar3[0xd];
      local_4c = param_2[6] - pfVar3[0xe];
      local_30 = local_44 * *pfVar3 + local_48 * pfVar3[1] + local_4c * pfVar3[2];
      local_2c = pfVar3[6] * local_4c + local_48 * pfVar3[5] + pfVar3[4] * local_44;
      local_28 = pfVar3[8] * local_44 + pfVar3[9] * local_48 + pfVar3[10] * local_4c;
      local_24 = 0;
      (**(code **)(*piVar2 + 0x20))(&local_51,&local_40,param_3);
      if (local_51 != '\0') {
        *(int *)(param_3 + 0x50) = *piVar9;
      }
    }
    piVar9 = piVar9 + 1;
  }
  if (*(int *)(param_3 + 0x50) != 0) {
    FUN_00646270(*(undefined4 *)(*(int *)(param_3 + 0x50) + 8),param_3);
  }
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}


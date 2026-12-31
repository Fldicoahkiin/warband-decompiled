// hkpDashpotAction::applyAction(hkStepInfo const&)  Windows 0x747ff0

void __thiscall FUN_00747ff0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  LPVOID pvVar15;
  float *pfVar16;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar9 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar9 = "TtDashpot";
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar15 + 4) = puVar9 + 3;
  }
  iVar10 = *(int *)(param_1 + 0x18);
  fVar13 = *(float *)(param_2 + 8) * 151.0;
  iVar11 = *(int *)(param_1 + 0x1c);
  FUN_00646150(iVar10 + 0xf0,param_1 + 0x20);
  FUN_00646150(iVar11 + 0xf0,param_1 + 0x30);
  pfVar16 = (float *)(param_1 + 0x50);
  fVar1 = *(float *)(iVar10 + 0x1b0);
  fVar2 = *(float *)(iVar11 + 0x1b0);
  fVar3 = *(float *)(iVar10 + 0x1b4);
  fVar4 = *(float *)(iVar11 + 0x1b4);
  fVar5 = *(float *)(iVar10 + 0x1b8);
  fVar6 = *(float *)(iVar11 + 0x1b8);
  fVar7 = *(float *)(iVar10 + 0x1bc);
  fVar8 = *(float *)(iVar11 + 0x1bc);
  fVar14 = fVar13 * *(float *)(param_1 + 0x40);
  *pfVar16 = fVar14 * (local_30 - local_40);
  *(float *)(param_1 + 0x54) = (local_2c - local_3c) * fVar14;
  *(float *)(param_1 + 0x58) = (local_28 - local_38) * fVar14;
  *(float *)(param_1 + 0x5c) = fVar14 * (local_24 - local_34);
  fVar13 = fVar13 * *(float *)(param_1 + 0x44);
  local_48 = (fVar5 - fVar6) * fVar13;
  local_44 = fVar13 * (fVar7 - fVar8);
  *pfVar16 = *pfVar16 + fVar13 * (fVar1 - fVar2);
  *(float *)(param_1 + 0x54) = (fVar3 - fVar4) * fVar13 + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + local_48;
  *(float *)(param_1 + 0x5c) = local_44 + *(float *)(param_1 + 0x5c);
  local_20 = *pfVar16 * -1.0;
  local_1c = *(float *)(param_1 + 0x54) * -1.0;
  local_18 = *(float *)(param_1 + 0x58) * -1.0;
  local_14 = *(float *)(param_1 + 0x5c) * -1.0;
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar10 + 0xe0) + 0x50))(&local_20,&local_30);
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar11 + 0xe0) + 0x50))(pfVar16,&local_48);
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar9 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar9 = &DAT_0083b1d0;
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar15 + 4) = puVar9 + 3;
  }
  return;
}


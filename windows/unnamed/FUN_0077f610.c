// FUN_0077f610  Windows 0x77f610

void FUN_0077f610(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  float *pfVar5;
  float10 fVar6;
  int local_144;
  int local_140;
  undefined **local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b0;
  undefined1 auStack_ac [12];
  undefined **local_a0;
  undefined4 local_9c;
  undefined ***local_98;
  float fStack_88;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 local_20;
  undefined4 local_18;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtCollQueryWorldLinearCast";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_134 = 0x7f7fffee;
  local_20 = 0x34000000;
  local_138 = hkpFixedBufferCdPointCollector::vftable;
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 1.4013e-45;
  local_124 = 0.0;
  local_a0 = hkCpuWorldLinearCastCollector::vftable;
  local_9c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_98 = &local_138;
  FUN_00741190(*(int *)(param_2 + 0x18));
  local_18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x6c);
  local_140 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    local_144 = 0;
    do {
      pfVar5 = (float *)(*(int *)(param_2 + 0x24) + local_144);
      local_128 = pfVar5[10];
      local_130 = pfVar5[9];
      local_134 = 0x7f7fffee;
      local_124 = 0.0;
      local_138 = hkpFixedBufferCdPointCollector::vftable;
      iVar2 = *(int *)((int)pfVar5[8] + 8);
      local_120 = *pfVar5 - *(float *)(iVar2 + 0x30);
      local_11c = pfVar5[1] - *(float *)(iVar2 + 0x34);
      local_118 = pfVar5[2] - *(float *)(iVar2 + 0x38);
      local_114 = pfVar5[3] - *(float *)(iVar2 + 0x3c);
      local_b0 = 0;
      local_12c = local_130;
      (**(code **)(**(int **)pfVar5[8] + 0x1c))(((undefined4 *)pfVar5[8])[2],pfVar5[5],&local_100);
      fStack_ec = fStack_fc * 0.5 + fStack_10c * 0.5;
      fStack_e8 = fStack_f8 * 0.5 + fStack_108 * 0.5;
      fStack_e4 = fStack_f4 * 0.5 + fStack_104 * 0.5;
      fStack_e0 = fStack_f0 * 0.5 + local_100 * 0.5;
      fStack_dc = local_12c + fStack_ec;
      fStack_d8 = local_128 + fStack_e8;
      fStack_d4 = local_124 + fStack_e4;
      uStack_bc = 0;
      fStack_d0 = fStack_e0 + local_120;
      fStack_cc = (fStack_fc - fStack_10c) * 0.5;
      fStack_c8 = (fStack_f8 - fStack_108) * 0.5;
      fStack_c4 = (fStack_f4 - fStack_104) * 0.5;
      fStack_c0 = (fStack_f0 - local_100) * 0.5;
      local_a0 = (undefined **)pfVar5[8];
      local_9c = *(undefined4 *)(*(int *)pfVar5[8] + 0xc);
      fStack_2c = pfVar5[4];
      fStack_110 = pfVar5[5];
      fStack_3c = local_12c;
      fStack_38 = local_128;
      fStack_34 = local_124;
      fStack_30 = local_120;
      fVar6 = (float10)FUN_00623ff0();
      fStack_28 = (float)fVar6;
      fStack_88 = fStack_110;
      (**(code **)(**(int **)(param_2 + 0x2c) + 0x6c))(&fStack_ec,auStack_ac);
      pfVar5[0xb] = local_124;
      local_140 = local_140 + 1;
      local_144 = local_144 + 0x30;
    } while (local_140 < *(int *)(param_2 + 0x28));
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}


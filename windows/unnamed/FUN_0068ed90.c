// FUN_0068ed90  Windows 0x68ed90

void FUN_0068ed90(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float *pfVar10;
  int local_128;
  char local_121;
  float local_120;
  float local_11c;
  float local_118;
  int *local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int *local_70;
  undefined4 *local_6c;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtmultiRay-cvx";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  local_114 = (int *)*param_2;
  iVar5 = *param_1;
  FUN_006450c0(param_2[2],param_1[2]);
  local_128 = *(int *)(iVar5 + 0x14);
  pfVar10 = *(float **)(iVar5 + 0x10);
  local_6c = param_2;
  local_70 = param_1;
  local_f0 = 0;
  local_ec = 0;
  if (0 < local_128) {
    pfVar9 = pfVar10 + 6;
    do {
      local_50 = 1.0;
      local_4c = 0xffffffff;
      fVar1 = *pfVar10;
      local_20 = 0;
      local_40 = 0xffffffff;
      fVar2 = pfVar9[-5];
      fVar3 = pfVar9[-4];
      local_110 = fVar2 * local_d0 + fVar1 * local_e0 + fVar3 * local_c0 + local_b0;
      local_10c = local_ac + local_bc * fVar3 + local_dc * fVar1 + local_cc * fVar2;
      local_108 = local_a8 + fVar3 * local_b8 + local_c8 * fVar2 + local_d8 * fVar1;
      local_104 = 0;
      local_118 = pfVar9[-2];
      local_120 = pfVar9[-1];
      local_11c = *pfVar9;
      local_100 = local_120 * local_d0 + local_118 * local_e0 + local_11c * local_c0 + local_b0;
      local_fc = local_bc * local_11c + local_dc * local_118 + local_cc * local_120 + local_ac;
      local_f8 = local_c8 * local_120 + local_d8 * local_118 + local_b8 * local_11c + local_a8;
      local_f4 = 0;
      (**(code **)(*local_114 + 0x20))(&local_121,&local_110,&local_60);
      if (local_121 != '\0') {
        pfVar6 = (float *)param_2[2];
        local_120 = 1.0 - local_50;
        fStack_a0 = local_100 * local_50 + local_120 * local_110;
        fStack_9c = local_fc * local_50 + local_10c * local_120;
        fStack_98 = local_f8 * local_50 + local_120 * local_108;
        fStack_90 = fStack_a0 * *pfVar6 + fStack_9c * pfVar6[4] + fStack_98 * pfVar6[8] +
                    pfVar6[0xc];
        fStack_8c = pfVar6[9] * fStack_98 + pfVar6[1] * fStack_a0 + pfVar6[5] * fStack_9c +
                    pfVar6[0xd];
        fStack_88 = fStack_a0 * pfVar6[2] + pfVar6[6] * fStack_9c + pfVar6[10] * fStack_98 +
                    pfVar6[0xe];
        uStack_84 = 0;
        fStack_80 = local_60 * *pfVar6 + fStack_5c * pfVar6[4] + fStack_58 * pfVar6[8];
        fStack_7c = pfVar6[9] * fStack_58 + pfVar6[1] * local_60 + pfVar6[5] * fStack_5c;
        fStack_78 = local_60 * pfVar6[2] + pfVar6[6] * fStack_5c + pfVar6[10] * fStack_58;
        fStack_74 = (local_50 - 1.0) * pfVar9[-3] + *(float *)(iVar5 + 0x1c);
        (**(code **)(*param_4 + 4))(&fStack_90);
      }
      pfVar10 = pfVar10 + 8;
      pfVar9 = pfVar9 + 8;
      local_128 = local_128 + -1;
    } while (local_128 != 0);
  }
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}


// FUN_0077e9c0  Windows 0x77e9c0

void FUN_0077e9c0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  char local_dd;
  int local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  int local_c4;
  int *local_c0;
  undefined **local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0 [5];
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_30;
  undefined4 local_20;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "TtCollQueryShapeRayCast";
    uVar3 = rdtsc();
    local_dc = (int)uVar3;
    puVar1[1] = local_dc;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  local_d8 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    local_dc = 0;
    do {
      pfVar8 = (float *)(*(int *)(param_2 + 0x24) + local_dc);
      local_60 = 1.0;
      local_b8 = 0x3f800000;
      local_5c = 0xffffffff;
      local_50 = 0xffffffff;
      local_ac = pfVar8[0x11];
      pfVar9 = pfVar8;
      pfVar10 = local_a0;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar10 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar10 + 1;
      }
      local_c8 = pfVar8[0x10];
      DAT_02db2280 = FUN_0077fe50;
      local_30 = 0;
      local_20 = 0;
      local_bc = hkpFixedBufferRayHitCollector::vftable;
      local_a8 = 0.0;
      local_a4 = 0;
      local_c4 = 0;
      local_b4 = local_c8;
      local_b0 = local_c8;
      if (0 < (int)pfVar8[0xf]) {
        do {
          fVar5 = local_c8;
          local_c0 = *(int **)((int)pfVar8[0xe] + local_c4 * 4);
          if ((int *)*local_c0 != (int *)0x0) {
            pfVar9 = (float *)local_c0[2];
            fVar2 = pfVar8[4] - pfVar9[0xc];
            fVar11 = pfVar8[5] - pfVar9[0xd];
            fVar4 = pfVar8[6] - pfVar9[0xe];
            local_a0[4] = fVar2 * *pfVar9 + fVar11 * pfVar9[1] + fVar4 * pfVar9[2];
            local_8c = pfVar9[6] * fVar4 + pfVar9[5] * fVar11 + fVar2 * pfVar9[4];
            local_88 = fVar2 * pfVar9[8] + pfVar9[9] * fVar11 + pfVar9[10] * fVar4;
            local_84 = 0;
            local_d0 = *pfVar8 - pfVar9[0xc];
            local_d4 = pfVar8[1] - pfVar9[0xd];
            local_cc = pfVar8[2] - pfVar9[0xe];
            local_a0[0] = local_d0 * *pfVar9 + local_d4 * pfVar9[1] + local_cc * pfVar9[2];
            local_a0[1] = pfVar9[6] * local_cc + pfVar9[5] * local_d4 + local_d0 * pfVar9[4];
            local_20 = 0;
            local_5c = 0xffffffff;
            local_30 = 0;
            local_a0[2] = local_d0 * pfVar9[8] + pfVar9[9] * local_d4 + pfVar9[10] * local_cc;
            local_50 = 0xffffffff;
            local_a0[3] = 0.0;
            local_60 = 1.0;
            iVar7 = *(int *)*local_c0;
            if (*(char *)(pfVar8 + 0x13) == '\0') {
              (**(code **)(iVar7 + 0x20))(&local_dd,local_a0,&local_70);
              if (local_dd != '\0') {
                fVar2 = pfVar8[0x12];
                fVar11 = pfVar8[0x10];
                if ((int)fVar2 < (int)pfVar8[0x11]) {
                  local_c8 = (float)((int)local_c8 + 0x60);
                  pfVar8[0x12] = (float)((int)fVar2 + 1);
                  fVar11 = fVar5;
                }
                else {
                  if (1 < (int)fVar2) {
                    iVar7 = (int)fVar2 + -1;
                    fVar5 = fVar11;
                    do {
                      if (*(float *)((int)fVar11 + 0x10) < *(float *)((int)fVar5 + 0x70)) {
                        fVar11 = (float)((int)fVar5 + 0x60);
                      }
                      iVar7 = iVar7 + -1;
                      fVar5 = (float)((int)fVar5 + 0x60);
                    } while (iVar7 != 0);
                  }
                  if (*(float *)((int)fVar11 + 0x10) <= local_60) goto LAB_0077ed1b;
                }
                if (fVar11 != 0.0) {
                  local_d4 = local_70;
                  local_d0 = fStack_6c;
                  fVar5 = fStack_68 * pfVar9[8];
                  fVar4 = local_70 * pfVar9[1];
                  fVar2 = pfVar9[9] * fStack_68;
                  fStack_68 = pfVar9[6] * fStack_6c + pfVar9[2] * local_70 + pfVar9[10] * fStack_68;
                  uStack_64 = 0;
                  local_70 = fVar5 + fStack_6c * pfVar9[4] + *pfVar9 * local_70;
                  fStack_6c = fVar2 + fVar4 + pfVar9[5] * fStack_6c;
                  FUN_0070b680(&local_70);
                  *(int **)((int)fVar11 + 0x50) = local_c0;
                }
              }
            }
            else {
              (**(code **)(iVar7 + 0x24))(local_a0,local_c0,&local_bc);
            }
          }
LAB_0077ed1b:
          local_c4 = local_c4 + 1;
        } while (local_c4 < (int)pfVar8[0xf]);
      }
      if (*(char *)(pfVar8 + 0x13) != '\0') {
        pfVar8[0x12] = local_a8;
      }
      local_dc = local_dc + 0x50;
      local_d8 = local_d8 + 1;
    } while (local_d8 < *(int *)(param_2 + 0x28));
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    local_d8 = (int)uVar3;
    puVar1[1] = local_d8;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}


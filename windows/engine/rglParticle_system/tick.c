// rglParticle_system::tick(float const&, rglMatrix_frame const&)  Windows 0x424a70

/* WARNING: Removing unreachable block (ram,0x00424e2b) */
/* WARNING: Removing unreachable block (ram,0x00424e3a) */
/* WARNING: Removing unreachable block (ram,0x00424e3c) */
/* WARNING: Removing unreachable block (ram,0x00424e40) */

void __thiscall FUN_00424a70(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float local_e0;
  int iStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_84;
  float local_80;
  float local_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 local_64 [100];
  
  puVar4 = (undefined4 *)FUN_00417920(local_64,param_1 + 0x134);
  iVar7 = *(int *)(param_1 + 0x10);
  local_d8 = 0.0;
  puVar10 = (undefined4 *)(param_1 + 0xf4);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar10 = puVar10 + 1;
  }
  if (iVar7 != *(int *)(param_1 + 0x14)) {
    pfVar9 = (float *)(iVar7 + 0x48);
    do {
      local_84 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xc4);
      local_80 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 200);
      local_7c = *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0xd4);
      local_c4 = *param_2 * local_84;
      local_c0 = *param_2 * local_80;
      local_bc = local_7c * *param_2;
      pfVar9[-2] = local_c4 + pfVar9[-2];
      pfVar9[-1] = local_c0 + pfVar9[-1];
      *pfVar9 = local_bc + *pfVar9;
      if (0.01 < *(float *)(param_1 + 0x20)) {
        local_d0 = pfVar9[-5];
        local_d4 = pfVar9[-6];
        local_cc = pfVar9[-4];
        local_c8 = pfVar9[-3];
        fVar11 = (float10)FUN_00626f5a();
        local_cc = *(float *)(param_1 + 0x1c) * 0.2 * (float)fVar11 + local_cc;
        FUN_00425e80(*(undefined4 *)(param_1 + 0x1c),&local_d4,&fStack_74);
        if ((*(uint *)(param_1 + 0xe8) & 0x10000) != 0) {
          fStack_6c = 0.0;
        }
        fStack_8c = *(float *)(param_1 + 0x20) * *param_2;
        fStack_94 = fStack_8c * fStack_74;
        fStack_90 = fStack_70 * fStack_8c;
        fStack_8c = fStack_8c * fStack_6c;
        pfVar9[-2] = fStack_94 + pfVar9[-2];
        pfVar9[-1] = fStack_90 + pfVar9[-1];
        *pfVar9 = fStack_8c + *pfVar9;
      }
      local_e0 = *(float *)(param_1 + 0x24) * *param_2;
      if (1.0 < local_e0) {
        local_e0 = 1.0;
      }
      local_e0 = 1.0 - local_e0;
      pfVar9[-2] = local_e0 * pfVar9[-2];
      pfVar9[-1] = local_e0 * pfVar9[-1];
      *pfVar9 = local_e0 * *pfVar9;
      fStack_b4 = *param_2 * pfVar9[-2];
      fStack_b0 = *param_2 * pfVar9[-1];
      fStack_ac = *param_2 * *pfVar9;
      pfVar9[-6] = pfVar9[-6] + fStack_b4;
      pfVar9[-5] = fStack_b0 + pfVar9[-5];
      pfVar9[-4] = fStack_ac + pfVar9[-4];
      local_e0 = *param_2 * *(float *)(param_1 + 0x1b4);
      if (1.0 < local_e0) {
        local_e0 = 1.0;
      }
      pfVar9[5] = (1.0 - local_e0) * pfVar9[5];
      pfVar9[4] = *param_2 * pfVar9[5] + pfVar9[4];
      pfVar9[2] = *param_2 / *(float *)(param_1 + 0xa0) + pfVar9[2];
      fStack_a4 = pfVar9[-6] - *(float *)(param_1 + 0x124);
      fStack_a0 = pfVar9[-5] - *(float *)(param_1 + 0x128);
      fStack_9c = pfVar9[-4] - *(float *)(param_1 + 300);
      fVar3 = fStack_9c * fStack_9c + fStack_a0 * fStack_a0 + fStack_a4 * fStack_a4;
      if (local_d8 < fVar3) {
        local_d8 = fVar3;
      }
      iVar7 = iVar7 + 100;
      pfVar9 = pfVar9 + 0x19;
    } while (iVar7 != *(int *)(param_1 + 0x14));
  }
  fVar11 = (float10)FUN_00623ff0();
  *(float *)(param_1 + 0x1ac) = (float)fVar11;
  fVar3 = 1.0;
  uVar8 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 100;
  local_e0 = 0.0;
  if (0 < (int)uVar8) {
    iStack_dc = 0;
    iVar7 = uVar8 * 100;
    local_d8 = (float)iVar7;
    do {
      iVar5 = *(int *)(param_1 + 0x10);
      fVar2 = *(float *)(iStack_dc + 0x50 + iVar5);
      if (NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)) {
        local_e0 = (float)((int)local_e0 + 1);
        iStack_dc = iStack_dc + 100;
      }
      else {
        iVar1 = iVar7 + -100;
        uVar8 = uVar8 - 1;
        iVar7 = (int)local_d8 + -100;
        puVar4 = (undefined4 *)(iVar1 + iVar5);
        puVar10 = (undefined4 *)(iStack_dc + iVar5);
        for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar10 = puVar10 + 1;
        }
        local_d8 = (float)iVar7;
      }
    } while ((int)local_e0 < (int)uVar8);
  }
  if ((uVar8 < (uint)((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 100)) &&
     (iVar7 = uVar8 * 100 + *(int *)(param_1 + 0x10), iVar7 != *(int *)(param_1 + 0x14))) {
    *(int *)(param_1 + 0x14) = iVar7;
  }
  if (*(int *)(param_1 + 0x19c) < 1) {
    return;
  }
  fVar2 = ((float)*(int *)(param_1 + 0x19c) + 10.0) / ((float)*(int *)(param_1 + 0x1a0) + 10.0);
  if (0.0 <= fVar2) {
    if (1.0 <= fVar2) goto LAB_00424e9f;
  }
  else {
    fVar2 = 0.0;
  }
  fVar3 = fVar2;
LAB_00424e9f:
  *(float *)(param_1 + 0x1a4) =
       *(float *)(param_1 + 0x198) * fVar3 * *param_2 + *(float *)(param_1 + 0x1a4);
  uVar8 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  DAT_0085f3a0 = uVar8 * 0x343fd + 0x269ec3;
  fVar3 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
          (float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  if (fVar3 < *(float *)(param_1 + 0x1a4)) {
    do {
      if (*(int *)(param_1 + 0x19c) < 1) {
        return;
      }
      iVar7 = *(int *)(param_1 + 0x19c) + -1;
      *(int *)(param_1 + 0x19c) = iVar7;
      *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x1a4) - fVar3;
      if ((DAT_00861908 != 0) || ((DAT_00a6f298 != 0 && (iVar7 % 3 == 0)))) {
        FUN_004240b0(local_64);
        FUN_004249e0(local_64);
      }
      uVar8 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      DAT_0085f3a0 = uVar8 * 0x343fd + 0x269ec3;
      fVar3 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
              (float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    } while (fVar3 < *(float *)(param_1 + 0x1a4));
  }
  return;
}


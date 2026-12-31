// FUN_004240b0  Windows 0x4240b0

void __thiscall FUN_004240b0(int param_1,undefined4 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  puVar5 = param_2;
  if (*(int *)(param_1 + 0xf0) == 0) {
    uVar8 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar9 = uVar8 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar9 * 0x343fd + 0x269ec3;
    fVar2 = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    fVar3 = ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    fVar4 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    local_20 = *(float *)(param_1 + 0x174) * fVar2;
    local_1c = *(float *)(param_1 + 0x178) * fVar3;
    local_18 = *(float *)(param_1 + 0x17c);
    puVar6 = (undefined4 *)(param_1 + 0xf4);
    puVar11 = param_2;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    }
    local_18 = local_18 * fVar4;
    puVar6 = (undefined4 *)FUN_0040f400(local_10,&local_20);
    puVar5[0xc] = *puVar6;
    puVar5[0xd] = puVar6[1];
    puVar5[0xe] = puVar6[2];
    puVar5[0xf] = puVar6[3];
    if ((*(byte *)(param_1 + 0xe8) & 0x20) != 0) {
      puVar5[0xe] = *(undefined4 *)(param_1 + 0xec);
    }
    pfVar1 = (float *)(puVar5 + 0x10);
    local_20 = fVar2 * *(float *)(param_1 + 0x194);
    local_1c = fVar3 * *(float *)(param_1 + 0x194);
    local_18 = fVar4 * *(float *)(param_1 + 0x194);
    fVar2 = *(float *)(param_1 + 0x188);
    fVar3 = *(float *)(param_1 + 0x18c);
    *pfVar1 = *(float *)(param_1 + 0x184) + local_20;
    puVar5[0x11] = fVar2 + local_1c;
    puVar5[0x12] = fVar3 + local_18;
    puVar5[0x13] = local_24;
    if ((*(byte *)(param_1 + 0xe8) & 0x10) == 0) {
      pfVar7 = (float *)FUN_00417770(local_10,pfVar1);
      *pfVar1 = *pfVar7;
      puVar5[0x11] = pfVar7[1];
      puVar5[0x12] = pfVar7[2];
      puVar5[0x13] = pfVar7[3];
    }
    uVar8 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar8 * 0x343fd + 0x269ec3;
    param_2 = (undefined4 *)
              ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
              (float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
    *pfVar1 = (float)param_2 * *pfVar1;
    puVar5[0x11] = (float)puVar5[0x11] * (float)param_2;
    puVar5[0x12] = (float)param_2 * (float)puVar5[0x12];
    puVar5[0x14] = 0;
    puVar5[0x16] = 0;
    if ((*(uint *)(param_1 + 0xe8) & 0x1000) != 0) {
      if ((*(uint *)(param_1 + 0xe8) & 0xf00) == 0) {
        fVar12 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar12 * (float10)3.1415927410125732 +
                         fVar12 * (float10)3.1415927410125732);
        FUN_00423c90(&param_2);
        fVar12 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar12 * (float10)3.1415927410125732 +
                         fVar12 * (float10)3.1415927410125732);
        FUN_00423dd0(&param_2);
        fVar12 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar12 * (float10)3.1415927410125732 +
                         fVar12 * (float10)3.1415927410125732);
        FUN_00423f10(&param_2);
      }
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
      puVar5[0x16] = fVar2 + fVar2;
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar2 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    puVar5[0x17] = ((fVar2 + fVar2) - 1.0) * *(float *)(param_1 + 0x1b0);
    puVar5[0x18] = 0x3f800000;
    if ((*(uint *)(param_1 + 0xe8) & 0x2000) != 0) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      param_2 = (undefined4 *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      if ((float)param_2 <= 0.5) {
        fVar12 = (float10)FUN_004043b0();
        puVar5[0x18] = (float)((fVar12 * (float10)0.6000000238418579 + (float10)1.0) *
                              (float10)(float)puVar5[0x18]);
        return;
      }
      fVar12 = (float10)FUN_004043b0();
      puVar5[0x18] = (float)(((float10)1 - fVar12 * (float10)0.4000000059604645) *
                            (float10)(float)puVar5[0x18]);
      return;
    }
  }
  return;
}


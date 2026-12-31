// FUN_004240b0  Windows 0x4240b0

void __thiscall FUN_004240b0(int param_1,undefined4 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *this;
  undefined4 *puVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10 [4];
  
  this = param_2;
  if (*(int *)(param_1 + 0xf0) == 0) {
    uVar7 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar8 = uVar7 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar8 * 0x343fd + 0x269ec3;
    fVar2 = ((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    fVar3 = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    fVar4 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    local_20 = *(float *)(param_1 + 0x174) * fVar2;
    local_1c = *(float *)(param_1 + 0x178) * fVar3;
    local_18 = *(float *)(param_1 + 0x17c);
    puVar5 = (undefined4 *)(param_1 + 0xf4);
    puVar10 = param_2;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    }
    local_18 = local_18 * fVar4;
    puVar5 = (undefined4 *)FUN_0040f400((undefined4 *)(param_1 + 0xf4),local_10,&local_20);
    this[0xc] = *puVar5;
    this[0xd] = puVar5[1];
    this[0xe] = puVar5[2];
    this[0xf] = puVar5[3];
    if ((*(byte *)(param_1 + 0xe8) & 0x20) != 0) {
      this[0xe] = *(undefined4 *)(param_1 + 0xec);
    }
    pfVar1 = (float *)(this + 0x10);
    local_20 = fVar2 * *(float *)(param_1 + 0x194);
    local_1c = fVar3 * *(float *)(param_1 + 0x194);
    local_18 = fVar4 * *(float *)(param_1 + 0x194);
    fVar2 = *(float *)(param_1 + 0x188);
    fVar3 = *(float *)(param_1 + 0x18c);
    *pfVar1 = *(float *)(param_1 + 0x184) + local_20;
    this[0x11] = fVar2 + local_1c;
    this[0x12] = fVar3 + local_18;
    this[0x13] = local_24;
    if ((*(byte *)(param_1 + 0xe8) & 0x10) == 0) {
      pfVar6 = (float *)FUN_00417770((void *)(param_1 + 0xf4),local_10,pfVar1);
      *pfVar1 = *pfVar6;
      this[0x11] = pfVar6[1];
      this[0x12] = pfVar6[2];
      this[0x13] = pfVar6[3];
    }
    uVar7 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar7 * 0x343fd + 0x269ec3;
    param_2 = (undefined4 *)
              ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
              (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
    *pfVar1 = (float)param_2 * *pfVar1;
    this[0x11] = (float)this[0x11] * (float)param_2;
    this[0x12] = (float)param_2 * (float)this[0x12];
    this[0x14] = 0;
    this[0x16] = 0;
    if ((*(uint *)(param_1 + 0xe8) & 0x1000) != 0) {
      if ((*(uint *)(param_1 + 0xe8) & 0xf00) == 0) {
        fVar11 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar11 * (float10)3.1415927410125732 +
                         fVar11 * (float10)3.1415927410125732);
        FUN_00423c90(this,(float *)&param_2);
        fVar11 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar11 * (float10)3.1415927410125732 +
                         fVar11 * (float10)3.1415927410125732);
        FUN_00423dd0(&param_2);
        fVar11 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar11 * (float10)3.1415927410125732 +
                         fVar11 * (float10)3.1415927410125732);
        FUN_00423f10(this,(float *)&param_2);
      }
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
      this[0x16] = fVar2 + fVar2;
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar2 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    this[0x17] = ((fVar2 + fVar2) - 1.0) * *(float *)(param_1 + 0x1b0);
    this[0x18] = 0x3f800000;
    if ((*(uint *)(param_1 + 0xe8) & 0x2000) != 0) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      param_2 = (undefined4 *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      if ((float)param_2 <= 0.5) {
        fVar11 = (float10)FUN_004043b0();
        this[0x18] = (float)((fVar11 * (float10)0.6000000238418579 + (float10)1.0) *
                            (float10)(float)this[0x18]);
        return;
      }
      fVar11 = (float10)FUN_004043b0();
      this[0x18] = (float)(((float10)1 - fVar11 * (float10)0.4000000059604645) *
                          (float10)(float)this[0x18]);
      return;
    }
  }
  return;
}


// FUN_0067b790  Windows 0x67b790

void __thiscall FUN_0067b790(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  
  pfVar6 = (float *)*param_2;
  uVar8 = param_2[1];
  iVar7 = uVar8 - 1;
  if (3 < (int)uVar8) {
    uVar8 = uVar8 >> 2;
    iVar7 = iVar7 + uVar8 * -4;
    puVar5 = param_3;
    do {
      *puVar5 = *(undefined4 *)(param_1 + 0x10);
      puVar5[1] = *(undefined4 *)(param_1 + 0x14);
      puVar5[2] = *(undefined4 *)(param_1 + 0x18);
      puVar5[3] = *(undefined4 *)(param_1 + 0x1c);
      puVar5[3] = (pfVar6[2] * *(float *)(param_1 + 0x18) +
                   *pfVar6 * *(float *)(param_1 + 0x10) + pfVar6[1] * *(float *)(param_1 + 0x14) +
                  *(float *)(param_1 + 0x1c)) - pfVar6[3];
      puVar5[4] = *(undefined4 *)(param_1 + 0x10);
      puVar5[5] = *(undefined4 *)(param_1 + 0x14);
      puVar5[6] = *(undefined4 *)(param_1 + 0x18);
      puVar5[7] = *(undefined4 *)(param_1 + 0x1c);
      puVar5[7] = (pfVar6[6] * *(float *)(param_1 + 0x18) +
                   pfVar6[4] * *(float *)(param_1 + 0x10) + pfVar6[5] * *(float *)(param_1 + 0x14) +
                  *(float *)(param_1 + 0x1c)) - pfVar6[7];
      puVar5[8] = *(undefined4 *)(param_1 + 0x10);
      puVar5[9] = *(undefined4 *)(param_1 + 0x14);
      puVar5[10] = *(undefined4 *)(param_1 + 0x18);
      puVar5[0xb] = *(undefined4 *)(param_1 + 0x1c);
      puVar5[0xb] = (pfVar6[10] * *(float *)(param_1 + 0x18) +
                     pfVar6[8] * *(float *)(param_1 + 0x10) + pfVar6[9] * *(float *)(param_1 + 0x14)
                    + *(float *)(param_1 + 0x1c)) - pfVar6[0xb];
      puVar5[0xc] = *(undefined4 *)(param_1 + 0x10);
      puVar5[0xd] = *(undefined4 *)(param_1 + 0x14);
      puVar5[0xe] = *(undefined4 *)(param_1 + 0x18);
      puVar5[0xf] = *(undefined4 *)(param_1 + 0x1c);
      pfVar1 = pfVar6 + 0xd;
      pfVar2 = pfVar6 + 0xc;
      pfVar3 = pfVar6 + 0xe;
      param_3 = puVar5 + 0x10;
      pfVar4 = pfVar6 + 0xf;
      pfVar6 = pfVar6 + 0x10;
      uVar8 = uVar8 - 1;
      puVar5[0xf] = (*pfVar3 * *(float *)(param_1 + 0x18) +
                     *pfVar2 * *(float *)(param_1 + 0x10) + *pfVar1 * *(float *)(param_1 + 0x14) +
                    *(float *)(param_1 + 0x1c)) - *pfVar4;
      puVar5 = param_3;
    } while (uVar8 != 0);
  }
  for (; -1 < iVar7; iVar7 = iVar7 + -1) {
    *param_3 = *(undefined4 *)(param_1 + 0x10);
    param_3[1] = *(undefined4 *)(param_1 + 0x14);
    param_3[2] = *(undefined4 *)(param_1 + 0x18);
    param_3[3] = *(undefined4 *)(param_1 + 0x1c);
    param_3[3] = (pfVar6[2] * *(float *)(param_1 + 0x18) +
                  *pfVar6 * *(float *)(param_1 + 0x10) + pfVar6[1] * *(float *)(param_1 + 0x14) +
                 *(float *)(param_1 + 0x1c)) - pfVar6[3];
    param_3 = param_3 + 4;
    pfVar6 = pfVar6 + 4;
  }
  return;
}


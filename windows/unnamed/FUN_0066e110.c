// FUN_0066e110  Windows 0x66e110

void __thiscall FUN_0066e110(int param_1,ushort *param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = param_3 - 1;
  if (3 < (int)param_3) {
    param_3 = param_3 >> 2;
    iVar3 = iVar3 + param_3 * -4;
    pfVar1 = param_4;
    puVar4 = param_2;
    do {
      uVar2 = (uint)*puVar4;
      param_2 = puVar4 + 4;
      param_4 = pfVar1 + 0x10;
      *pfVar1 = *(float *)(param_1 + 0x20) * *(float *)(&DAT_0083b360 + uVar2 * 8);
      pfVar1[1] = *(float *)(&DAT_0083b364 + uVar2 * 8) * *(float *)(param_1 + 0x24);
      pfVar1[2] = *(float *)(&DAT_0083b368 + uVar2 * 8) * *(float *)(param_1 + 0x28);
      pfVar1[3] = *(float *)(&DAT_0083b36c + uVar2 * 8) * *(float *)(param_1 + 0x2c);
      pfVar1[3] = (float)(uVar2 | 0x3f000000);
      uVar2 = (uint)puVar4[1];
      pfVar1[4] = *(float *)(param_1 + 0x20) * *(float *)(&DAT_0083b360 + uVar2 * 8);
      pfVar1[5] = *(float *)(&DAT_0083b364 + uVar2 * 8) * *(float *)(param_1 + 0x24);
      pfVar1[6] = *(float *)(&DAT_0083b368 + uVar2 * 8) * *(float *)(param_1 + 0x28);
      pfVar1[7] = *(float *)(&DAT_0083b36c + uVar2 * 8) * *(float *)(param_1 + 0x2c);
      pfVar1[7] = (float)(uVar2 | 0x3f000000);
      uVar2 = (uint)puVar4[2];
      pfVar1[8] = *(float *)(param_1 + 0x20) * *(float *)(&DAT_0083b360 + uVar2 * 8);
      pfVar1[9] = *(float *)(&DAT_0083b364 + uVar2 * 8) * *(float *)(param_1 + 0x24);
      pfVar1[10] = *(float *)(&DAT_0083b368 + uVar2 * 8) * *(float *)(param_1 + 0x28);
      pfVar1[0xb] = *(float *)(&DAT_0083b36c + uVar2 * 8) * *(float *)(param_1 + 0x2c);
      pfVar1[0xb] = (float)(uVar2 | 0x3f000000);
      uVar2 = (uint)puVar4[3];
      pfVar1[0xc] = *(float *)(param_1 + 0x20) * *(float *)(&DAT_0083b360 + uVar2 * 8);
      pfVar1[0xd] = *(float *)(&DAT_0083b364 + uVar2 * 8) * *(float *)(param_1 + 0x24);
      pfVar1[0xe] = *(float *)(&DAT_0083b368 + uVar2 * 8) * *(float *)(param_1 + 0x28);
      param_3 = param_3 - 1;
      pfVar1[0xf] = *(float *)(&DAT_0083b36c + uVar2 * 8) * *(float *)(param_1 + 0x2c);
      pfVar1[0xf] = (float)(uVar2 | 0x3f000000);
      pfVar1 = param_4;
      puVar4 = param_2;
    } while (param_3 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    uVar2 = (uint)*param_2;
    param_2 = param_2 + 1;
    *param_4 = *(float *)(param_1 + 0x20) * *(float *)(&DAT_0083b360 + uVar2 * 8);
    param_4[1] = *(float *)(&DAT_0083b364 + uVar2 * 8) * *(float *)(param_1 + 0x24);
    param_4[2] = *(float *)(&DAT_0083b368 + uVar2 * 8) * *(float *)(param_1 + 0x28);
    param_4[3] = *(float *)(&DAT_0083b36c + uVar2 * 8) * *(float *)(param_1 + 0x2c);
    param_4[3] = (float)(uVar2 | 0x3f000000);
    param_4 = param_4 + 4;
  }
  return;
}


// FUN_0054f020  Windows 0x54f020

void FUN_0054f020(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050e630();
  puVar1[1] = *param_2;
  puVar1[2] = param_2[1];
  puVar1[3] = param_2[2];
  puVar1[4] = param_2[3];
  *puVar1 = 0;
  puVar1[9] = *(undefined4 *)(param_1 + 0x30);
  puVar1[10] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x38);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x3c);
  puVar1[0x15] = ((float)puVar1[2] + (float)puVar1[1] + (float)puVar1[3]) * 10.0;
  puVar1[5] = puVar1[1];
  puVar1[6] = puVar1[2];
  puVar1[7] = puVar1[3];
  puVar1[8] = puVar1[4];
  return;
}


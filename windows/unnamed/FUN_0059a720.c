// FUN_0059a720  Windows 0x59a720

undefined4 * __fastcall FUN_0059a720(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[0x308] = 0;
  param_1[0x30a] = DAT_008b84c8;
  param_1[0x30b] = DAT_008b84cc;
  param_1[0x30c] = 0;
  param_1[0x30e] = DAT_008b84c8;
  param_1[0x30f] = DAT_008b84cc;
  param_1[0x313] = 0;
  param_1[0x314] = 0;
  param_1[0x315] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x310) = 0;
  *(undefined1 *)(param_1 + 800) = 0;
  puVar2 = param_1 + 3;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x303] = 0;
  param_1[0x304] = 0;
  param_1[0x316] = 0;
  param_1[0x317] = 0;
  param_1[0x318] = 0;
  param_1[0x305] = 0;
  param_1[0x306] = 0;
  param_1[0x311] = 0;
  param_1[0x319] = 0;
  *(undefined1 *)(param_1 + 0x326) = 0;
  *(undefined1 *)((int)param_1 + 0xc99) = 0;
  return param_1;
}


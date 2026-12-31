// FUN_0057b380  Windows 0x57b380

undefined4 * __fastcall FUN_0057b380(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_40 [16];
  
  param_1[0x44] = 2;
  param_1[0x46] = DAT_008b84d8;
  param_1[0x47] = DAT_008b84dc;
  param_1[0x48] = 0;
  param_1[0x49] = 0x40c00000;
  param_1[0x4b] = 0;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x10;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x30;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x20;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  return param_1;
}


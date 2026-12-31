// FUN_00419510  Windows 0x419510

undefined1 * __fastcall FUN_00419510(undefined1 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_40 [64];
  
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = (undefined4 *)(param_1 + 200);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x108) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x10c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x11c) = 0x447a0000;
  *param_1 = 1;
  param_1[1] = 0;
  FUN_00417b70();
  return param_1;
}


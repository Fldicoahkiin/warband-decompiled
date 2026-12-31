// FUN_005066b0  Windows 0x5066b0

undefined4 * __fastcall FUN_005066b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_40 [64];
  
  FUN_00419510();
  param_1[1] = 0xbf800000;
  param_1[3] = 0x384878;
  param_1[2] = 0xc2c80000;
  param_1[8] = 0x384878;
  *param_1 = 0x447a0000;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[10] = 0x3dcccccd;
  param_1[6] = 0xbf800000;
  param_1[7] = 0xc2c80000;
  param_1[9] = 0xcb189680;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = puVar1;
  puVar4 = param_1 + 0x6b;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1 + 0x7b;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0xc] = 0;
  return param_1;
}


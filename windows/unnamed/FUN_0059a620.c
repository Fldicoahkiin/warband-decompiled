// FUN_0059a620  Windows 0x59a620

undefined4 * __fastcall FUN_0059a620(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_40 [16];
  
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  puVar1 = param_1 + 0xd3;
  iVar2 = 0x31;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x94;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x97] = 0;
  param_1[0x9b] = 0;
  param_1[0x9f] = 0;
  param_1[0xa3] = 0x3f800000;
  _memset(param_1 + 0xa5,0,0x40);
  _memset(param_1 + 0xa5,0,0x40);
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return param_1;
}


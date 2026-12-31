// FUN_005b9e00  Windows 0x5b9e00

undefined1 * __thiscall FUN_005b9e00(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  uVar1 = FUN_0058fc90();
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x40800000;
  param_2 = *(undefined1 **)(param_1 + 8);
  FUN_00599c20(9,&param_2);
  *(undefined4 *)(param_1 + 0x20) = 7;
  *(undefined4 *)(param_1 + 0x24) = 8;
  return param_1;
}


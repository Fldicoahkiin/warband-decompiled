// FUN_00584b50  Windows 0x584b50

void __thiscall
FUN_00584b50(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00452fb0((void *)(param_1 + 0x2ac),param_2);
  FUN_00452fb0((void *)(param_1 + 0x1c),param_3);
  FUN_00452fb0((void *)(param_1 + 0x33c),param_4);
  FUN_00452fb0((void *)(param_1 + 0x3cc),param_5);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70((void *)(param_1 + 0x2ac));
    FUN_004dcb70((void *)(param_1 + 0x1c));
    FUN_004dcb70((void *)(param_1 + 0x33c));
    FUN_004dcb70(param_1 + 0x3cc);
  }
  *(undefined4 *)(param_1 + 0x16c) = param_7;
  *(undefined4 *)(param_1 + 0x174) = param_6;
  *(undefined4 *)(param_1 + 4) = 6;
  return;
}


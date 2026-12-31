// FUN_00584230  Windows 0x584230

void __thiscall
FUN_00584230(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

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
  *(undefined4 *)(param_1 + 0x16c) = param_10;
  *(undefined4 *)(param_1 + 0x170) = param_11;
  *(undefined4 *)(param_1 + 0x17c) = param_12;
  FUN_00452fb0((void *)(param_1 + 0x180),param_6);
  FUN_00452fb0((void *)(param_1 + 0x210),param_7);
  *(undefined4 *)(param_1 + 0x2a0) = param_8;
  *(undefined4 *)(param_1 + 0x2a4) = *param_9;
  *(undefined4 *)(param_1 + 4) = 4;
  return;
}


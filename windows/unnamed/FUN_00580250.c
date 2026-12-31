// FUN_00580250  Windows 0x580250

void __thiscall
FUN_00580250(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00453200();
  FUN_00452fb0((void *)(param_1 + 0x1c),param_2);
  FUN_00452fb0((void *)(param_1 + 0x33c),param_3);
  FUN_00452fb0((void *)(param_1 + 0x3cc),param_4);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70((void *)(param_1 + 0x1c));
    FUN_004dcb70((void *)(param_1 + 0x33c));
    FUN_004dcb70((void *)(param_1 + 0x3cc));
  }
  *(undefined4 *)(param_1 + 0x16c) = param_6;
  *(undefined4 *)(param_1 + 0x170) = param_7;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  FUN_00452fb0((void *)(param_1 + 0x180),param_5);
  *(undefined4 *)(param_1 + 4) = 3;
  return;
}


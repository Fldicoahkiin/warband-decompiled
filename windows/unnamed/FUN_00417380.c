// FUN_00417380  Windows 0x417380

void __thiscall FUN_00417380(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x44) = 0;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x44) = 1;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x44) = 3;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x44) = 5;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x44) = 10;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x44) = 99;
    return;
  }
  return;
}


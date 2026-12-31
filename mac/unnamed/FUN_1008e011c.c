// FUN_1008e011c  macOS 0x1008e011c

void FUN_1008e011c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_1008e011c(param_1,*param_2);
  FUN_1008e011c(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    operator_delete((void *)param_2[6]);
  }
  operator_delete(param_2);
  return;
}


// FUN_1008a4920  macOS 0x1008a4920

void FUN_1008a4920(undefined8 param_1,undefined8 param_2,int param_3,long param_4)

{
  undefined8 *puVar1;
  
  if (0 < param_3) {
    puVar1 = (undefined8 *)((long)param_3 * 0x10 + -0x10 + param_4);
    do {
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + -2;
      param_3 = param_3 + -1;
    } while (0 < param_3);
  }
  return;
}


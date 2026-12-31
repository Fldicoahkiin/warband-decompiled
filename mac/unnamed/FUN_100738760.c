// FUN_100738760  macOS 0x100738760

void FUN_100738760(long param_1,int param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((0 < param_4) && (param_4 = param_4 << 2, 0 < param_4)) {
    puVar2 = (undefined8 *)((long)param_2 * 0x40 + *(long *)(param_1 + 0x10));
    do {
      uVar1 = param_3[1];
      *puVar2 = *param_3;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
      param_3 = param_3 + 2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


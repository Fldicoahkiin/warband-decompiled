// FUN_100920fd0  macOS 0x100920fd0

void FUN_100920fd0(undefined4 *param_1)

{
  long lVar1;
  
  lVar1 = 0xb0;
  do {
    if (*(void **)((long)param_1 + lVar1) != (void *)0x0) {
      operator_delete__(*(void **)((long)param_1 + lVar1));
    }
    *(undefined8 *)((long)param_1 + lVar1) = 0;
    *(undefined4 *)((long)param_1 + lVar1 + -8) = 0xffffffff;
    lVar1 = lVar1 + 0xa8;
  } while (lVar1 != 0x938);
  *param_1 = 0;
  return;
}


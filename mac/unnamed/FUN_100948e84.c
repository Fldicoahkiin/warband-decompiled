// FUN_100948e84  macOS 0x100948e84

void * FUN_100948e84(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  ulong uVar3;
  
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 == (void *)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (long)*(int *)(param_1 + 0x10);
    uVar3 = 0xffffffffffffffff;
    if (SUB168(auVar1 * ZEXT816(0xb8),8) == 0) {
      uVar3 = SUB168(auVar1 * ZEXT816(0xb8),0);
    }
    pvVar2 = operator_new__(uVar3);
    *(void **)(param_1 + 8) = pvVar2;
  }
  return (void *)((long)param_2 * 0xb8 + (long)pvVar2);
}


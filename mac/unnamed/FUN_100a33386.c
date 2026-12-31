// FUN_100a33386  macOS 0x100a33386

undefined8 FUN_100a33386(int *param_1,undefined8 param_2,long param_3,long param_4)

{
  void *pvVar1;
  char cVar2;
  
  pvVar1 = *(void **)(param_4 + (long)*param_1 * 8);
  if (pvVar1 != (void *)0x0) {
    cVar2 = FUN_100ab18fe((long)pvVar1 + 0x110);
    if (cVar2 != '\0') {
      return 1;
    }
    FUN_100932062(*(undefined8 *)(param_3 + 0x338),pvVar1);
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_4 + (long)*param_1 * 8) = 0;
  }
  return 0;
}


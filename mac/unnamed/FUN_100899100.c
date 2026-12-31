// FUN_100899100  macOS 0x100899100

undefined4 FUN_100899100(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  
  lVar1 = *(long *)(param_2 + *(char *)(param_2 + 5));
  if (lVar1 != 0) {
    param_2 = param_2 + *(char *)(param_2 + 5);
    if (*(long *)(param_1 + 0x28) != param_2) {
      cVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                        (*(long **)(param_1 + 0x10),*(long *)(param_1 + 0x28),param_2);
      if (cVar2 != '\0') {
        (**(code **)(*(long *)(param_1 + 0x40) + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(lVar1 + 0xc) + 0x2b0 +
                                    (long)*(int *)(param_1 + 0x30) * 0x23 +
                                    *(long *)(param_1 + 0x40)) * 0x28))
                  (*(undefined8 *)(param_1 + 0x28),param_2,param_1 + 0x40,
                   *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
      }
    }
  }
  return *(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
}


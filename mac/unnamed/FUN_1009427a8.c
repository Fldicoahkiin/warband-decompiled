// FUN_1009427a8  macOS 0x1009427a8

long FUN_1009427a8(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = param_2;
    if (lVar2 != param_3) {
      do {
        *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(param_3 + 0x10);
        *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(param_3 + 8);
        _memcpy((void *)(lVar3 + 0x14),(void *)(param_3 + 0x14),0x20fc);
        param_3 = param_3 + 0x2110;
        lVar3 = lVar3 + 0x2110;
      } while (lVar2 != param_3);
      param_3 = *(long *)(param_1 + 8);
    }
    while (param_3 != lVar3) {
      puVar1 = (undefined8 *)(param_3 + -0x2110);
      param_3 = param_3 + -0x2110;
      (**(code **)*puVar1)(param_3);
    }
    *(long *)(param_1 + 8) = lVar3;
  }
  return param_2;
}


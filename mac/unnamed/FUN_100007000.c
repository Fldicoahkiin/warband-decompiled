// FUN_100007000  macOS 0x100007000

void FUN_100007000(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0xa20);
    lVar1 = *(long *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  lVar1 = *(long *)(param_1 + 0x28);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0x1020);
    lVar1 = *(long *)(param_1 + 0x28);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


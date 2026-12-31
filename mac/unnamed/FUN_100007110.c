// FUN_100007110  macOS 0x100007110

void FUN_100007110(long param_1)

{
  long lVar1;
  
  FUN_100003590(param_1,0);
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (-1 < (int)*(uint *)(param_1 + 0x84)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x78),
               (*(uint *)(param_1 + 0x84) & 0x3fffffff) * 0x30);
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0x80000000;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (-1 < *(int *)(param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x68),*(int *)(param_1 + 0x74) << 4);
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x80000000;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (-1 < *(int *)(param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 100) << 6);
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 100) = 0x80000000;
  *(undefined **)(param_1 + 0x18) = PTR_vtable_100c10270 + 0x10;
  lVar1 = *(long *)(param_1 + 0x40);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0x1020);
    lVar1 = *(long *)(param_1 + 0x40);
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  lVar1 = *(long *)(param_1 + 0x28);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0xa20);
    lVar1 = *(long *)(param_1 + 0x28);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


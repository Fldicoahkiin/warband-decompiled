// FUN_1000072d0  macOS 0x1000072d0

void FUN_1000072d0(undefined8 *param_1)

{
  long lVar1;
  
  *param_1 = PTR_vtable_100c10270 + 0x10;
  lVar1 = param_1[5];
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      param_1[5] = *(undefined8 *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0x1020);
    lVar1 = param_1[5];
  }
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  lVar1 = param_1[2];
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      param_1[2] = *(undefined8 *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0xa20);
    lVar1 = param_1[2];
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


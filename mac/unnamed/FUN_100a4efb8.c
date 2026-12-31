// FUN_100a4efb8  macOS 0x100a4efb8

void FUN_100a4efb8(int *param_1,void *param_2)

{
  double dVar1;
  
  if (((char)param_1[8] == '\0') && ((DAT_101464ca8 == 1 || (*param_1 != 0)))) {
    if (*(void **)(param_1 + 0x3d0a) == *(void **)(param_1 + 0x3d0c)) {
      FUN_1008e74ea(param_1 + 0x3d08);
    }
    else {
      _memcpy(*(void **)(param_1 + 0x3d0a),param_2,0x228);
      *(long *)(param_1 + 0x3d0a) = *(long *)(param_1 + 0x3d0a) + 0x228;
    }
    dVar1 = (double)FUN_100906ccc(5);
    *(double *)(param_1 + 0x3d0e) = dVar1 + 0.2;
  }
  return;
}


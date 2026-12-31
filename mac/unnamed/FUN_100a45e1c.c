// FUN_100a45e1c  macOS 0x100a45e1c

void * FUN_100a45e1c(long param_1)

{
  void *pvVar1;
  void *local_20;
  
  local_20 = (void *)0x0;
  if ((ulong)(long)*(int *)(param_1 + 1000) <
      (ulong)(*(long *)(param_1 + 0x3d8) - *(long *)(param_1 + 0x3d0) >> 3)) {
    local_20 = *(void **)(*(long *)(param_1 + 0x3d0) + (long)*(int *)(param_1 + 1000) * 8);
  }
  else {
    pvVar1 = operator_new(0x1d0);
    FUN_100911afc(pvVar1,param_1 + 0x3ec);
    local_20 = pvVar1;
    if (*(undefined8 **)(param_1 + 0x3d8) == *(undefined8 **)(param_1 + 0x3e0)) {
      FUN_1008e0e18(param_1 + 0x3d0,&local_20);
    }
    else {
      **(undefined8 **)(param_1 + 0x3d8) = pvVar1;
      *(long *)(param_1 + 0x3d8) = *(long *)(param_1 + 0x3d8) + 8;
    }
  }
  *(int *)(param_1 + 1000) = *(int *)(param_1 + 1000) + 1;
  return local_20;
}


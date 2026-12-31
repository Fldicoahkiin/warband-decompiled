// FUN_1009483f8  macOS 0x1009483f8

void FUN_1009483f8(long param_1)

{
  int *piVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long local_40;
  int local_34;
  
  pvVar2 = operator_new__(0x94a10);
  lVar3 = 0x10;
  *(undefined8 *)((long)pvVar2 + 8) = 0x10;
  local_40 = (long)pvVar2 + 0x10;
  do {
    FUN_10094850c((long)pvVar2 + lVar3);
    lVar3 = lVar3 + 0x94a0;
  } while (lVar3 != 0x94a10);
  if (*(long **)(param_1 + 0x28) == *(long **)(param_1 + 0x30)) {
    FUN_100948a3a(param_1 + 0x20,&local_40);
  }
  else {
    **(long **)(param_1 + 0x28) = local_40;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 8;
  }
  lVar4 = 0;
  lVar3 = 0;
  do {
    *(undefined4 *)(local_40 + 8 + lVar4) = 0;
    local_34 = *(int *)(param_1 + 4) + (int)lVar3;
    *(int *)(local_40 + 0xc + lVar4) = local_34;
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 < *(int **)(param_1 + 0x18)) {
      *piVar1 = local_34;
      *(int **)(param_1 + 0x10) = piVar1 + 1;
    }
    else {
      FUN_100919f56(param_1 + 8,&local_34);
    }
    lVar3 = lVar3 + 1;
    lVar4 = lVar4 + 0x94a0;
  } while (lVar3 != 0x10);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  return;
}


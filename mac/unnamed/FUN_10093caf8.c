// FUN_10093caf8  macOS 0x10093caf8

void FUN_10093caf8(int *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1);
  if (0 < *param_1) {
    lVar2 = 0;
    lVar1 = 0xb8;
    do {
      (**(code **)(*param_2 + 0x48))(param_2,*(long *)(param_1 + 2) + lVar1);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0xc0;
    } while (lVar2 < *param_1);
  }
  return;
}


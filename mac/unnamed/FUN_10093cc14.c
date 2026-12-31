// FUN_10093cc14  macOS 0x10093cc14

void FUN_10093cc14(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14210);
  if (0 < *(int *)(param_1 + 0x14210)) {
    lVar2 = 0;
    lVar1 = 0x5278;
    do {
      FUN_10093c9f6(*(long *)(param_1 + 0x14208) + lVar1,param_2);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x5328;
    } while (lVar2 < *(int *)(param_1 + 0x14210));
  }
  return;
}


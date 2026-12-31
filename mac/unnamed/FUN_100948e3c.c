// FUN_100948e3c  macOS 0x100948e3c

void FUN_100948e3c(undefined8 param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  
  if (0 < *param_2) {
    iVar1 = 0;
    do {
      FUN_100948e84(param_2,iVar1);
      FUN_100948ed0(param_1,param_2,iVar1,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_2);
  }
  return;
}


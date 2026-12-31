// FUN_10093c070  macOS 0x10093c070

void FUN_10093c070(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x141a8);
  lVar4 = (long)*(int *)(param_1 + 0x74c) * 0x1070;
  if (*(char *)(lVar1 + lVar4) == '\0') {
    lVar2 = FUN_1009094bc(&DAT_1014652a0,lVar1 + 0x1d0 + lVar4);
    lVar3 = lVar1 + 8 + lVar4;
    if (lVar2 != 0) {
      lVar3 = lVar2;
    }
  }
  else {
    lVar3 = lVar1 + 8 + lVar4;
  }
  lVar2 = param_2 + 0x98;
  FUN_100ab1816(lVar2,lVar3);
  if (*(int *)(param_1 + 0x1c) != 0) {
    lVar2 = param_1 + 8;
  }
  FUN_100ab1816(param_2,lVar2);
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(lVar1 + 0x2e8 + lVar4);
  *(float *)(param_2 + 0x134) =
       (float)((&DAT_101843d90)[*(int *)(param_1 + 0x14488)] - *(long *)(param_1 + 0x14490)) /
       100000.0;
  return;
}


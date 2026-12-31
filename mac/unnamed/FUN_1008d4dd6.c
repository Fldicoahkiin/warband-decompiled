// FUN_1008d4dd6  macOS 0x1008d4dd6

void FUN_1008d4dd6(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  void *object;
  uint uVar2;
  
  lVar1 = FUN_1008d5d2e(param_1 + 2,param_2,param_3 | 8);
  object = (void *)((long)param_1 + *(long *)(*param_1 + -0x18));
  if (lVar1 == 0) {
    uVar2 = *(uint *)((long)object + 0x20) | 4;
  }
  else {
    uVar2 = 0;
  }
  std::ios_base::clear(object,uVar2);
  return;
}


// FUN_10085fc70  macOS 0x10085fc70

void FUN_10085fc70(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x40))();
  if (lVar1 != 0) {
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}


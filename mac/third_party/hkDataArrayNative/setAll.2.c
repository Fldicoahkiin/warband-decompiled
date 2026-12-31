// hkDataArrayNative::setAll(int const*, int)  macOS 0x10085c6a0

void FUN_10085c6a0(long *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  
  if ((int)param_1[5] == 7) {
    (**(code **)(*param_1 + 0x28))(param_1,param_3);
    lVar1 = FUN_1007fcbd0(7);
    FUN_10080c4b0(param_1[3],param_2,*(short *)(lVar1 + 0x10) * param_3);
    return;
  }
  return;
}


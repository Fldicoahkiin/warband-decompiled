// hkp3AxisSweep::calcAabbCache(hkAabb const&, char*) const  macOS 0x100874b10

void FUN_100874b10(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_30;
  undefined4 local_28;
  int local_24;
  
  local_30 = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  if (0 < *(int *)(param_1 + 0xb8)) {
    FUN_1007fb270(&DAT_103b87f50,&local_30,*(int *)(param_1 + 0xb8),8);
  }
  FUN_100872d60(param_1,param_2,1,0,&local_30,0);
  FUN_100874bc0(param_1,&local_30,param_3);
  local_28 = 0;
  if (-1 < local_24) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_30,local_24 << 3);
  }
  return;
}


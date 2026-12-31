// hkClass::getSignature(int) const  macOS 0x10080e7a0

uint FUN_10080e7a0(long param_1,ulong param_2)

{
  uint uVar1;
  undefined *local_20;
  undefined4 local_18;
  uint local_14;
  
  local_18 = 0xffff0001;
  local_14 = 0xffffffff;
  local_20 = PTR_vtable_100c10378 + 0x10;
  uVar1 = 0;
  if (param_1 != 0) {
    if ((param_2 & 1) == 0) {
      do {
        FUN_10080e820(param_1,&local_20);
        param_1 = *(long *)(param_1 + 8);
      } while (param_1 != 0);
    }
    else {
      FUN_10080e820(param_1,&local_20);
    }
    uVar1 = ~local_14;
  }
  return uVar1;
}


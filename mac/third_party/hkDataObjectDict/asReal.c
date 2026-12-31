// hkDataObjectDict::asReal(_hkDataObject_MemberHandle const*)  macOS 0x10086dea0

undefined4 FUN_10086dea0(long param_1,undefined8 param_2)

{
  int extraout_EDX;
  
  FUN_10086e8a0(param_1,param_2,3);
  return *(undefined4 *)(*(long *)(param_1 + 0x18) + 8 + (long)extraout_EDX * 0x10);
}


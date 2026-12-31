// hkDataObjectDict::asObject(_hkDataObject_MemberHandle const*)  macOS 0x10086de40

undefined8 FUN_10086de40(long param_1,undefined8 param_2)

{
  int extraout_EDX;
  
  FUN_10086e8a0(param_1,param_2,6);
  return *(undefined8 *)(*(long *)(param_1 + 0x18) + 8 + (long)extraout_EDX * 0x10);
}


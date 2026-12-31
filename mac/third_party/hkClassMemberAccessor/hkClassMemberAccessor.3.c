// hkClassMemberAccessor::hkClassMemberAccessor(void*, hkClass const&, char const*)  macOS 0x1007f31e0

void FUN_1007f31e0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  
  *param_1 = 0;
  lVar1 = FUN_10080e550(param_3,param_4);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    *param_1 = param_2 + (ulong)*(ushort *)(lVar1 + 0x1e);
  }
  return;
}


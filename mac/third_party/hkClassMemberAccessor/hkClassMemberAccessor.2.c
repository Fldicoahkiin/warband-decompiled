// hkClassMemberAccessor::hkClassMemberAccessor(hkVariant const&, char const*)  macOS 0x1007f31a0

void FUN_1007f31a0(long *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  *param_1 = 0;
  lVar2 = FUN_10080e550(lVar2,param_3);
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    *param_1 = lVar1 + (ulong)*(ushort *)(lVar2 + 0x1e);
  }
  return;
}


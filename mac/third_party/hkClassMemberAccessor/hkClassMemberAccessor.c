// hkClassMemberAccessor::hkClassMemberAccessor(void*, hkClassMember const*)  macOS 0x1007f3190

void FUN_1007f3190(long *param_1,long param_2,long param_3)

{
  *param_1 = (ulong)*(ushort *)(param_3 + 0x1e) + param_2;
  param_1[1] = param_3;
  return;
}


// FUN_01198a00  Linux 0x1198a00

void FUN_01198a00(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"value");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"value");
  hkClassMemberAccessor::asPointer(ahStack_18,0);
  hkClassMemberAccessor::asVariant(ahStack_28,0);
  return;
}


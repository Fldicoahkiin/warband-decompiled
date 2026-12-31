// FUN_011986d0  Linux 0x11986d0

void FUN_011986d0(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"userChannels");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"userChannels");
  hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  hkClassMemberAccessor::asSimpleArray(ahStack_18,0);
  return;
}


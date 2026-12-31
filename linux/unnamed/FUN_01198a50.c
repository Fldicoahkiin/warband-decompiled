// FUN_01198a50  Linux 0x1198a50

void FUN_01198a50(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"variant");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"variant");
  hkClassMemberAccessor::asPointer(ahStack_18,0);
  hkClassMemberAccessor::asVariant(ahStack_28,0);
  return;
}


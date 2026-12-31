// FUN_011935b0  Linux 0x11935b0

void FUN_011935b0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"fixPositionEventId");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"fixPositionEvent");
  ahStack_18 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_28,"id");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar1 = *puVar2;
  return;
}


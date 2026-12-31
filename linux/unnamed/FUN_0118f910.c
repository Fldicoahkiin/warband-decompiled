// FUN_0118f910  Linux 0x118f910

void FUN_0118f910(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"numberOfTracks");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"numberOfTransformTracks");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}


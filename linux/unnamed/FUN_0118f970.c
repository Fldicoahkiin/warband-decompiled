// FUN_0118f970  Linux 0x118f970

void FUN_0118f970(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"animationTrackToBoneIndices");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"transformTrackToBoneIndices");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_18,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  return;
}


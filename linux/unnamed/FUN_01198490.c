// FUN_01198490  Linux 0x1198490

void FUN_01198490(undefined8 param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"bufferIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"shadowBufferIndex");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}


// FUN_01190e90  Linux 0x1190e90

void FUN_01190e90(hkVariant *param_1,hkVariant *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"constraintType");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"constraintType");
  puVar1 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_28,0);
  puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_38,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"ragdollBoneToConstrain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"ragdollBoneToConstrain");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  puVar4 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar3 = (short)*puVar4;
  return;
}


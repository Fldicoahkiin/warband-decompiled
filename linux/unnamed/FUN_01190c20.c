// FUN_01190c20  Linux 0x1190c20

void FUN_01190c20(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"attacherBoneIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"attacherBoneIndex");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar1 = (short)*puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"attacheeBoneIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"attacheeBoneIndex");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar1 = (short)*puVar2;
  return;
}


// FUN_0117f870  Linux 0x117f870

void FUN_0117f870(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkVersionUtil::renameMember(param_1,"parentWorld",param_2,"boneFromAttachment");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"boneIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"boneIndex");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar1 = (short)*puVar2;
  return;
}


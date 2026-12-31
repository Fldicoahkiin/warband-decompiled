// FUN_0118ac40  Linux 0x118ac40

void FUN_0118ac40(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  hkClassMember *phVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"globalTransitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"globalTransitions");
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  iVar3 = hkClassMember::getArrayMemberSize(phVar5);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
  iVar4 = hkClassMember::getArrayMemberSize(phVar5);
  puVar6 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_68);
  puVar7 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_58);
  iVar1 = *(int *)(puVar6 + 1);
  iVar9 = 0;
  puVar8 = (undefined4 *)*puVar7;
  puVar10 = (undefined4 *)*puVar6;
  if (0 < iVar1) {
    do {
      uVar2 = *puVar10;
      iVar9 = iVar9 + 1;
      puVar10 = (undefined4 *)((long)puVar10 + (long)iVar3);
      *puVar8 = uVar2;
      puVar8 = (undefined4 *)((long)puVar8 + (long)iVar4);
    } while (iVar9 != iVar1);
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"returnToPreviousStateEventId");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"randomTransitionEventId");
  puVar8 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
  *puVar8 = 0xffffffff;
  puVar8 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar8 = 0xffffffff;
  return;
}


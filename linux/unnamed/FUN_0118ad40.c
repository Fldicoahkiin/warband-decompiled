// FUN_0118ad40  Linux 0x118ad40

void FUN_0118ad40(hkVariant *param_1,hkVariant *param_2)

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
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"transitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"transitions");
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
  iVar3 = hkClassMember::getArrayMemberSize(phVar5);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_28);
  iVar4 = hkClassMember::getArrayMemberSize(phVar5);
  puVar6 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_38);
  puVar7 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_28);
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
  return;
}


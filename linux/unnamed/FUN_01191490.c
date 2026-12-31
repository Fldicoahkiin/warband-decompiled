// FUN_01191490  Linux 0x1191490

void FUN_01191490(hkVariant *param_1,hkVariant *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  hkClassMember *phVar5;
  hkClass *this;
  hkClass *this_00;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  hkClass *phStack_70;
  long lStack_68;
  hkClass *phStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"attachmentProperties");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"attachmentProperties");
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  this = (hkClass *)hkClassMember::getClass(phVar5);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  this_00 = (hkClass *)hkClassMember::getClass(phVar5);
  if (0 < (int)plVar3[1]) {
    iVar8 = 0;
    do {
      lVar1 = *plVar3;
      iVar2 = hkClass::getObjectSize(this);
      lStack_78 = lVar1 + iVar2 * iVar8;
      lVar1 = *plVar4;
      phStack_70 = this;
      iVar2 = hkClass::getObjectSize(this_00);
      iVar2 = iVar2 * iVar8;
      iVar8 = iVar8 + 1;
      lStack_68 = lVar1 + iVar2;
      phStack_60 = this_00;
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_58,(hkVariant *)&lStack_78,"sensingRagdollBoneIndex");
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_48,(hkVariant *)&lStack_68,"sensingRagdollBoneIndex");
      puVar6 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      puVar7 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_58,0);
      *puVar6 = (short)*puVar7;
    } while (iVar8 < (int)plVar3[1]);
  }
  return;
}


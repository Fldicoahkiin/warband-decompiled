// FUN_0119ad30  Linux 0x119ad30

void FUN_0119ad30(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  hkClassMember *phVar2;
  hkClass *phVar3;
  hkClass *phVar4;
  long *plVar5;
  long *plVar6;
  hkClass *this;
  hkClass *this_00;
  long *plVar7;
  long *plVar8;
  int iVar9;
  int iStack_11c;
  hkClassMemberAccessor *phStack_118;
  hkClassMemberAccessor *phStack_110;
  hkClassMemberAccessor ahStack_d8 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  long lStack_b8;
  hkClass *phStack_b0;
  long lStack_a8;
  hkClass *phStack_a0;
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  hkClass *phStack_70;
  long lStack_68;
  hkClass *phStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_c8,param_2,"attributeGroups");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_d8,param_1,"attributeGroups");
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_d8);
  phVar3 = (hkClass *)hkClassMember::getClass(phVar2);
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_c8);
  phVar4 = (hkClass *)hkClassMember::getClass(phVar2);
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_d8,0);
  plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_c8,0);
  if (0 < (int)plVar5[1]) {
    iStack_11c = 0;
    do {
      phStack_118 = ahStack_88;
      iVar9 = 0;
      iVar1 = hkClass::getObjectSize(phVar3);
      lStack_b8 = (long)(iVar1 * iStack_11c) + *plVar5;
      phStack_b0 = phVar3;
      iVar1 = hkClass::getObjectSize(phVar4);
      lStack_a8 = (long)(iVar1 * iStack_11c) + *plVar6;
      phStack_a0 = phVar4;
      hkClassMemberAccessor::hkClassMemberAccessor(phStack_118,(hkVariant *)&lStack_a8,"attributes")
      ;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,(hkVariant *)&lStack_b8,"attributes");
      phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
      this = (hkClass *)hkClassMember::getClass(phVar2);
      phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(phStack_118);
      this_00 = (hkClass *)hkClassMember::getClass(phVar2);
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
      plVar8 = (long *)hkClassMemberAccessor::asSimpleArray(phStack_118,0);
      if (0 < (int)plVar7[1]) {
        do {
          iVar1 = hkClass::getObjectSize(this);
          lStack_78 = (long)(iVar1 * iVar9) + *plVar7;
          phStack_70 = this;
          iVar1 = hkClass::getObjectSize(this_00);
          iVar1 = iVar1 * iVar9;
          iVar9 = iVar9 + 1;
          lStack_68 = (long)iVar1 + *plVar8;
          phStack_60 = this_00;
          hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&lStack_68,"value");
          hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&lStack_78,"value");
          hkClassMemberAccessor::asPointer(ahStack_58,0);
          hkClassMemberAccessor::asVariant(ahStack_48,0);
        } while (iVar9 < (int)plVar7[1]);
      }
      iStack_11c = iStack_11c + 1;
    } while (iStack_11c < (int)plVar5[1]);
  }
  phStack_110 = ahStack_98;
  iVar1 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"stages");
  hkClassMemberAccessor::hkClassMemberAccessor(phStack_110,param_1,"stages");
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(phStack_110);
  phVar3 = (hkClass *)hkClassMember::getClass(phVar2);
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  phVar4 = (hkClass *)hkClassMember::getClass(phVar2);
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(phStack_110,0);
  plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
  if (0 < (int)plVar5[1]) {
    do {
      iVar9 = hkClass::getObjectSize(phVar3);
      lStack_78 = (long)(iVar9 * iVar1) + *plVar5;
      phStack_70 = phVar3;
      iVar9 = hkClass::getObjectSize(phVar4);
      iVar9 = iVar9 * iVar1;
      iVar1 = iVar1 + 1;
      lStack_68 = (long)iVar9 + *plVar6;
      phStack_60 = phVar4;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&lStack_68,"texture");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&lStack_78,"texture");
      hkClassMemberAccessor::asPointer(ahStack_58,0);
      hkClassMemberAccessor::asVariant(ahStack_48,0);
    } while (iVar1 < (int)plVar5[1]);
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"extraData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"extraData");
  hkClassMemberAccessor::asPointer(ahStack_48,0);
  hkClassMemberAccessor::asVariant(ahStack_58,0);
  return;
}


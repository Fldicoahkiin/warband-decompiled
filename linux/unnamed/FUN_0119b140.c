// FUN_0119b140  Linux 0x119b140

void FUN_0119b140(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  hkClassMember *phVar2;
  hkClass *this;
  hkClass *this_00;
  long *plVar3;
  long *plVar4;
  hkClass *this_01;
  hkClass *this_02;
  long *plVar5;
  long *plVar6;
  int iVar7;
  int iStack_10c;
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
  this = (hkClass *)hkClassMember::getClass(phVar2);
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_c8);
  this_00 = (hkClass *)hkClassMember::getClass(phVar2);
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_d8,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_c8,0);
  if (0 < (int)plVar3[1]) {
    iStack_10c = 0;
    do {
      iVar7 = 0;
      iVar1 = hkClass::getObjectSize(this);
      lStack_b8 = (long)(iVar1 * iStack_10c) + *plVar3;
      phStack_b0 = this;
      iVar1 = hkClass::getObjectSize(this_00);
      lStack_a8 = (long)(iVar1 * iStack_10c) + *plVar4;
      phStack_a0 = this_00;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,(hkVariant *)&lStack_a8,"attributes");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,(hkVariant *)&lStack_b8,"attributes");
      phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
      this_01 = (hkClass *)hkClassMember::getClass(phVar2);
      phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
      this_02 = (hkClass *)hkClassMember::getClass(phVar2);
      plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
      plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
      if (0 < (int)plVar5[1]) {
        do {
          iVar1 = hkClass::getObjectSize(this_01);
          lStack_78 = (long)(iVar1 * iVar7) + *plVar5;
          phStack_70 = this_01;
          iVar1 = hkClass::getObjectSize(this_02);
          iVar1 = iVar1 * iVar7;
          iVar7 = iVar7 + 1;
          lStack_68 = (long)iVar1 + *plVar6;
          phStack_60 = this_02;
          hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&lStack_68,"value");
          hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&lStack_78,"value");
          hkClassMemberAccessor::asPointer(ahStack_58,0);
          hkClassMemberAccessor::asVariant(ahStack_48,0);
        } while (iVar7 < (int)plVar5[1]);
      }
      iStack_10c = iStack_10c + 1;
    } while (iStack_10c < (int)plVar3[1]);
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"object");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"object");
  hkClassMemberAccessor::asPointer(ahStack_48,0);
  hkClassMemberAccessor::asVariant(ahStack_58,0);
  return;
}


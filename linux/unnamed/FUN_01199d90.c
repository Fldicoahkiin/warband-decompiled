// FUN_01199d90  Linux 0x1199d90

void FUN_01199d90(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  hkClassMember *phVar2;
  hkClass *this;
  hkClass *this_00;
  long *plVar3;
  long *plVar4;
  int iVar5;
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  long lStack_68;
  hkClass *phStack_60;
  long lStack_58;
  hkClass *phStack_50;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"namedVariants");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_1,"namedVariants");
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  this = (hkClass *)hkClassMember::getClass(phVar2);
  phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
  this_00 = (hkClass *)hkClassMember::getClass(phVar2);
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_78,0);
  if (0 < (int)plVar3[1]) {
    iVar5 = 0;
    do {
      iVar1 = hkClass::getObjectSize(this);
      lStack_68 = (long)(iVar1 * iVar5) + *plVar3;
      phStack_60 = this;
      iVar1 = hkClass::getObjectSize(this_00);
      iVar1 = iVar5 * iVar1;
      iVar5 = iVar5 + 1;
      lStack_58 = (long)iVar1 + *plVar4;
      phStack_50 = this_00;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&lStack_58,"variant");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&lStack_68,"variant");
      hkClassMemberAccessor::asPointer(ahStack_48,0);
      hkClassMemberAccessor::asVariant(ahStack_38,0);
    } while (iVar5 < (int)plVar3[1]);
  }
  return;
}


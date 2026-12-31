// FUN_0119c200  Linux 0x119c200

void FUN_0119c200(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  hkClassMember *phVar4;
  hkClass *phVar5;
  int iVar6;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  long lStack_48;
  hkClass *phStack_40;
  long lStack_38;
  hkClass *phStack_30;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"usedBuffers");
  plVar2 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_68,0);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"usedBuffers");
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  if (0 < (int)plVar3[1]) {
    iVar6 = 0;
    do {
      phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
      phVar5 = (hkClass *)hkClassMember::getClass(phVar4);
      iVar1 = hkClass::getObjectSize(phVar5);
      lStack_48 = (long)(iVar1 * iVar6) + *plVar2;
      phStack_40 = phVar5;
      phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
      phVar5 = (hkClass *)hkClassMember::getClass(phVar4);
      iVar1 = hkClass::getObjectSize(phVar5);
      iVar1 = iVar1 * iVar6;
      iVar6 = iVar6 + 1;
      lStack_38 = (long)iVar1 + *plVar3;
      phStack_30 = phVar5;
      FUN_0119bfc0(&lStack_48,&lStack_38,param_3);
    } while (iVar6 < (int)plVar3[1]);
  }
  return;
}


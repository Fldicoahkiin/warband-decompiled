// FUN_011969c0  Linux 0x11969c0

void FUN_011969c0(undefined8 param_1,hkVariant *param_2)

{
  int iVar1;
  long *plVar2;
  hkClassMember *phVar3;
  hkClass *phVar4;
  undefined2 *puVar5;
  int iVar6;
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  long lStack_58;
  hkClass *phStack_50;
  hkClassMemberAccessor ahStack_48 [24];
  
  iVar6 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"trianglesSubparts");
  plVar2 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_78,0);
  if (0 < (int)plVar2[1]) {
    do {
      phVar3 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
      phVar4 = (hkClass *)hkClassMember::getClass(phVar3);
      iVar1 = hkClass::getObjectSize(phVar4);
      iVar1 = iVar1 * iVar6;
      iVar6 = iVar6 + 1;
      lStack_58 = (long)iVar1 + *plVar2;
      phStack_50 = phVar4;
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_48,(hkVariant *)&lStack_58,"materialStriding");
      puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      *puVar5 = 0x10;
    } while (iVar6 < (int)plVar2[1]);
  }
  iVar6 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"shapesSubparts");
  plVar2 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_68,0);
  if (0 < (int)plVar2[1]) {
    do {
      phVar3 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
      phVar4 = (hkClass *)hkClassMember::getClass(phVar3);
      iVar1 = hkClass::getObjectSize(phVar4);
      iVar1 = iVar1 * iVar6;
      iVar6 = iVar6 + 1;
      lStack_58 = (long)iVar1 + *plVar2;
      phStack_50 = phVar4;
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_48,(hkVariant *)&lStack_58,"materialStriding");
      puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      *puVar5 = 0x10;
    } while (iVar6 < (int)plVar2[1]);
  }
  return;
}


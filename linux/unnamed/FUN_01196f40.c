// FUN_01196f40  Linux 0x1196f40

void FUN_01196f40(undefined8 param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  hkClassMember *this;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  long lVar8;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  long lStack_48;
  hkClass *phStack_40;
  hkClassMemberAccessor ahStack_38 [24];
  
  lVar8 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"bindings");
  iVar7 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"indexOfBindingToEnable");
  plVar3 = (long *)hkClassMemberAccessor::getAddress(ahStack_68);
  this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  phStack_40 = (hkClass *)hkClassMember::getStructClass(this);
  iVar1 = hkClass::getObjectSize(phStack_40);
  if (0 < (int)plVar3[1]) {
    do {
      lStack_48 = *plVar3 + lVar8;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&lStack_48,"memberPath");
      puVar4 = (undefined8 *)hkClassMemberAccessor::asCstring(ahStack_38,0);
      iVar2 = hkString::strCmp((char *)*puVar4,"enable");
      if (iVar2 == 0) {
        piVar5 = (int *)hkClassMemberAccessor::asInt32(ahStack_58,0);
        *piVar5 = iVar7;
        return;
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + iVar1;
    } while (iVar7 < (int)plVar3[1]);
  }
  puVar6 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_58,0);
  *puVar6 = 0xffffffff;
  return;
}


// FUN_01193310  Linux 0x1193310

void FUN_01193310(hkClassMemberAccessor *param_1,hkClassMemberAccessor *param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  hkClassMember *phVar7;
  hkClass *this;
  long lVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  
  plVar5 = (long *)hkClassMemberAccessor::getAddress(param_1);
  plVar6 = (long *)hkClassMemberAccessor::getAddress(param_2);
  phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_1);
  iVar3 = hkClassMember::getArrayMemberSize(phVar7);
  phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_2);
  iVar4 = hkClassMember::getArrayMemberSize(phVar7);
  phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_2);
  this = (hkClass *)hkClassMember::getClass(phVar7);
  lVar8 = hkClass::getMemberByName(this,"transition");
  uVar1 = *(ushort *)(lVar8 + 0x1e);
  lVar8 = hkClass::getMemberByName(this,"condition");
  uVar2 = *(ushort *)(lVar8 + 0x1e);
  if (0 < (int)plVar5[1]) {
    lVar10 = 0;
    lVar8 = 0;
    iVar9 = 0;
    do {
      pvVar11 = (void *)(*plVar6 + lVar10);
      hkString::memCpy(pvVar11,(void *)(*plVar5 + lVar8),iVar4);
      if (*(long *)((ulong)uVar1 + (long)pvVar11) != 0) {
        (**(code **)(*param_3 + 0x38))(param_3);
      }
      if (*(long *)((ulong)uVar2 + (long)pvVar11) != 0) {
        (**(code **)(*param_3 + 0x38))(param_3);
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + iVar3;
      lVar10 = lVar10 + iVar4;
    } while (iVar9 < (int)plVar5[1]);
  }
  return;
}


// hkDataObjectUtil::getExtraStorageSize(hkClass const*, hkDataObject const&)  Linux 0x135b2b0

/* hkDataObjectUtil::getExtraStorageSize(hkClass const*, hkDataObject const&) */

int hkDataObjectUtil::getExtraStorageSize(hkClass *param_1,hkDataObject *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  hkClassMember *this;
  long *plVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  iVar6 = 0;
  iVar5 = 0;
  while( true ) {
    iVar2 = hkClass::getNumMembers(param_1);
    if (iVar2 <= iVar5) break;
    this = (hkClassMember *)hkClass::getMember(param_1,iVar5);
    if (this[0x18] == (hkClassMember)0x22) {
      auVar7 = (**(code **)(**(long **)param_2 + 0x20))(*(long **)param_2,*(undefined8 *)this);
      plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
      if (plVar4 != (long *)0x0) {
        *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
        *(uint *)(plVar4 + 1) =
             *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
      }
      iVar2 = (**(code **)(*plVar4 + 0x30))(plVar4);
      iVar3 = hkClassMember::getArrayMemberSize(this);
      iVar6 = iVar6 + (iVar3 * iVar2 + 0xfU & 0xfffffff0);
      piVar1 = (int *)((long)plVar4 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar4 + 1) =
           *(uint *)(plVar4 + 1) - 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    iVar5 = iVar5 + 1;
  }
  return iVar6;
}


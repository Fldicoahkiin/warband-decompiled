// FUN_011891a0  Linux 0x11891a0

void FUN_011891a0(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  short sVar1;
  undefined8 uVar2;
  long lVar3;
  hkClass *this;
  short sVar4;
  int iVar5;
  hkClassMember *this_00;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  hkClass *this_01;
  undefined8 extraout_RDX_01;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  hkClass *phStack_30;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_58,param_1);
  if (DAT_019de7e4 == -1) {
    uStack_38 = hkClassMemberAccessor::object(ahStack_68);
    phStack_30 = this_01;
    iVar5 = hkClass::getNumMembers(this_01);
    this_00 = (hkClassMember *)hkClass::getMember(this_01,iVar5 + -1);
    uStack_38 = hkClassMemberAccessor::member(ahStack_68,*(char **)this_00);
    phStack_30 = (hkClass *)extraout_RDX_01;
    lVar3 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)&uStack_38);
    sVar1 = *(short *)(lVar3 + 0x1e);
    this = (hkClass *)hkClassMember::getStructClass(this_00);
    sVar4 = hkClass::getObjectSize(this);
    DAT_019de7e4 = sVar1 + sVar4;
  }
  uVar2 = *(undefined8 *)param_2;
  uStack_48 = hkClassMemberAccessor::member(ahStack_68,"bridgeAtom");
  uStack_40 = extraout_RDX;
  uStack_38 = hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_48);
  phStack_30 = (hkClass *)extraout_RDX_00;
  FUN_01183ab0(&uStack_38,uVar2,param_3);
  return;
}


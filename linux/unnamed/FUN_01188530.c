// FUN_01188530  Linux 0x1188530

void FUN_01188530(hkVariant *param_1,hkVariant *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  short *psVar6;
  long lVar7;
  hkClass *phVar8;
  hkClassMember *phVar9;
  hkClassEnum *this;
  undefined1 auVar10 [16];
  short asStack_7c [2];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  undefined1 auStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_68,param_1);
  if (DAT_019de86a == -1) {
    auStack_28 = hkClassMemberAccessor::object(ahStack_78);
    phVar8 = auStack_28._8_8_;
    iVar3 = hkClass::getNumMembers(phVar8);
    phVar9 = (hkClassMember *)hkClass::getMember(phVar8,iVar3 + -1);
    auVar10 = hkClassMemberAccessor::member(ahStack_78,*(char **)phVar9);
    auStack_28 = auVar10;
    lVar7 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_28);
    sVar1 = *(short *)(lVar7 + 0x1e);
    phVar8 = (hkClass *)hkClassMember::getStructClass(phVar9);
    sVar2 = hkClass::getObjectSize(phVar8);
    DAT_019de86a = sVar1 + sVar2;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_68,"pivotInB");
  ahStack_38 = (hkClassMemberAccessor  [16])auStack_28;
  uVar4 = hkClassMemberAccessor::asVector4(ahStack_38,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_68,"pivotInA");
  uVar5 = hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_28,0);
  ahStack_58 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_78,"pivots");
  ahStack_48 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_58);
  FUN_01182660(ahStack_48,uVar5,uVar4);
  auVar10 = hkClassMemberAccessor::member(ahStack_78,"ballSocket");
  ahStack_48 = (hkClassMemberAccessor  [16])auVar10;
  auVar10 = hkClassMemberAccessor::object(ahStack_48);
  ahStack_38 = (hkClassMemberAccessor  [16])auVar10;
  if (DAT_019de832 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_38,"type");
    phVar9 = (hkClassMember *)
             hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_28);
    this = (hkClassEnum *)hkClassMember::getEnumClass(phVar9);
    hkClassEnum::getValueOfName(this,"TYPE_BALL_SOCKET",(int *)asStack_7c);
    DAT_019de832 = asStack_7c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_38,"type");
  psVar6 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_28,0);
  *psVar6 = DAT_019de832;
  return;
}


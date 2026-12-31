// FUN_01189a30  Linux 0x1189a30

void FUN_01189a30(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  short *psVar8;
  long lVar9;
  hkClass *phVar10;
  hkClassMember *phVar11;
  hkClassEnum *this;
  undefined1 auVar12 [16];
  short asStack_7c [2];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkVariant ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  undefined1 auStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_68,param_1);
  if (DAT_019de7d4 == -1) {
    auStack_28 = hkClassMemberAccessor::object(ahStack_78);
    phVar10 = auStack_28._8_8_;
    iVar4 = hkClass::getNumMembers(phVar10);
    phVar11 = (hkClassMember *)hkClass::getMember(phVar10,iVar4 + -1);
    auVar12 = hkClassMemberAccessor::member(ahStack_78,*(char **)phVar11);
    auStack_28 = auVar12;
    lVar9 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_28);
    sVar2 = *(short *)(lVar9 + 0x1e);
    phVar10 = (hkClass *)hkClassMember::getStructClass(phVar11);
    sVar3 = hkClass::getObjectSize(phVar10);
    DAT_019de7d4 = sVar2 + sVar3;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_68,"pivotInB");
  ahStack_38 = (hkClassMemberAccessor  [16])auStack_28;
  uVar5 = hkClassMemberAccessor::asVector4(ahStack_38,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_68,"pivotInA");
  uVar6 = hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_28,0);
  ahStack_58 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_78,"pivots");
  ahStack_48 = (hkVariant  [16])hkClassMemberAccessor::object(ahStack_58);
  FUN_01182660(ahStack_48,uVar6,uVar5);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_68,"springLength");
  ahStack_38 = (hkClassMemberAccessor  [16])auStack_28;
  puVar7 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  uVar1 = *puVar7;
  auVar12 = hkClassMemberAccessor::member(ahStack_78,"spring");
  ahStack_58 = (hkClassMemberAccessor  [16])auVar12;
  auVar12 = hkClassMemberAccessor::object(ahStack_58);
  ahStack_48 = (hkVariant  [16])auVar12;
  if (DAT_019de7e2 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_28,ahStack_48,"type");
    phVar11 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_28);
    this = (hkClassEnum *)hkClassMember::getEnumClass(phVar11);
    hkClassEnum::getValueOfName(this,"TYPE_STIFF_SPRING",(int *)asStack_7c);
    DAT_019de7e2 = asStack_7c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_48,"type");
  psVar8 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_28,0);
  *psVar8 = DAT_019de7e2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_48,"length");
  puVar7 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_28,0);
  *puVar7 = uVar1;
  return;
}


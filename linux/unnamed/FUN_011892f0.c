// FUN_011892f0  Linux 0x11892f0

void FUN_011892f0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  short *psVar11;
  undefined8 *puVar12;
  long lVar13;
  hkClass *phVar14;
  hkClassMember *phVar15;
  hkClassEnum *this;
  undefined1 auVar16 [16];
  short asStack_ac [2];
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkVariant ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  undefined1 auStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_98,param_1);
  if (DAT_019de834 == -1) {
    auStack_28 = hkClassMemberAccessor::object(ahStack_a8);
    phVar14 = auStack_28._8_8_;
    iVar5 = hkClass::getNumMembers(phVar14);
    phVar15 = (hkClassMember *)hkClass::getMember(phVar14,iVar5 + -1);
    auVar16 = hkClassMemberAccessor::member(ahStack_a8,*(char **)phVar15);
    auStack_28 = auVar16;
    lVar13 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_28);
    sVar3 = *(short *)(lVar13 + 0x1e);
    phVar14 = (hkClass *)hkClassMember::getStructClass(phVar15);
    sVar4 = hkClass::getObjectSize(phVar14);
    DAT_019de834 = sVar3 + sVar4;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_98,"pivotInB");
  ahStack_38 = (hkClassMemberAccessor  [16])auStack_28;
  uVar6 = hkClassMemberAccessor::asVector4(ahStack_38,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_98,"pivotInA");
  uVar7 = hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_28,0);
  ahStack_58 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_a8,"translations")
  ;
  ahStack_48 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_58);
  FUN_01182660(ahStack_48,uVar7,uVar6);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_98,"leverageOnBodyB");
  ahStack_38 = (hkClassMemberAccessor  [16])auStack_28;
  puVar8 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  uVar1 = *puVar8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_98,"ropeLength");
  ahStack_48 = (hkClassMemberAccessor  [16])auStack_28;
  puVar8 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_48,0);
  uVar2 = *puVar8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_98,"pulleyPivotBinWorld");
  ahStack_58 = (hkClassMemberAccessor  [16])auStack_28;
  puVar9 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_58,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,(hkVariant *)ahStack_98,"pulleyPivotAinWorld");
  ahStack_68 = (hkClassMemberAccessor  [16])auStack_28;
  puVar10 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_68,0);
  ahStack_88 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_a8,"pulley");
  ahStack_78 = (hkVariant  [16])hkClassMemberAccessor::object(ahStack_88);
  if (DAT_019de836 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_28,ahStack_78,"type");
    phVar15 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_28);
    this = (hkClassEnum *)hkClassMember::getEnumClass(phVar15);
    hkClassEnum::getValueOfName(this,"TYPE_PULLEY",(int *)asStack_ac);
    DAT_019de836 = asStack_ac[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_78,"type");
  psVar11 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_28,0);
  *psVar11 = DAT_019de836;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_78,"fixedPivotAinWorld");
  puVar12 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_28,0);
  *puVar12 = *puVar10;
  puVar12[1] = puVar10[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_78,"fixedPivotBinWorld");
  puVar10 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_28,0);
  *puVar10 = *puVar9;
  puVar10[1] = puVar9[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_78,"ropeLength");
  puVar8 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_28,0);
  *puVar8 = uVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_28,ahStack_78,"leverageOnBodyB");
  puVar8 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_28,0);
  *puVar8 = uVar1;
  return;
}


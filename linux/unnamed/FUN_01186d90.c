// FUN_01186d90  Linux 0x1186d90

void FUN_01186d90(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined1 *puVar11;
  long lVar12;
  hkClass *phVar13;
  hkClassMember *phVar14;
  hkClassEnum *this;
  undefined1 auVar15 [16];
  short asStack_ac [2];
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassAccessor ahStack_98 [16];
  hkVariant ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_98,param_1);
  if (DAT_019de848 == -1) {
    _auStack_48 = hkClassMemberAccessor::object(ahStack_a8);
    phVar13 = auStack_48._8_8_;
    iVar6 = hkClass::getNumMembers(phVar13);
    phVar14 = (hkClassMember *)hkClass::getMember(phVar13,iVar6 + -1);
    auVar15 = hkClassMemberAccessor::member(ahStack_a8,*(char **)phVar14);
    _auStack_48 = auVar15;
    lVar12 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_48);
    sVar4 = *(short *)(lVar12 + 0x1e);
    phVar13 = (hkClass *)hkClassMember::getStructClass(phVar14);
    sVar5 = hkClass::getObjectSize(phVar13);
    DAT_019de848 = sVar4 + sVar5;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)ahStack_98,"basisB");
  ahStack_88 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,ahStack_88,"axle");
  auStack_58 = _auStack_48;
  puVar7 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_58,0);
  auStack_48 = (undefined1  [8])*puVar7;
  uStack_40 = puVar7[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,ahStack_88,"perp2FreeAxis");
  puVar7 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_58,0);
  uVar8 = *puVar7;
  uStack_20 = puVar7[1];
  uStack_2c = 0;
  uStack_28._4_4_ = (float)((ulong)uVar8 >> 0x20);
  fStack_38 = (float)uStack_40 * uStack_28._4_4_ - (float)auStack_48._4_4_ * (float)uStack_20;
  uStack_28._0_4_ = (float)uVar8;
  fStack_30 = (float)auStack_48._4_4_ * (float)uStack_28 - uStack_28._4_4_ * (float)auStack_48._0_4_
  ;
  fStack_34 = (float)uStack_20 * (float)auStack_48._0_4_ - (float)uStack_40 * (float)uStack_28;
  uStack_28 = uVar8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,(hkVariant *)ahStack_98,"basisA");
  uVar8 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)auStack_58);
  ahStack_78 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_a8,"rotations");
  auStack_68 = hkClassMemberAccessor::object(ahStack_78);
  FUN_01183d50(auStack_68,uVar8,auStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)ahStack_98,"angularLimitsTauFactor");
  auStack_58._0_8_ = auStack_48;
  auStack_58._8_8_ = uStack_40;
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_58,0);
  uVar1 = *puVar9;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)ahStack_98,"maxAngle");
  auStack_68._0_8_ = auStack_48;
  auStack_68._8_8_ = uStack_40;
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_68,0);
  uVar2 = *puVar9;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)ahStack_98,"minAngle");
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_48,0);
  uVar3 = *puVar9;
  auVar15 = hkClassMemberAccessor::member(ahStack_a8,"angLimit");
  ahStack_88 = (hkVariant  [16])auVar15;
  auVar15 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_88);
  ahStack_78 = (hkClassMemberAccessor  [16])auVar15;
  FUN_01182240(uVar3,uVar2,uVar1,ahStack_78);
  auStack_68 = hkClassMemberAccessor::member(ahStack_a8,"2dAng");
  auStack_58 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_68);
  if (DAT_019de7d2 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_48,(hkVariant *)auStack_58,"type");
    phVar14 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_48);
    this = (hkClassEnum *)hkClassMember::getEnumClass(phVar14);
    hkClassEnum::getValueOfName(this,"TYPE_2D_ANG",(int *)asStack_ac);
    DAT_019de7d2 = asStack_ac[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)auStack_58,"type");
  psVar10 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_48,0);
  *psVar10 = DAT_019de7d2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)auStack_58,"freeRotationAxis");
  puVar11 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_48,0);
  *puVar11 = 0;
  return;
}


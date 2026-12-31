// FUN_01186710  Linux 0x1186710

/* WARNING: Removing unreachable block (ram,0x0118691d) */

void FUN_01186710(hkVariant *param_1,hkVariant *param_2)

{
  short sVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  short sVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  short *psVar13;
  undefined1 *puVar14;
  long lVar15;
  hkClass *this;
  hkClassMember *phVar16;
  hkClassEnum *this_00;
  uint uVar17;
  undefined1 auVar18 [12];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  short asStack_dc [2];
  hkClassMemberAccessor ahStack_d8 [16];
  hkClassAccessor ahStack_c8 [16];
  hkClassMemberAccessor ahStack_b8 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_d8,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_c8,param_1);
  if (DAT_019de842 == -1) {
    auVar25 = hkClassMemberAccessor::object(ahStack_d8);
    uStack_50 = auVar25._8_4_;
    fStack_4c = auVar25._12_4_;
    uStack_58 = auVar25._0_4_;
    uStack_54 = auVar25._4_4_;
    iVar10 = hkClass::getNumMembers(auVar25._8_8_);
    phVar16 = (hkClassMember *)hkClass::getMember(auVar25._8_8_,iVar10 + -1);
    auVar25 = hkClassMemberAccessor::member(ahStack_d8,*(char **)phVar16);
    uStack_50 = auVar25._8_4_;
    fStack_4c = auVar25._12_4_;
    uStack_58 = auVar25._0_4_;
    uStack_54 = auVar25._4_4_;
    lVar15 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)&uStack_58);
    sVar1 = *(short *)(lVar15 + 0x1e);
    this = (hkClass *)hkClassMember::getStructClass(phVar16);
    sVar9 = hkClass::getObjectSize(this);
    DAT_019de842 = sVar1 + sVar9;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)ahStack_c8,"pivotInA");
  auStack_98._0_8_ = CONCAT44(uStack_54,uStack_58);
  auStack_98._8_8_ = CONCAT44(fStack_4c,uStack_50);
  puVar11 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_98,0);
  uStack_58 = *(undefined4 *)puVar11;
  uStack_54 = *(undefined4 *)((long)puVar11 + 4);
  uVar4 = *puVar11;
  uStack_50 = *(undefined4 *)(puVar11 + 1);
  fStack_4c = *(float *)((long)puVar11 + 0xc);
  uVar5 = puVar11[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)ahStack_c8,"pivotInB");
  auStack_98._0_8_ = CONCAT44(uStack_54,uStack_58);
  auStack_98._8_8_ = CONCAT44(fStack_4c,uStack_50);
  puVar11 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_98,0);
  uStack_58 = *(undefined4 *)puVar11;
  uStack_54 = *(undefined4 *)((long)puVar11 + 4);
  uVar6 = *puVar11;
  uStack_50 = *(undefined4 *)(puVar11 + 1);
  fStack_4c = *(float *)((long)puVar11 + 0xc);
  uVar7 = puVar11[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)ahStack_c8,"planeNormalA");
  auStack_98._0_8_ = CONCAT44(uStack_54,uStack_58);
  auStack_98._8_8_ = CONCAT44(fStack_4c,uStack_50);
  pauVar12 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_98,0);
  uStack_58 = *(undefined4 *)*pauVar12;
  uStack_54 = *(undefined4 *)(*pauVar12 + 4);
  uStack_50 = *(undefined4 *)(*pauVar12 + 8);
  auVar8 = *(undefined1 (*) [12])*pauVar12;
  fStack_4c = *(float *)(*pauVar12 + 0xc);
  auVar25 = *pauVar12;
  fVar2 = auVar8._0_4_;
  fVar3 = auVar8._4_4_;
  auStack_98._0_8_ = 0x3f800000;
  auStack_98._8_8_ = 0;
  fStack_44 = auVar25._0_4_;
  fVar20 = auVar25._8_4_;
  uStack_88 = 0x3f80000000000000;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0x3f800000;
  fVar19 = fVar2 * fVar2;
  fVar21 = fVar3 * fVar3;
  fVar22 = fStack_44 * fStack_44 + fVar20 * fVar20;
  fVar23 = fVar20 * fVar20 + fStack_44 * fStack_44;
  auVar24._0_4_ = fVar22 + 0.0;
  auVar24._4_4_ = fVar22 + 0.0;
  auVar24._8_4_ = fVar23 + 0.0;
  auVar24._12_4_ = fVar23 + 0.0;
  uVar17 = -(uint)(fVar21 + fVar19 < auVar24._0_4_);
  fStack_40 = (float)((uint)fStack_44 & -(uint)(fVar21 + fVar19 < auVar24._8_4_));
  fStack_44 = (float)(~-(uint)(fVar21 + fVar19 < auVar24._4_4_) & (uint)fStack_44);
  fStack_48 = (float)((uint)-fVar20 & uVar17 | ~uVar17 & (auVar25._4_4_ ^ 0x80000000));
  fVar20 = fStack_48 * fStack_48;
  fVar19 = fStack_44 * fStack_44;
  fVar21 = fStack_40 * fStack_40;
  auVar25._0_4_ = fVar21 + fVar19 + fVar20;
  auVar25._4_4_ = fVar21 + fVar19 + fVar20;
  auVar25._8_4_ = fVar21 + fVar19 + fVar20;
  auVar25._12_4_ = fVar21 + fVar19 + fVar20;
  auVar24 = rsqrtps(auVar24,auVar25);
  fVar20 = auVar24._0_4_;
  fVar19 = auVar24._4_4_;
  fVar21 = auVar24._8_4_;
  fVar22 = auVar24._12_4_;
  fStack_48 = (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                     (uint)(fVar20 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar25._0_4_ * fVar20 * fVar20))) * fStack_48;
  fStack_44 = (float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                     (uint)(fVar19 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar25._4_4_ * fVar19 * fVar19))) * fStack_44;
  fStack_40 = (float)(~-(uint)(auVar25._8_4_ <= 0.0) &
                     (uint)(fVar21 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar25._8_4_ * fVar21 * fVar21))) * fStack_40;
  fStack_3c = (float)(~-(uint)(auVar25._12_4_ <= 0.0) &
                     (uint)(fVar22 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar25._12_4_ * fVar22 * fVar22))) * 0.0;
  auVar18._0_4_ = fStack_44 * fVar2 - fVar3 * fStack_48;
  auVar18._4_4_ = fStack_40 * fVar3 - auVar8._8_4_ * fStack_44;
  auVar18._8_4_ = fStack_48 * auVar8._8_4_ - fVar2 * fStack_40;
  auStack_38._12_4_ = fStack_3c * fStack_4c - fStack_4c * fStack_3c;
  auStack_38._0_8_ = auVar18._4_8_;
  auStack_38._8_4_ = auVar18._0_4_;
  uStack_68 = uVar6;
  uStack_60 = uVar7;
  uStack_28 = uVar4;
  uStack_20 = uVar5;
  ahStack_b8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_d8,"transforms");
  ahStack_a8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_b8);
  FUN_011823d0(ahStack_a8,auStack_98,&uStack_58);
  auVar25 = hkClassMemberAccessor::member(ahStack_d8,"lin");
  ahStack_a8 = (hkClassMemberAccessor  [16])auVar25;
  auStack_98 = hkClassMemberAccessor::object(ahStack_a8);
  if (DAT_019de7c4 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)auStack_98,"type");
    phVar16 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)&uStack_58);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(phVar16);
    hkClassEnum::getValueOfName(this_00,"TYPE_LIN",(int *)asStack_dc);
    DAT_019de7c4 = asStack_dc[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)auStack_98,"type");
  psVar13 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)&uStack_58,0);
  *psVar13 = DAT_019de7c4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)auStack_98,"axisIndex");
  puVar14 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_58,0);
  *puVar14 = 0;
  return;
}


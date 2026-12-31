// FUN_01192c80  Linux 0x1192c80

void FUN_01192c80(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  hkClassEnum *this;
  undefined1 *puVar3;
  char *pcVar4;
  long *plVar5;
  long *plVar6;
  hkClassMember *phVar7;
  hkClass *phVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassAccessor ahStack_48 [8];
  hkClass *phStack_40;
  
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&lStack_68,param_1,"findInitialContactPoints");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"flags");
  hkClassAccessor::hkClassAccessor(ahStack_48,param_2);
  this = (hkClassEnum *)hkClass::getEnumByName(phStack_40,"Flags");
  hkClassEnum::getValueOfName(this,"FLAG_FIND_INITIAL_CONTACT_POINTS",(int *)auStack_a8);
  puVar3 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_58,0);
  pcVar4 = (char *)hkClassMemberAccessor::asBool((hkClassMemberAccessor *)&lStack_68,0);
  uVar11 = 0;
  if (*pcVar4 != '\0') {
    uVar11 = auStack_a8[0];
  }
  *puVar3 = uVar11;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"connections");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"connections");
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
  plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
  _ahStack_48 = hkClassMemberAccessor::object(ahStack_98);
  uStack_70 = ahStack_48._8_8_;
  auVar15 = hkClassMemberAccessor::object(ahStack_88);
  uStack_60 = auVar15._8_8_;
  _ahStack_48 = auVar15;
  phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  phVar8 = (hkClass *)hkClassMember::getStructClass(phVar7);
  iVar1 = hkClass::getObjectSize(phVar8);
  phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  phVar8 = (hkClass *)hkClassMember::getStructClass(phVar7);
  iVar2 = hkClass::getObjectSize(phVar8);
  if (0 < (int)plVar6[1]) {
    lVar14 = 0;
    lVar13 = 0;
    iVar12 = 0;
    do {
      iVar12 = iVar12 + 1;
      lStack_78 = *plVar5 + lVar13;
      lStack_68 = *plVar6 + lVar14;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&lStack_78,"strength");
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)ahStack_48,(hkVariant *)&lStack_68,"contactArea");
      puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_48,0);
      puVar10 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_58,0);
      lVar13 = lVar13 + iVar1;
      lVar14 = lVar14 + iVar2;
      *puVar9 = *puVar10;
    } while (iVar12 < (int)plVar6[1]);
  }
  return;
}


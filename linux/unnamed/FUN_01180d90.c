// FUN_01180d90  Linux 0x1180d90

void FUN_01180d90(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  hkClass *this;
  int iVar8;
  undefined1 auVar9 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  long lStack_58;
  hkClass *phStack_50;
  undefined1 auStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"namedVariants");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"namedVariants");
  cVar3 = hkClassMemberAccessor::isOk(ahStack_78);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(ahStack_68);
    if (cVar3 != '\0') {
      plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_78,0);
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_68,0);
      if (0 < (int)plVar6[1]) {
        iVar8 = 0;
        do {
          auStack_48._0_16_ = hkClassMemberAccessor::object(ahStack_68);
          this = auStack_48._8_8_;
          lVar1 = *plVar7;
          iVar4 = hkClass::getObjectSize(this);
          iVar4 = iVar4 * iVar8;
          auVar9 = hkClassMemberAccessor::object(ahStack_78);
          lVar2 = *plVar6;
          auStack_48._0_16_ = auVar9;
          iVar5 = hkClass::getObjectSize(auVar9._8_8_);
          iVar5 = iVar5 * iVar8;
          iVar8 = iVar8 + 1;
          auStack_48._0_8_ = lVar2 + iVar5;
          lStack_58 = iVar4 + lVar1;
          phStack_50 = this;
          auStack_48._8_8_ = auVar9._8_8_;
          FUN_01180cf0(&lStack_58,auStack_48,param_3);
        } while (iVar8 < (int)plVar6[1]);
        return;
      }
    }
  }
  return;
}


// FUN_011803c0  Linux 0x11803c0

void FUN_011803c0(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  hkClass *this;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  long lStack_48;
  hkClass *phStack_40;
  hkClassMemberAccessor ahStack_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"wheelsInfo");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"wheelsInfo");
  lVar3 = hkClassMemberAccessor::asSimpleArray(ahStack_68,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  ahStack_38 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_68);
  this = ahStack_38._8_8_;
  lStack_48 = 0;
  phStack_40 = (hkClass *)0x0;
  auVar8 = hkClassMemberAccessor::object(ahStack_58);
  phStack_40 = auVar8._8_8_;
  ahStack_38 = (hkClassMemberAccessor  [16])auVar8;
  hkClass::getObjectSize(this);
  iVar2 = hkClass::getObjectSize(phStack_40);
  if (0 < *(int *)(lVar3 + 8)) {
    lVar7 = 0;
    iVar6 = 0;
    do {
      lStack_48 = *plVar4 + lVar7;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&lStack_48,"contactBody")
      ;
      cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
      if (cVar1 != '\0') {
        puVar5 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_38,0);
        *puVar5 = 0;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + iVar2;
    } while (iVar6 < *(int *)(lVar3 + 8));
  }
  return;
}


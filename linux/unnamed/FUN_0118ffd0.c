// FUN_0118ffd0  Linux 0x118ffd0

void FUN_0118ffd0(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  hkClass *extraout_RDX;
  int iVar5;
  long lVar6;
  long lVar7;
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  long lStack_68;
  hkClass *phStack_60;
  long lStack_58;
  hkClass *phStack_50;
  undefined1 auStack_48 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_1,"shapesSubparts");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"shapesSubparts");
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_78,0);
  lStack_68 = 0;
  phStack_60 = (hkClass *)0x0;
  hkClassMemberAccessor::object(ahStack_88);
  lStack_58 = 0;
  phStack_50 = (hkClass *)0x0;
  phStack_60 = extraout_RDX;
  auStack_48 = hkClassMemberAccessor::object(ahStack_78);
  phStack_50 = auStack_48._8_8_;
  iVar1 = hkClass::getObjectSize(phStack_60);
  iVar2 = hkClass::getObjectSize(phStack_50);
  if (0 < (int)plVar3[1]) {
    lVar7 = 0;
    lVar6 = 0;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      lStack_68 = *plVar3 + lVar6;
      lVar6 = lVar6 + iVar1;
      lStack_58 = *plVar4 + lVar7;
      FUN_0118fef0(&lStack_68,&lStack_58,param_3);
      lVar7 = lVar7 + iVar2;
    } while (iVar5 < (int)plVar3[1]);
  }
  return;
}


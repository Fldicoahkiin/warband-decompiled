// ValidatedClassNameRegistry::processClass(hkDynamicClassNameRegistry&, hkClass const&, void*)  Linux 0x11ab550

/* ValidatedClassNameRegistry::processClass(hkDynamicClassNameRegistry&, hkClass const&, void*) */

undefined8
ValidatedClassNameRegistry::processClass
          (hkDynamicClassNameRegistry *param_1,hkClass *param_2,void *param_3)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  pcVar3 = (char *)hkClass::getName((hkClass *)::hkClassClass);
  pcVar4 = (char *)hkClass::getName(param_2);
  iVar2 = hkString::strCmp(pcVar4,pcVar3);
  if (iVar2 != 0) {
    pcVar3 = (char *)hkClass::getName((hkClass *)::hkClassEnumClass);
    pcVar4 = (char *)hkClass::getName(param_2);
    iVar2 = hkString::strCmp(pcVar4,pcVar3);
    if (iVar2 != 0) {
      pcVar1 = *(code **)(*(long *)param_1 + 0x30);
      uVar5 = hkClass::getName(param_2);
      lVar6 = (*pcVar1)(param_1,uVar5);
      if (lVar6 == 0) {
        (**(code **)(*(long *)param_1 + 0x48))(param_1,param_2,0);
      }
    }
  }
  return 0;
}


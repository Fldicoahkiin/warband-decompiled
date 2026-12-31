// hkBinaryPackfileReader::getContentsWithRegistry(char const*, hkTypeInfoRegistry const*)  Linux 0x11c5880

/* hkBinaryPackfileReader::getContentsWithRegistry(char const*, hkTypeInfoRegistry const*) */

undefined8 __thiscall
hkBinaryPackfileReader::getContentsWithRegistry
          (hkBinaryPackfileReader *this,char *param_1,hkTypeInfoRegistry *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  hkClass *this_00;
  hkClass *phVar6;
  char *pcVar7;
  char *pcVar8;
  hkClassNameRegistry *phVar9;
  
  if (param_2 != (hkTypeInfoRegistry *)0x0) {
    hkPackfileReader::warnIfNotUpToDate((hkPackfileReader *)this);
  }
  lVar3 = (**(code **)(*(long *)this + 0x40))(this);
  if ((lVar3 != 0) && (param_1 != (char *)0x0)) {
    plVar5 = (long *)(**(code **)(*(long *)this + 0x70))(this);
    this_00 = (hkClass *)(**(code **)(*plVar5 + 0x30))(plVar5,param_1);
    phVar6 = (hkClass *)(**(code **)(*plVar5 + 0x30))(plVar5,lVar3);
    cVar1 = hkClass::isSuperClass(this_00,phVar6);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  (**(code **)(*(long *)this + 0x48))(this);
  if (param_2 == (hkTypeInfoRegistry *)0x0) {
    pcVar7 = (char *)(**(code **)(*(long *)this + 0x60))(this);
    if (pcVar7 != (char *)0x0) {
      pcVar8 = (char *)hkVersionUtil::getCurrentVersion();
      iVar2 = hkString::strCmp(pcVar8,pcVar7);
      if (iVar2 == 0) {
        phVar9 = (hkClassNameRegistry *)
                 (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
      }
      else {
        phVar9 = (hkClassNameRegistry *)
                 hkVersionRegistry::getClassNameRegistry
                           (hkSingleton<hkVersionRegistry>::s_instance,pcVar7);
      }
      if (phVar9 != (hkClassNameRegistry *)0x0) {
        useClassesFromRegistry(this,phVar9);
      }
    }
    phVar9 = (hkClassNameRegistry *)(**(code **)(*(long *)this + 0x70))(this);
    hkPackfileData::setPackfileClassNameRegistry(*(hkPackfileData **)(this + 0x28),phVar9);
  }
  else {
    iVar2 = finishLoadedObjects(this,param_2);
    if (iVar2 == 1) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x011c5915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(**(long **)(this + 0x28) + 0x40))(*(long **)(this + 0x28),lVar3,param_2);
  return uVar4;
}


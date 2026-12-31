// hkXmlPackfileReader::getContentsWithRegistry(char const*, hkTypeInfoRegistry const*)  Linux 0x11b2e20

/* hkXmlPackfileReader::getContentsWithRegistry(char const*, hkTypeInfoRegistry const*) */

undefined8 __thiscall
hkXmlPackfileReader::getContentsWithRegistry
          (hkXmlPackfileReader *this,char *param_1,hkTypeInfoRegistry *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  hkClassNameRegistry *phVar6;
  
  if (param_2 == (hkTypeInfoRegistry *)0x0) {
    lVar3 = (**(code **)(*(long *)this + 0x60))();
    if (lVar3 == 0) {
      return 0;
    }
    pcVar4 = (char *)(**(code **)(*(long *)this + 0x60))(this);
    if (pcVar4 != (char *)0x0) {
      pcVar5 = (char *)hkVersionUtil::getCurrentVersion();
      iVar1 = hkString::strCmp(pcVar5,pcVar4);
      if (iVar1 == 0) {
        phVar6 = (hkClassNameRegistry *)
                 (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
      }
      else {
        phVar6 = (hkClassNameRegistry *)
                 hkVersionRegistry::getClassNameRegistry
                           (hkSingleton<hkVersionRegistry>::s_instance,pcVar4);
      }
      if (phVar6 != (hkClassNameRegistry *)0x0) {
        useClassesFromRegistry(this,phVar6);
      }
    }
    hkPackfileData::setPackfileClassNameRegistry
              (*(hkPackfileData **)(this + 0x28),*(hkClassNameRegistry **)(this + 0x70));
  }
  else {
    hkPackfileReader::warnIfNotUpToDate((hkPackfileReader *)this);
    (**(code **)(*(long *)this + 0x78))(this);
  }
                    /* WARNING: Could not recover jumptable at 0x011b2e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x40))(*(long **)(this + 0x28),param_1,param_2);
  return uVar2;
}


// hkXmlPackfileReader::getTopLevelObject() const  Linux 0x11b2f20

/* hkXmlPackfileReader::getTopLevelObject() const */

undefined1  [16] __thiscall hkXmlPackfileReader::getTopLevelObject(hkXmlPackfileReader *this)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  hkClassNameRegistry *phVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  uVar1 = *(undefined8 *)(*(long *)(this + 0x68) + 0x50);
  pcVar4 = (char *)(**(code **)(*(long *)this + 0x60))();
  if (pcVar4 != (char *)0x0) {
    pcVar5 = (char *)hkVersionUtil::getCurrentVersion();
    iVar3 = hkString::strCmp(pcVar5,pcVar4);
    if (iVar3 == 0) {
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
  plVar7 = (long *)(**(code **)(*(long *)this + 0x70))(this);
  pcVar2 = *(code **)(*plVar7 + 0x30);
  uVar8 = (**(code **)(*(long *)this + 0x40))(this);
  uVar8 = (*pcVar2)(plVar7,uVar8);
  auVar9._8_8_ = uVar8;
  auVar9._0_8_ = uVar1;
  return auVar9;
}


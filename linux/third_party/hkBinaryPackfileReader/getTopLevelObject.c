// hkBinaryPackfileReader::getTopLevelObject() const  Linux 0x11c5a00

/* hkBinaryPackfileReader::getTopLevelObject() const */

undefined1  [16] __thiscall hkBinaryPackfileReader::getTopLevelObject(hkBinaryPackfileReader *this)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  hkClassNameRegistry *phVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if (*(long *)(this + 0xe8) == 0) {
    uVar8 = getOriginalContents(this);
  }
  else {
    uVar8 = *(undefined8 *)(*(long *)(this + 0xe8) + 0x50);
  }
  pcVar3 = (char *)(**(code **)(*(long *)this + 0x60))(this);
  if (pcVar3 != (char *)0x0) {
    pcVar4 = (char *)hkVersionUtil::getCurrentVersion();
    iVar2 = hkString::strCmp(pcVar4,pcVar3);
    if (iVar2 == 0) {
      phVar5 = (hkClassNameRegistry *)
               (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
    }
    else {
      phVar5 = (hkClassNameRegistry *)
               hkVersionRegistry::getClassNameRegistry
                         (hkSingleton<hkVersionRegistry>::s_instance,pcVar3);
    }
    if (phVar5 != (hkClassNameRegistry *)0x0) {
      useClassesFromRegistry(this,phVar5);
    }
  }
  plVar6 = (long *)(**(code **)(*(long *)this + 0x70))(this);
  pcVar1 = *(code **)(*plVar6 + 0x30);
  uVar7 = (**(code **)(*(long *)this + 0x40))(this);
  uVar7 = (*pcVar1)(plVar6,uVar7);
  auVar9._8_8_ = uVar7;
  auVar9._0_8_ = uVar8;
  return auVar9;
}


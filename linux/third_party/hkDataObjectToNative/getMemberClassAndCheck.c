// hkDataObjectToNative::getMemberClassAndCheck(hkClassMember const&, hkDataObject const&)  Linux 0x1378240

/* hkDataObjectToNative::getMemberClassAndCheck(hkClassMember const&, hkDataObject const&) */

hkClass * __thiscall
hkDataObjectToNative::getMemberClassAndCheck
          (hkDataObjectToNative *this,hkClassMember *param_1,hkDataObject *param_2)

{
  char cVar1;
  int iVar2;
  hkClass *phVar3;
  long *plVar4;
  char *pcVar5;
  hkClass *phVar6;
  char *pcVar7;
  undefined8 *puVar8;
  
  if (*(long *)param_2 != 0) {
    phVar3 = (hkClass *)hkClassMember::getClass(param_1);
    plVar4 = (long *)(**(code **)(**(long **)param_2 + 0x18))();
    pcVar5 = (char *)(**(code **)(*plVar4 + 0x18))(plVar4);
    if (pcVar5 != (char *)0x0) {
      phVar6 = (hkClass *)(**(code **)(**(long **)this + 0x30))(*(long **)this,pcVar5);
      if (phVar3 != (hkClass *)0x0) {
        if (phVar6 == (hkClass *)0x0) {
          return (hkClass *)0x0;
        }
        pcVar7 = (char *)hkClass::getName(phVar3);
        iVar2 = hkString::strCmp(pcVar7,pcVar5);
        if (iVar2 == 0) {
          return phVar3;
        }
        cVar1 = hkClass::isSuperClass(phVar3,phVar6);
        if (cVar1 == '\0') {
          puVar8 = (undefined8 *)hkClassMember::getAttribute(param_1,"hk.DataObjectType");
          if (puVar8 == (undefined8 *)0x0) {
            return phVar3;
          }
          phVar3 = (hkClass *)
                   (**(code **)(**(long **)this + 0x30))(*(long **)this,*(undefined8 *)*puVar8);
          cVar1 = hkClass::isSuperClass(phVar3,phVar6);
          if (cVar1 == '\0') {
            return phVar3;
          }
          return phVar6;
        }
      }
      return phVar6;
    }
    if (phVar3 == (hkClass *)0x0) {
      return (hkClass *)0x0;
    }
  }
  return (hkClass *)0x0;
}


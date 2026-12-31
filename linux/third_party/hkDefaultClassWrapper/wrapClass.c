// hkDefaultClassWrapper::wrapClass(hkDataWorld*, char const*)  Linux 0x136b070

/* hkDefaultClassWrapper::wrapClass(hkDataWorld*, char const*) */

long __thiscall
hkDefaultClassWrapper::wrapClass(hkDefaultClassWrapper *this,hkDataWorld *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  hkClass *phVar3;
  
  lVar2 = (**(code **)(*(long *)param_1 + 0x58))(param_1,param_2);
  if (lVar2 == 0) {
    phVar3 = (hkClass *)
             (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),param_2);
    if (phVar3 != (hkClass *)0x0) {
      iVar1 = (**(code **)(*(long *)param_1 + 0x40))(param_1);
      if (iVar1 == 1) {
        lVar2 = hkDataWorldDict::wrapClass((hkDataWorldDict *)param_1,phVar3);
        return lVar2;
      }
    }
  }
  return lVar2;
}


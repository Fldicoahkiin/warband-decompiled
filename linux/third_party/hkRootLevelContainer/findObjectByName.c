// hkRootLevelContainer::findObjectByName(char const*, void const*) const  Linux 0x137e280

/* hkRootLevelContainer::findObjectByName(char const*, void const*) const */

undefined8 __thiscall
hkRootLevelContainer::findObjectByName(hkRootLevelContainer *this,char *param_1,void *param_2)

{
  void *pvVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  
  iVar2 = *(int *)(this + 8);
  if (param_2 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    if (iVar2 < 1) {
      return 0;
    }
    if (param_2 == *(void **)(*(long *)this + 0x10)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 1;
      plVar3 = (long *)(*(long *)this + 0x28);
      do {
        if (iVar4 == iVar2) {
          return 0;
        }
        iVar4 = iVar4 + 1;
        pvVar1 = (void *)*plVar3;
        plVar3 = plVar3 + 3;
      } while (param_2 != pvVar1);
    }
  }
  if (iVar4 < iVar2) {
    lVar5 = (long)iVar4 * 0x18;
    do {
      pcVar6 = (char *)(*(ulong *)(*(long *)this + lVar5) & 0xfffffffffffffffe);
      if ((pcVar6 != (char *)0x0) && (iVar2 = hkString::strCmp(param_1,pcVar6), iVar2 == 0)) {
        return *(undefined8 *)(*(long *)this + 0x10 + lVar5);
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x18;
    } while (iVar4 < *(int *)(this + 8));
  }
  return 0;
}


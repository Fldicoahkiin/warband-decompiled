// hkMemoryResourceContainer::findContainerByName(char const*, hkResourceContainer const*) const  Linux 0x137c040

/* hkMemoryResourceContainer::findContainerByName(char const*, hkResourceContainer const*) const */

long __thiscall
hkMemoryResourceContainer::findContainerByName
          (hkMemoryResourceContainer *this,char *param_1,hkResourceContainer *param_2)

{
  hkResourceContainer *phVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  iVar2 = *(int *)(this + 0x38);
  if (param_2 == (hkResourceContainer *)0x0) {
    iVar4 = 0;
  }
  else {
    if (iVar2 < 1) {
      return 0;
    }
    plVar3 = *(long **)(this + 0x30);
    iVar4 = 1;
    phVar1 = (hkResourceContainer *)*plVar3;
    while (param_2 != phVar1) {
      if (iVar4 == iVar2) {
        return 0;
      }
      plVar3 = plVar3 + 1;
      iVar4 = iVar4 + 1;
      phVar1 = (hkResourceContainer *)*plVar3;
    }
  }
  if (iVar4 < iVar2) {
    lVar5 = *(long *)(*(long *)(this + 0x30) + (long)iVar4 * 8);
    if (param_1 == (char *)0x0) {
      return lVar5;
    }
    lVar6 = (long)iVar4 * 8;
    while( true ) {
      lVar6 = lVar6 + 8;
      iVar2 = hkString::strCmp(param_1,(char *)(*(ulong *)(lVar5 + 0x10) & 0xfffffffffffffffe));
      if (iVar2 == 0) {
        return lVar5;
      }
      iVar4 = iVar4 + 1;
      if (*(int *)(this + 0x38) <= iVar4) break;
      lVar5 = *(long *)(*(long *)(this + 0x30) + lVar6);
    }
  }
  return 0;
}


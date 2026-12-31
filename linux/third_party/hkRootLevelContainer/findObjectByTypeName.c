// hkRootLevelContainer::findObjectByTypeName(char const*, void const*) const  Linux 0x137e120

/* hkRootLevelContainer::findObjectByTypeName(char const*, void const*) const */

undefined8 __thiscall
hkRootLevelContainer::findObjectByTypeName(hkRootLevelContainer *this,char *param_1,void *param_2)

{
  hkRefVariant *phVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  hkClass *phVar6;
  ulong uVar7;
  char *pcVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  
  iVar4 = *(int *)(this + 8);
  if (param_2 == (void *)0x0) {
    iVar10 = 0;
  }
  else {
    if (iVar4 < 1) {
      return 0;
    }
    if (param_2 == *(void **)(*(long *)this + 0x10)) {
      iVar10 = 1;
    }
    else {
      iVar10 = 1;
      plVar9 = (long *)(*(long *)this + 0x28);
      do {
        if (iVar10 == iVar4) {
          return 0;
        }
        iVar10 = iVar10 + 1;
        pvVar2 = (void *)*plVar9;
        plVar9 = plVar9 + 3;
      } while (param_2 != pvVar2);
    }
  }
  if (iVar10 < iVar4) {
    lVar11 = (long)iVar10 * 0x18;
    do {
      lVar3 = *(long *)this;
      phVar1 = (hkRefVariant *)(lVar3 + lVar11 + 0x10);
      lVar5 = hkRefVariant::getClass(phVar1);
      if (lVar5 == 0) {
        uVar7 = *(ulong *)(lVar3 + lVar11 + 8) & 0xfffffffffffffffe;
      }
      else {
        phVar6 = (hkClass *)hkRefVariant::getClass(phVar1);
        uVar7 = hkClass::getName(phVar6);
      }
      if (uVar7 != 0) {
        lVar3 = *(long *)this;
        phVar1 = (hkRefVariant *)(lVar3 + lVar11 + 0x10);
        lVar5 = hkRefVariant::getClass(phVar1);
        if (lVar5 == 0) {
          pcVar8 = (char *)(*(ulong *)(lVar3 + lVar11 + 8) & 0xfffffffffffffffe);
        }
        else {
          phVar6 = (hkClass *)hkRefVariant::getClass(phVar1);
          pcVar8 = (char *)hkClass::getName(phVar6);
        }
        iVar4 = hkString::strCmp(param_1,pcVar8);
        if (iVar4 == 0) {
          return *(undefined8 *)(*(long *)this + 0x10 + lVar11);
        }
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x18;
    } while (iVar10 < *(int *)(this + 8));
  }
  return 0;
}


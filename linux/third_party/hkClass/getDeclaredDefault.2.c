// hkClass::getDeclaredDefault(int) const  Linux 0x10f4350

/* hkClass::getDeclaredDefault(int) const */

undefined * __thiscall hkClass::getDeclaredDefault(hkClass *this,int param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x38);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + (long)param_1 * 4);
    if ((iVar1 == -2) || (-1 < iVar1)) {
      if (iVar1 == -2) {
        return &DAT_014435c0;
      }
      return (undefined *)(lVar2 + iVar1);
    }
  }
  return (undefined *)0x0;
}


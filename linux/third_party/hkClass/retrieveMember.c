// hkClass::retrieveMember(int, void const*&, hkClassMember const*&) const  Linux 0x10f4020

/* hkClass::retrieveMember(int, void const*&, hkClassMember const*&) const */

undefined8 __thiscall
hkClass::retrieveMember(hkClass *this,int param_1,void **param_2,hkClassMember **param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = getNumMembers(this);
  if (this != (hkClass *)0x0) {
    for (iVar3 = (param_1 - iVar3) + *(int *)(this + 0x30); iVar3 < 0;
        iVar3 = iVar3 + *(int *)(this + 0x30)) {
      this = *(hkClass **)(this + 8);
      if (this == (hkClass *)0x0) {
        return 1;
      }
    }
    lVar2 = *(long *)(this + 0x38);
    if (lVar2 != 0) {
      iVar1 = *(int *)(lVar2 + (long)iVar3 * 4);
      if ((iVar1 == -2) || (-1 < iVar1)) {
        puVar4 = &DAT_014435c0;
        if (iVar1 != -2) {
          puVar4 = (undefined *)(lVar2 + iVar1);
        }
        *param_2 = puVar4;
        *param_3 = (hkClassMember *)(*(long *)(this + 0x28) + (long)iVar3 * 0x28);
        return 0;
      }
    }
  }
  return 1;
}


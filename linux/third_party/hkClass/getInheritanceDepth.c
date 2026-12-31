// hkClass::getInheritanceDepth() const  Linux 0x10f3b20

/* hkClass::getInheritanceDepth() const */

int __thiscall hkClass::getInheritanceDepth(hkClass *this)

{
  int iVar1;
  
  iVar1 = 0;
  if (this == (hkClass *)0x0) {
    return 0;
  }
  do {
    this = *(hkClass **)(this + 8);
    iVar1 = iVar1 + 1;
  } while (this != (hkClass *)0x0);
  return iVar1;
}


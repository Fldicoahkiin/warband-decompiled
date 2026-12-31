// hkgpConvexHull::getWorldInertia() const  Linux 0x13bf660

/* hkgpConvexHull::getWorldInertia() const */

long __thiscall hkgpConvexHull::getWorldInertia(hkgpConvexHull *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  if (*(char *)(lVar1 + 0x1ec) == '\0') {
    FUN_013bf4e0(lVar1 + 0x1e8);
    lVar1 = *(long *)(this + 0x10);
  }
  return lVar1 + 400;
}


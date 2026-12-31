// hkgpConvexHull::getPlane(int) const  Linux 0x13bc530

/* hkgpConvexHull::getPlane(int) const */

long __thiscall hkgpConvexHull::getPlane(hkgpConvexHull *this,int param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  if (*(char *)(lVar1 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar1 + 0x1e8);
    lVar1 = *(long *)(this + 0x10);
  }
  return (long)param_1 * 0x10 + *(long *)(lVar1 + 0x68);
}


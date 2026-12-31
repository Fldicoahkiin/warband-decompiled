// hkgpConvexHull::getNumPlanes() const  Linux 0x13bc960

/* hkgpConvexHull::getNumPlanes() const */

undefined4 __thiscall hkgpConvexHull::getNumPlanes(hkgpConvexHull *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  if (*(char *)(lVar1 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar1 + 0x1e8);
    lVar1 = *(long *)(this + 0x10);
  }
  return *(undefined4 *)(lVar1 + 0x70);
}


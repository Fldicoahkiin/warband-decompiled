// hkgpConvexHull::getVolume() const  Linux 0x13bf590

/* hkgpConvexHull::getVolume() const */

undefined8 __thiscall hkgpConvexHull::getVolume(hkgpConvexHull *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  if (*(char *)(lVar1 + 0x1ec) == '\0') {
    FUN_013bf4e0(lVar1 + 0x1e8);
    lVar1 = *(long *)(this + 0x10);
  }
  return *(undefined8 *)(lVar1 + 0x1c0);
}


// hkgpConvexHull::hasValidMassProperties() const  Linux 0x13baad0

/* hkgpConvexHull::hasValidMassProperties() const */

byte __thiscall hkgpConvexHull::hasValidMassProperties(hkgpConvexHull *this)

{
  byte bVar1;
  
  bVar1 = 0;
  if (*(char *)(*(long *)(this + 0x10) + 0x1ec) != '\0') {
    bVar1 = *(byte *)(*(long *)(this + 0x10) + 0x1ed) ^ 1;
  }
  return bVar1;
}


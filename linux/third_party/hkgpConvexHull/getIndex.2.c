// hkgpConvexHull::getIndex(hkgpConvexHull::Vertex const*) const  Linux 0x13bc500

/* hkgpConvexHull::getIndex(hkgpConvexHull::Vertex const*) const */

undefined4 __thiscall hkgpConvexHull::getIndex(hkgpConvexHull *this,Vertex *param_1)

{
  if (*(char *)(*(long *)(this + 0x10) + 0x1ee) == '\0') {
    FUN_013bc1d0(*(long *)(this + 0x10) + 0x1e8);
  }
  return *(undefined4 *)(param_1 + 0x34);
}


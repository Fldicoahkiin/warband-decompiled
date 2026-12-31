// hkgpConvexHull::getNeighbour(hkgpConvexHull::Triangle*, int) const  Linux 0x13bb0a0

/* hkgpConvexHull::getNeighbour(hkgpConvexHull::Triangle*, int) const */

ulong __thiscall hkgpConvexHull::getNeighbour(hkgpConvexHull *this,Triangle *param_1,int param_2)

{
  return *(ulong *)(param_1 + (long)param_2 * 8 + 0x28) & 0xfffffffffffffffc;
}


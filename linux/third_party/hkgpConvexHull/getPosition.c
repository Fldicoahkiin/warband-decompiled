// hkgpConvexHull::getPosition(hkgpConvexHull::Vertex const*) const  Linux 0x13bac30

/* WARNING: Removing unreachable block (ram,0x013bac4e) */
/* hkgpConvexHull::getPosition(hkgpConvexHull::Vertex const*) const */

float hkgpConvexHull::getPosition(Vertex *param_1)

{
  long in_RSI;
  
  return (float)*(int *)(in_RSI + 0x20) * *(float *)(*(long *)(param_1 + 0x10) + 0x130) +
         *(float *)(*(long *)(param_1 + 0x10) + 0x110);
}


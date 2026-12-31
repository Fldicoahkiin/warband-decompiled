// hkGeometryUtils::Node::Edge::hasTriangleSameWinding(hkGeometryUtils::Node::Triangle const&, int&)  Linux 0x13a4040

/* hkGeometryUtils::Node::Edge::hasTriangleSameWinding(hkGeometryUtils::Node::Triangle const&, int&)
    */

undefined8 __thiscall
hkGeometryUtils::Node::Edge::hasTriangleSameWinding(Edge *this,Triangle *param_1,int *param_2)

{
  int *piVar1;
  long lVar2;
  
  *param_2 = -1;
  if (0 < *(int *)(this + 0x10)) {
    lVar2 = 0;
    piVar1 = *(int **)(this + 8);
    do {
      if (((*piVar1 == *(int *)param_1) && (*(int *)(param_1 + 4) == piVar1[1])) &&
         (*(int *)(param_1 + 8) == piVar1[2])) {
        *param_2 = *(int *)(*(long *)(this + 0x18) + lVar2 * 4);
        return 1;
      }
      lVar2 = lVar2 + 1;
      piVar1 = piVar1 + 6;
    } while ((int)lVar2 < *(int *)(this + 0x10));
  }
  return 0;
}


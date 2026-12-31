// hkGeometryUtils::Node::Edge::hasTriangleIgnoreWinding(hkGeometryUtils::Node::Triangle const&, int&)  Linux 0x13a40a0

/* hkGeometryUtils::Node::Edge::hasTriangleIgnoreWinding(hkGeometryUtils::Node::Triangle const&,
   int&) */

undefined8 __thiscall
hkGeometryUtils::Node::Edge::hasTriangleIgnoreWinding(Edge *this,Triangle *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = -1;
  if (0 < *(int *)(this + 0x10)) {
    lVar2 = 0;
    lVar1 = *(long *)(this + 8);
    do {
      if (((*(int *)(lVar1 + 0xc) == *(int *)(param_1 + 0xc)) &&
          (*(int *)(param_1 + 0x10) == *(int *)(lVar1 + 0x10))) &&
         (*(int *)(param_1 + 0x14) == *(int *)(lVar1 + 0x14))) {
        *param_2 = *(int *)(*(long *)(this + 0x18) + lVar2 * 4);
        return 1;
      }
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x18;
    } while ((int)lVar2 < *(int *)(this + 0x10));
  }
  return 0;
}


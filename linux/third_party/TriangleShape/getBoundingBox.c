// hkgpMesh::TriangleShape::getBoundingBox() const  Linux 0x13ea5b0

/* hkgpMesh::TriangleShape::getBoundingBox() const */

void * hkgpMesh::TriangleShape::getBoundingBox(void *result,TriangleShape *this)

{
  long lVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar1 = *(long *)(this + 8);
  local_38 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0x20);
  uStack_30 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0x28);
  local_28 = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0x20);
  uStack_20 = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0x28);
  local_18 = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20);
  uStack_10 = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x28);
  hkAabbUtil::calcAabb((hkVector4f *)&local_38,3,result);
  return result;
}


// hkgpMesh::ExternShape::getBoundingBox() const  Linux 0x13ea590

/* hkgpMesh::ExternShape::getBoundingBox() const */

void hkgpMesh::ExternShape::getBoundingBox(void)

{
  long in_RSI;
  hkAabb *in_RDI;
  
  hkAabbUtil::calcAabb(*(hkVector4f **)(in_RSI + 8),*(int *)(in_RSI + 0x10),in_RDI);
  return;
}


// hkgpMesh::ExternShape::getBoundingBox() const  Linux 0x13ea590

/* hkgpMesh::ExternShape::getBoundingBox() const */

void * hkgpMesh::ExternShape::getBoundingBox(void *result,ExternShape *this)

{
  hkAabbUtil::calcAabb(*(hkVector4f **)(this + 8),*(int *)(this + 0x10),result);
  return result;
}


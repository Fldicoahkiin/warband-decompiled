// hkgpMesh::floodFillDetachedParts()  Linux 0x13da590

/* hkgpMesh::floodFillDetachedParts() */

void __thiscall hkgpMesh::floodFillDetachedParts(hkgpMesh *this)

{
  floodFill<hkgpMesh::FloodFillDetachedPartsPolicy>((FloodFillDetachedPartsPolicy *)this);
  return;
}


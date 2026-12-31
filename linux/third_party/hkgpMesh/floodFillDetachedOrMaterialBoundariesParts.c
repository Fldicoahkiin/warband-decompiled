// hkgpMesh::floodFillDetachedOrMaterialBoundariesParts()  Linux 0x13da5a0

/* hkgpMesh::floodFillDetachedOrMaterialBoundariesParts() */

void __thiscall hkgpMesh::floodFillDetachedOrMaterialBoundariesParts(hkgpMesh *this)

{
  floodFill<hkgpMesh::FloodFillDetachedOrMaterialBoundariesPartsPolicy>
            ((FloodFillDetachedOrMaterialBoundariesPartsPolicy *)this);
  return;
}


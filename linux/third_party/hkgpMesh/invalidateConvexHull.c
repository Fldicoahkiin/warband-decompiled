// hkgpMesh::invalidateConvexHull()  Linux 0x13d8800

/* hkgpMesh::invalidateConvexHull() */

void __thiscall hkgpMesh::invalidateConvexHull(hkgpMesh *this)

{
  if (*(long **)(this + 0x80) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x80) + 8))();
  }
  *(undefined8 *)(this + 0x80) = 0;
  return;
}


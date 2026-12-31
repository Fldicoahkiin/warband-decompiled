// hkgpConvexHull::deleteUserObject()  Linux 0x13b9130

/* hkgpConvexHull::deleteUserObject() */

void __thiscall hkgpConvexHull::deleteUserObject(hkgpConvexHull *this)

{
  if (*(long **)(this + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x20) + 8))();
  }
  *(undefined8 *)(this + 0x20) = 0;
  return;
}


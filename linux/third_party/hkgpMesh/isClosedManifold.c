// hkgpMesh::isClosedManifold() const  Linux 0x13d8680

/* hkgpMesh::isClosedManifold() const */

undefined8 __thiscall hkgpMesh::isClosedManifold(hkgpMesh *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x30);
  while( true ) {
    if (puVar1 == (undefined8 *)0x0) {
      return 1;
    }
    if ((((puVar1[5] & 0xfffffffffffffffc) == 0) || ((puVar1[6] & 0xfffffffffffffffc) == 0)) ||
       ((puVar1[7] & 0xfffffffffffffffc) == 0)) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  return 0;
}


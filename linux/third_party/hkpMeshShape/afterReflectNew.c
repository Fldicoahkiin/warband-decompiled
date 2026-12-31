// hkpMeshShape::afterReflectNew()  Linux 0x12369d0

/* hkpMeshShape::afterReflectNew() */

void __thiscall hkpMeshShape::afterReflectNew(hkpMeshShape *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(this + 0x50)) {
    do {
      if (*(char *)(*(long *)(this + 0x48) + lVar2 + 0x19) == '\0') {
        *(undefined1 *)(*(long *)(this + 0x48) + lVar2 + 0x19) = 1;
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x50;
    } while (iVar1 < *(int *)(this + 0x50));
  }
  this[0xc] = (hkpMeshShape)0x1b;
  this[0x21] = (hkpMeshShape)0x5;
  return;
}


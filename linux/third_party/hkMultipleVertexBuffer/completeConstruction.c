// hkMultipleVertexBuffer::completeConstruction()  Linux 0x11d9b60

/* hkMultipleVertexBuffer::completeConstruction() */

void __thiscall hkMultipleVertexBuffer::completeConstruction(hkMultipleVertexBuffer *this)

{
  char cVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = 0;
  lVar2 = 0;
  this[0x155] = (hkMultipleVertexBuffer)0x1;
  if (0 < *(int *)(this + 0x140)) {
    do {
      cVar1 = (**(code **)(**(long **)(*(long *)(this + 0x138) + lVar2) + 0x30))();
      if (cVar1 == '\0') {
        this[0x155] = (hkMultipleVertexBuffer)0x0;
        break;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x18;
    } while (iVar3 < *(int *)(this + 0x140));
  }
  this[0x156] = (hkMultipleVertexBuffer)0x1;
  return;
}


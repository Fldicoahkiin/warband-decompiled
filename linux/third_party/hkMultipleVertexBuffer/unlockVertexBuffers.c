// hkMultipleVertexBuffer::_unlockVertexBuffers()  Linux 0x11d97b0

/* hkMultipleVertexBuffer::_unlockVertexBuffers() */

void __thiscall hkMultipleVertexBuffer::_unlockVertexBuffers(hkMultipleVertexBuffer *this)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *in_FS_OFFSET;
  
  iVar1 = *(int *)(this + 0x140);
  if (0 < iVar1) {
    lVar3 = 0;
    do {
      puVar2 = (undefined8 *)(*(long *)(this + 0x138) + lVar3);
      if (*(char *)(puVar2 + 2) != '\0') {
        (**(code **)(*(long *)*puVar2 + 0x78))((long *)*puVar2,puVar2[1]);
        *(undefined1 *)(puVar2 + 2) = 0;
      }
      if (puVar2[1] != 0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2[1],0x310);
        puVar2[1] = 0;
      }
      lVar3 = lVar3 + 0x18;
    } while (lVar3 != ((ulong)(iVar1 - 1) * 3 + 3) * 8);
  }
  return;
}


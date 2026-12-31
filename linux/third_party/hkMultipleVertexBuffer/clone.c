// hkMultipleVertexBuffer::clone()  Linux 0x11d9bc0

/* hkMultipleVertexBuffer::clone() */

hkMultipleVertexBuffer * __thiscall hkMultipleVertexBuffer::clone(hkMultipleVertexBuffer *this)

{
  uint uVar1;
  hkMultipleVertexBuffer *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar2;
  
  if (this[0x155] == (hkMultipleVertexBuffer)0x0) {
    this_00 = (hkMultipleVertexBuffer *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x158);
    hkMultipleVertexBuffer(this_00,this);
    completeConstruction(this_00);
    return this_00;
  }
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(this + 8);
      if (bVar2) {
        *(uint *)(this + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  return this;
}


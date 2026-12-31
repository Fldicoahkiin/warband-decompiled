// hkBufferedStreamWriter::~hkBufferedStreamWriter()  Linux 0x11099c0

/* hkBufferedStreamWriter::~hkBufferedStreamWriter() */

void __thiscall hkBufferedStreamWriter::~hkBufferedStreamWriter(hkBufferedStreamWriter *this)

{
  uint uVar1;
  long *plVar2;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkBufferedStreamWriter_0196ced0;
  flushBuffer(this);
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  if (this[0x28] != (hkBufferedStreamWriter)0x0) {
    hkMemoryRouter::alignedFree
              (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0x18));
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


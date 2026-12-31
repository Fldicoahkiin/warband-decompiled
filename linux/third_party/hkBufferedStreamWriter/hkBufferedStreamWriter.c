// hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter*, int)  Linux 0x11096f0

/* hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter*, int) */

void __thiscall
hkBufferedStreamWriter::hkBufferedStreamWriter
          (hkBufferedStreamWriter *this,hkStreamWriter *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkStreamWriter **)(this + 0x10) = param_1;
  this[0x28] = (hkBufferedStreamWriter)0x1;
  *(undefined ***)this = &PTR__hkBufferedStreamWriter_0196ced0;
  if ((param_1 != (hkStreamWriter *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  uVar2 = hkMemoryRouter::alignedAlloc
                    (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_2,0x40);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = uVar2;
  *(int *)(this + 0x24) = param_2;
  return;
}


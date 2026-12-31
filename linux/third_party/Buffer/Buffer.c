// hkBufferedStreamReader::Buffer::Buffer(int)  Linux 0x11094b0

/* hkBufferedStreamReader::Buffer::Buffer(int) */

void __thiscall hkBufferedStreamReader::Buffer::Buffer(Buffer *this,int param_1)

{
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = hkMemoryRouter::alignedAlloc
                    (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_1,0x40);
  *(int *)(this + 0x10) = param_1;
  *(undefined8 *)this = uVar1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


// hkBufferedStreamReader::Buffer::~Buffer()  Linux 0x1109510

/* hkBufferedStreamReader::Buffer::~Buffer() */

void __thiscall hkBufferedStreamReader::Buffer::~Buffer(Buffer *this)

{
  undefined8 *in_FS_OFFSET;
  
  hkMemoryRouter::alignedFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)this)
  ;
  return;
}


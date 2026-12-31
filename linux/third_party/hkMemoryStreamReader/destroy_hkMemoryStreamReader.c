// hkMemoryStreamReader::~hkMemoryStreamReader()  Linux 0x1389140

/* hkMemoryStreamReader::~hkMemoryStreamReader() */

void __thiscall hkMemoryStreamReader::~hkMemoryStreamReader(hkMemoryStreamReader *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkMemoryStreamReader_019d99b0;
  if (*(uint *)(this + 0x20) < 2) {
    hkMemoryRouter::easyFree
              (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0x10));
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


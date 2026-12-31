// hkStringPtr::~hkStringPtr()  Linux 0x1102bc0

/* hkStringPtr::~hkStringPtr() */

void __thiscall hkStringPtr::~hkStringPtr(hkStringPtr *this)

{
  ulong uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = *(ulong *)this;
  if ((uVar1 & 0xfffffffffffffffe) != 0) {
    if ((uVar1 & 1) != 0) {
      hkMemoryRouter::easyFree
                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(void *)(uVar1 - 1));
    }
    *(undefined8 *)this = 0;
  }
  return;
}


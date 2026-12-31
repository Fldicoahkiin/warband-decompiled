// hkStringPtr::setPointerAligned(char const*)  Linux 0x1103100

/* hkStringPtr::setPointerAligned(char const*) */

void __thiscall hkStringPtr::setPointerAligned(hkStringPtr *this,char *param_1)

{
  ulong uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = *(ulong *)this;
  if (param_1 != (char *)(uVar1 & 0xfffffffffffffffe)) {
    if ((char *)(uVar1 & 0xfffffffffffffffe) != (char *)0x0) {
      if ((uVar1 & 1) != 0) {
        hkMemoryRouter::easyFree
                  (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(void *)(uVar1 - 1));
      }
      *(undefined8 *)this = 0;
    }
    *(char **)this = param_1;
  }
  return;
}


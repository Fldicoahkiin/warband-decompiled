// hkStringPtr::operator=(hkStringPtr const&)  Linux 0x1102d00

/* hkStringPtr::TEMPNAMEPLACEHOLDERVALUE(hkStringPtr const&) */

hkStringPtr * __thiscall hkStringPtr::operator=(hkStringPtr *this,hkStringPtr *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = *(ulong *)this;
  pcVar4 = (char *)(*(ulong *)param_1 & 0xfffffffffffffffe);
  if (pcVar4 != (char *)(uVar1 & 0xfffffffffffffffe)) {
    if ((uVar1 & 1) != 0) {
      hkMemoryRouter::easyFree
                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(void *)(uVar1 - 1));
    }
    if (pcVar4 == (char *)0x0) {
      *(undefined8 *)this = 0;
    }
    else {
      uVar2 = hkString::strLen(pcVar4);
      pcVar3 = (char *)hkMemoryRouter::easyAlloc
                                 (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                  (int)uVar2 + 1);
      hkString::strCpy(pcVar3,pcVar4);
      *(char **)this = pcVar3 + 1;
    }
  }
  return this;
}


// hkStringPtr::hkStringPtr(hkStringPtr const&)  Linux 0x1102b30

/* hkStringPtr::hkStringPtr(hkStringPtr const&) */

void __thiscall hkStringPtr::hkStringPtr(hkStringPtr *this,hkStringPtr *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *in_FS_OFFSET;
  
  *(undefined8 *)this = 0;
  pcVar3 = (char *)(*(ulong *)param_1 & 0xfffffffffffffffe);
  if (pcVar3 != (char *)0x0) {
    uVar1 = hkString::strLen(pcVar3);
    pcVar2 = (char *)hkMemoryRouter::easyAlloc
                               (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                (int)uVar1 + 1);
    hkString::strCpy(pcVar2,pcVar3);
    *(char **)this = pcVar2 + 1;
  }
  return;
}


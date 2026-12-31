// hkStringPtr::hkStringPtr(char const*)  Linux 0x11029d0

/* hkStringPtr::hkStringPtr(char const*) */

void __thiscall hkStringPtr::hkStringPtr(hkStringPtr *this,char *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined8 *)this = 0;
  if (param_1 != (char *)0x0) {
    uVar1 = hkString::strLen(param_1);
    pcVar2 = (char *)hkMemoryRouter::easyAlloc
                               (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                (int)uVar1 + 1);
    hkString::strCpy(pcVar2,param_1);
    *(char **)this = pcVar2 + 1;
  }
  return;
}


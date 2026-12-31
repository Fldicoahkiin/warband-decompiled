// hkStringPtr::set(char const*, int)  Linux 0x1102fc0

/* hkStringPtr::set(char const*, int) */

void __thiscall hkStringPtr::set(hkStringPtr *this,char *param_1,int param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = *(ulong *)this;
  if (param_1 != (char *)(uVar1 & 0xfffffffffffffffe)) {
    if ((uVar1 & 1) != 0) {
      hkMemoryRouter::easyFree
                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(void *)(uVar1 - 1));
    }
    if (param_1 == (char *)0x0) {
      *(undefined8 *)this = 0;
    }
    else {
      if (param_2 == -1) {
        uVar2 = hkString::strLen(param_1);
        pcVar3 = (char *)hkMemoryRouter::easyAlloc
                                   (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                    (int)uVar2 + 1);
        hkString::strCpy(pcVar3,param_1);
      }
      else {
        uVar2 = hkString::strLen(param_1);
        if ((int)uVar2 <= param_2) {
          param_2 = (int)uVar2;
        }
        pcVar3 = (char *)hkMemoryRouter::easyAlloc
                                   (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                    param_2 + 1);
        hkString::strNcpy(pcVar3,param_1,param_2);
        pcVar3[param_2] = '\0';
      }
      *(char **)this = pcVar3 + 1;
    }
  }
  return;
}


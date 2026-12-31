// hkStringPtr::hkStringPtr(char const*, int)  Linux 0x1102a50

/* hkStringPtr::hkStringPtr(char const*, int) */

void __thiscall hkStringPtr::hkStringPtr(hkStringPtr *this,char *param_1,int param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined8 *)this = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 == -1) {
      uVar1 = hkString::strLen(param_1);
      pcVar2 = (char *)hkMemoryRouter::easyAlloc
                                 (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                  (int)uVar1 + 1);
      hkString::strCpy(pcVar2,param_1);
    }
    else {
      uVar1 = hkString::strLen(param_1);
      if ((int)uVar1 <= param_2) {
        param_2 = (int)uVar1;
      }
      pcVar2 = (char *)hkMemoryRouter::easyAlloc
                                 (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_2 + 1
                                 );
      hkString::strNcpy(pcVar2,param_1,param_2);
      pcVar2[param_2] = '\0';
    }
    *(char **)this = pcVar2 + 1;
  }
  return;
}


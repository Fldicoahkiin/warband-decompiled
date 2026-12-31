// FUN_011028e0  Linux 0x11028e0

char * FUN_011028e0(char *param_1,int param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = hkString::strLen(param_1);
  if ((int)uVar1 <= param_2) {
    param_2 = (int)uVar1;
  }
  pcVar2 = (char *)hkMemoryRouter::easyAlloc
                             (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_2 + 1);
  hkString::strNcpy(pcVar2,param_1,param_2);
  pcVar2[param_2] = '\0';
  return pcVar2;
}


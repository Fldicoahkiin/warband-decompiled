// FUN_01102960  Linux 0x1102960

char * FUN_01102960(char *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = hkString::strLen(param_1);
  pcVar2 = (char *)hkMemoryRouter::easyAlloc
                             (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(int)uVar1 + 1)
  ;
  hkString::strCpy(pcVar2,param_1);
  return pcVar2;
}


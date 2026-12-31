// hkString::strNdup(char const*, int)  Linux 0x10ff6b0

/* hkString::strNdup(char const*, int) */

void hkString::strNdup(char *param_1,int param_2)

{
  undefined8 *in_FS_OFFSET;
  
  strNdup(param_1,param_2,*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58));
  return;
}


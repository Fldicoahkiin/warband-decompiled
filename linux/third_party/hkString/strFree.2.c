// hkString::strFree(char*)  Linux 0x10ff5f0

/* hkString::strFree(char*) */

void hkString::strFree(char *param_1)

{
  undefined8 *in_FS_OFFSET;
  
  strFree(param_1,*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58));
  return;
}


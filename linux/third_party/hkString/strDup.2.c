// hkString::strDup(char const*)  Linux 0x10ff680

/* hkString::strDup(char const*) */

void hkString::strDup(char *param_1)

{
  undefined8 *in_FS_OFFSET;
  
  strDup(param_1,*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58));
  return;
}


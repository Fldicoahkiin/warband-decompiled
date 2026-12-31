// hkString::strDup(char const*)  Linux 0x10ff680

/* hkString::strDup(char const*) */

undefined8 hkString::strDup(char *param_1)

{
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = strDup(param_1,*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58));
  return uVar1;
}


// hkPosixStreamReader::open(char const*)  Linux 0x10fccf0

/* hkPosixStreamReader::open(char const*) */

hkPosixStreamReader * hkPosixStreamReader::open(char *param_1)

{
  int iVar1;
  hkPosixStreamReader *this;
  undefined8 *in_FS_OFFSET;
  
  iVar1 = ::open(param_1,0,0x1b6);
  if (iVar1 < 0) {
    this = (hkPosixStreamReader *)0x0;
  }
  else {
    this = (hkPosixStreamReader *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
    hkPosixStreamReader(this,iVar1);
  }
  return this;
}


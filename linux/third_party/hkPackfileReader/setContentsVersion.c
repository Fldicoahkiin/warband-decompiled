// hkPackfileReader::setContentsVersion(char const*)  Linux 0x11cba40

/* hkPackfileReader::setContentsVersion(char const*) */

void __thiscall hkPackfileReader::setContentsVersion(hkPackfileReader *this,char *param_1)

{
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  
  hkMemoryRouter::easyFree
            (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0x20));
  uVar1 = hkString::strDup(param_1);
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


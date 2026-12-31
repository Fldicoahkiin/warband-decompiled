// hkPackfileData::setName(char const*)  Linux 0x1365ef0

/* hkPackfileData::setName(char const*) */

void __thiscall hkPackfileData::setName(hkPackfileData *this,char *param_1)

{
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  
  hkMemoryRouter::easyFree
            (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0x18));
  uVar1 = hkString::strDup(param_1);
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


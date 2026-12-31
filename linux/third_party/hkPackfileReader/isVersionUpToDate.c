// hkPackfileReader::isVersionUpToDate() const  Linux 0x11cbba0

/* hkPackfileReader::isVersionUpToDate() const */

uint __thiscall hkPackfileReader::isVersionUpToDate(hkPackfileReader *this)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)hkVersionUtil::getDeprecatedCurrentVersion();
  uVar1 = hkString::strCmp(*(char **)(this + 0x20),pcVar2);
  return ~uVar1 >> 0x1f;
}


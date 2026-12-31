// hkStringBuf::compareToIgnoreCase(char const*) const  Linux 0x11001f0

/* hkStringBuf::compareToIgnoreCase(char const*) const */

void __thiscall hkStringBuf::compareToIgnoreCase(hkStringBuf *this,char *param_1)

{
  hkString::strCasecmp(*(char **)this,param_1);
  return;
}


// hkStringBuf::compareTo(char const*) const  Linux 0x11001e0

/* hkStringBuf::compareTo(char const*) const */

void __thiscall hkStringBuf::compareTo(hkStringBuf *this,char *param_1)

{
  hkString::strCmp(*(char **)this,param_1);
  return;
}


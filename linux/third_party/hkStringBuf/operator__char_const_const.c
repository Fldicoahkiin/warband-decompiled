// hkStringBuf::operator<(char const*) const  Linux 0x1100200

/* hkStringBuf::TEMPNAMEPLACEHOLDERVALUE(char const*) const */

uint __thiscall hkStringBuf::operator<(hkStringBuf *this,char *param_1)

{
  uint uVar1;
  
  uVar1 = hkString::strCmp(*(char **)this,param_1);
  return uVar1 >> 0x1f;
}


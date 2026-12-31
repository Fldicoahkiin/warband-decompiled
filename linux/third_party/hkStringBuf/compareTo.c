// hkStringBuf::compareTo(char const*) const  Linux 0x11001e0

/* hkStringBuf::compareTo(char const*) const */

undefined4 __thiscall hkStringBuf::compareTo(hkStringBuf *this,char *param_1)

{
  undefined4 uVar1;
  
  uVar1 = hkString::strCmp(*(char **)this,param_1);
  return uVar1;
}


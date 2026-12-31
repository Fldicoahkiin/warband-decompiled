// hkStringBuf::operator==(char const*) const  Linux 0x1100220

/* hkStringBuf::TEMPNAMEPLACEHOLDERVALUE(char const*) const */

bool __thiscall hkStringBuf::operator==(hkStringBuf *this,char *param_1)

{
  int iVar1;
  
  iVar1 = compareTo(this,param_1);
  return iVar1 == 0;
}


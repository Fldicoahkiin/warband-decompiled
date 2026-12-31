// hkSubString::operator=(char const*)  Linux 0x138f320

/* hkSubString::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall hkSubString::operator=(hkSubString *this,char *param_1)

{
  int iVar1;
  
  *(char **)this = param_1;
  iVar1 = hkString::strLen(param_1);
  *(char **)(this + 8) = param_1 + iVar1;
  return;
}


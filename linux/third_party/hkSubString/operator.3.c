// hkSubString::operator=(char const*)  Linux 0x138f320

/* hkSubString::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall hkSubString::operator=(hkSubString *this,char *param_1)

{
  undefined8 uVar1;
  
  *(char **)this = param_1;
  uVar1 = hkString::strLen(param_1);
  *(char **)(this + 8) = param_1 + (int)uVar1;
  return;
}


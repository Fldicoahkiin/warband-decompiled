// hkClass::getMemberIndexByNameCaseInsensitive(char const*) const  Linux 0x10f3f10

/* hkClass::getMemberIndexByNameCaseInsensitive(char const*) const */

int __thiscall hkClass::getMemberIndexByNameCaseInsensitive(hkClass *this,char *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    iVar1 = getNumMembers(this);
    if (iVar1 <= iVar3) {
      return -1;
    }
    puVar2 = (undefined8 *)getMember(this,iVar3);
    iVar1 = hkString::strCasecmp((char *)*puVar2,param_1);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


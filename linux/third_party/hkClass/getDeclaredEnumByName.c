// hkClass::getDeclaredEnumByName(char const*) const  Linux 0x10f3cf0

/* hkClass::getDeclaredEnumByName(char const*) const */

undefined8 * __thiscall hkClass::getDeclaredEnumByName(hkClass *this,char *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    iVar1 = getNumDeclaredEnums(this);
    if (iVar1 <= iVar3) {
      return (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)getDeclaredEnum(this,iVar3);
    iVar1 = hkString::strCmp((char *)*puVar2,param_1);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
  }
  return puVar2;
}


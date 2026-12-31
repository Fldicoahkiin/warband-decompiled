// hkClassEnum::getValueOfName(char const*, int*) const  Linux 0x10f4b10

/* hkClassEnum::getValueOfName(char const*, int*) const */

undefined8 __thiscall hkClassEnum::getValueOfName(hkClassEnum *this,char *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < *(int *)(this + 0x10)) {
    do {
      iVar1 = hkString::strCasecmp(param_1,*(char **)(*(long *)(this + 8) + 8 + lVar2 * 0x10));
      if (iVar1 == 0) {
        *param_2 = *(int *)(*(long *)(this + 8) + lVar2 * 0x10);
        return 0;
      }
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x10));
  }
  return 1;
}


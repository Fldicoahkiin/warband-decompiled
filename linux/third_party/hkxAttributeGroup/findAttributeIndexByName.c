// hkxAttributeGroup::findAttributeIndexByName(char const*) const  Linux 0x1349960

/* hkxAttributeGroup::findAttributeIndexByName(char const*) const */

ulong __thiscall hkxAttributeGroup::findAttributeIndexByName(hkxAttributeGroup *this,char *param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (0 < *(int *)(this + 0x10)) {
    do {
      iVar1 = hkString::strCasecmp
                        ((char *)(*(ulong *)(uVar2 * 0x10 + *(long *)(this + 8)) &
                                 0xfffffffffffffffe),param_1);
      if (iVar1 == 0) {
        return uVar2 & 0xffffffff;
      }
      iVar1 = (int)uVar2;
      uVar2 = uVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x10));
  }
  return 0xffffffff;
}


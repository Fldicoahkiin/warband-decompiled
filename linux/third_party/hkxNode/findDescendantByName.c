// hkxNode::findDescendantByName(char const*) const  Linux 0x1348a40

/* hkxNode::findDescendantByName(char const*) const */

hkxNode * __thiscall hkxNode::findDescendantByName(hkxNode *this,char *param_1)

{
  int iVar1;
  hkxNode *phVar2;
  long lVar3;
  
  if ((param_1 != (char *)0x0) && (0 < *(int *)(this + 0x58))) {
    lVar3 = 0;
    do {
      phVar2 = *(hkxNode **)(*(long *)(this + 0x50) + lVar3 * 8);
      if (((char *)(*(ulong *)(phVar2 + 0x20) & 0xfffffffffffffffe) != (char *)0x0) &&
         (iVar1 = hkString::strCasecmp
                            ((char *)(*(ulong *)(phVar2 + 0x20) & 0xfffffffffffffffe),param_1),
         iVar1 == 0)) {
        return phVar2;
      }
      phVar2 = (hkxNode *)findDescendantByName(phVar2,param_1);
      if (phVar2 != (hkxNode *)0x0) {
        return phVar2;
      }
      iVar1 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x58));
  }
  return (hkxNode *)0x0;
}


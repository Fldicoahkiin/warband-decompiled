// hkSingletonInitNode::findByName(char const*)  Linux 0x10fe250

/* hkSingletonInitNode::findByName(char const*) */

hkSingletonInitNode * __thiscall
hkSingletonInitNode::findByName(hkSingletonInitNode *this,char *param_1)

{
  int iVar1;
  
  do {
    if (*(char **)this != (char *)0x0) {
      iVar1 = hkString::strCmp(param_1,*(char **)this);
      if (iVar1 == 0) {
        return this;
      }
    }
    this = *(hkSingletonInitNode **)(this + 0x10);
  } while (this != (hkSingletonInitNode *)0x0);
  return (hkSingletonInitNode *)0x0;
}


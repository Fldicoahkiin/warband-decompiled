// hkxScene::findNodeByName(char const*) const  Linux 0x13496d0

/* hkxScene::findNodeByName(char const*) const */

undefined8 __thiscall hkxScene::findNodeByName(hkxScene *this,char *param_1)

{
  int iVar1;
  hkxNode *this_00;
  undefined8 uVar2;
  
  if ((param_1 == (char *)0x0) || (this_00 = *(hkxNode **)(this + 0x28), this_00 == (hkxNode *)0x0))
  {
    return 0;
  }
  if ((char *)(*(ulong *)(this_00 + 0x20) & 0xfffffffffffffffe) != (char *)0x0) {
    iVar1 = hkString::strCasecmp((char *)(*(ulong *)(this_00 + 0x20) & 0xfffffffffffffffe),param_1);
    if (iVar1 == 0) {
      return *(undefined8 *)(this + 0x28);
    }
    this_00 = *(hkxNode **)(this + 0x28);
  }
  uVar2 = hkxNode::findDescendantByName(this_00,param_1);
  return uVar2;
}


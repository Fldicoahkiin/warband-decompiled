// TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const  Linux 0x10e8330

/* TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const */

long __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,char *param_1,TiXmlNode *param_2)

{
  long lVar1;
  int iVar2;
  
  if (param_2 == (TiXmlNode *)0x0) {
    for (lVar1 = *(long *)(this + 0x28); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x48)) {
      iVar2 = strcmp((char *)(*(long *)(lVar1 + 0x38) + 0x10),param_1);
      if (iVar2 == 0) {
        return lVar1;
      }
    }
  }
  else {
    if (this != *(TiXmlNode **)(param_2 + 0x18)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("previous->parent == this","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                    0x199,
                    "const TiXmlNode* TiXmlNode::IterateChildren(const char*, const TiXmlNode*) const"
                   );
    }
    for (lVar1 = *(long *)(param_2 + 0x48); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x48)) {
      iVar2 = strcmp((char *)(*(long *)(lVar1 + 0x38) + 0x10),param_1);
      if (iVar2 == 0) {
        return lVar1;
      }
    }
  }
  return 0;
}


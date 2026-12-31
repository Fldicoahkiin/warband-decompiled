// TiXmlNode::NextSibling(char const*) const  Linux 0x10e83e0

/* TiXmlNode::NextSibling(char const*) const */

long __thiscall TiXmlNode::NextSibling(TiXmlNode *this,char *param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = *(long *)(this + 0x48);
  while( true ) {
    if (lVar1 == 0) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(long *)(lVar1 + 0x38) + 0x10),param_1);
    if (iVar2 == 0) break;
    lVar1 = *(long *)(lVar1 + 0x48);
  }
  return lVar1;
}


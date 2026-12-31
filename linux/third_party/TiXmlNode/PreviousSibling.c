// TiXmlNode::PreviousSibling(char const*) const  Linux 0x10e8430

/* TiXmlNode::PreviousSibling(char const*) const */

long __thiscall TiXmlNode::PreviousSibling(TiXmlNode *this,char *param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = *(long *)(this + 0x40);
  while( true ) {
    if (lVar1 == 0) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(long *)(lVar1 + 0x38) + 0x10),param_1);
    if (iVar2 == 0) break;
    lVar1 = *(long *)(lVar1 + 0x40);
  }
  return lVar1;
}


// TiXmlElement::Attribute(char const*) const  macOS 0x100a24612

long FUN_100a24612(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  
  lVar1 = *(long *)(param_1 + 0x88);
  while( true ) {
    if (lVar1 == param_1 + 0x50) {
      return 0;
    }
    iVar2 = _strcmp((char *)(*(long *)(lVar1 + 0x20) + 0x10),param_2);
    if (iVar2 == 0) break;
    lVar1 = *(long *)(lVar1 + 0x38);
  }
  if (lVar1 == 0) {
    return 0;
  }
  return *(long *)(lVar1 + 0x28) + 0x10;
}


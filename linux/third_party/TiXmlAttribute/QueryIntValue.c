// TiXmlAttribute::QueryIntValue(int*) const  Linux 0x10e9d80

/* TiXmlAttribute::QueryIntValue(int*) const */

char __thiscall TiXmlAttribute::QueryIntValue(TiXmlAttribute *this,int *param_1)

{
  int iVar1;
  
  iVar1 = sscanf((char *)(*(long *)(this + 0x28) + 0x10),"%d",param_1);
  return (iVar1 != 1) * '\x02';
}


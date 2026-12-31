// TiXmlAttribute::QueryDoubleValue(double*) const  Linux 0x10e9db0

/* TiXmlAttribute::QueryDoubleValue(double*) const */

char __thiscall TiXmlAttribute::QueryDoubleValue(TiXmlAttribute *this,double *param_1)

{
  int iVar1;
  
  iVar1 = sscanf((char *)(*(long *)(this + 0x28) + 0x10),"%lf",param_1);
  return (iVar1 != 1) * '\x02';
}


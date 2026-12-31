// TiXmlBase::IsAlphaNum(unsigned char, TiXmlEncoding)  Linux 0x10eb4e0

/* TiXmlBase::IsAlphaNum(unsigned char, TiXmlEncoding) */

int TiXmlBase::IsAlphaNum(byte param_1)

{
  int iVar1;
  
  if (param_1 < 0x7f) {
    iVar1 = isalnum((uint)param_1);
    return iVar1;
  }
  return 1;
}


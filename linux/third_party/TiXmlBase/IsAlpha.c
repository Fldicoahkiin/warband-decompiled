// TiXmlBase::IsAlpha(unsigned char, TiXmlEncoding)  Linux 0x10eb4c0

/* TiXmlBase::IsAlpha(unsigned char, TiXmlEncoding) */

int TiXmlBase::IsAlpha(byte param_1)

{
  int iVar1;
  
  if (param_1 < 0x7f) {
    iVar1 = isalpha((uint)param_1);
    return iVar1;
  }
  return 1;
}


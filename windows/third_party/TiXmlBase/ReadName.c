// TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding)  Windows 0x469b80

byte * FUN_00469b80(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  FUN_00466170(&DAT_007c0dd8,0);
  if (param_1 == (byte *)0x0) {
    __wassert(L"p",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x199);
  }
  else {
    bVar1 = *param_1;
    if ((bVar1 != 0) &&
       (((pbVar3 = param_1, 0x7e < bVar1 || (iVar2 = _isalpha((uint)bVar1), iVar2 != 0)) ||
        (*param_1 == 0x5f)))) {
      do {
        bVar1 = *pbVar3;
        if ((bVar1 == 0) ||
           ((((bVar1 < 0x7f && (iVar2 = _isalnum((uint)bVar1), iVar2 == 0)) &&
             ((bVar1 = *pbVar3, bVar1 != 0x5f && ((bVar1 != 0x2d && (bVar1 != 0x2e)))))) &&
            (bVar1 != 0x3a)))) break;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 != (byte *)0x0);
      if (0 < (int)pbVar3 - (int)param_1) {
        FUN_00466170(param_1,(int)pbVar3 - (int)param_1);
      }
      return pbVar3;
    }
  }
  return (byte *)0x0;
}


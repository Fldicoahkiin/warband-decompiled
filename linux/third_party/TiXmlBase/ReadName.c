// TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding)  Linux 0x10eb7a0

/* TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding) */

byte * TiXmlBase::ReadName(byte *param_1,TiXmlString *param_2)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  
  TiXmlString::assign(param_2,"",0);
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("p","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x199,
                  "static const char* TiXmlBase::ReadName(const char*, TiXmlString*, TiXmlEncoding)"
                 );
  }
  bVar4 = *param_1;
  pbVar5 = (byte *)0x0;
  if ((bVar4 != 0) &&
     (((0x7e < bVar4 || (iVar2 = isalpha((uint)bVar4), iVar2 != 0)) || (bVar4 == 0x5f)))) {
    pbVar5 = param_1;
    do {
      if (bVar4 < 0x7f) {
        iVar2 = isalnum((uint)bVar4);
        bVar1 = true;
        if ((byte)(bVar4 - 0x2d) < 0x33) {
          bVar1 = (bool)((byte)(0x4000000002003 >> (bVar4 - 0x2d & 0x3f)) & 1 ^ 1);
        }
        pbVar3 = pbVar5;
        if ((iVar2 != 0) < bVar1) break;
      }
      pbVar5 = pbVar5 + 1;
      if (pbVar5 == (byte *)0x0) {
        pbVar3 = (byte *)0x0;
        goto LAB_010eb83e;
      }
      bVar4 = *pbVar5;
      pbVar3 = pbVar5;
    } while (bVar4 != 0);
    pbVar5 = pbVar3;
LAB_010eb83e:
    if (0 < (long)pbVar3 - (long)param_1) {
      TiXmlString::assign(param_2,(char *)param_1,(long)pbVar3 - (long)param_1);
      return pbVar5;
    }
  }
  return pbVar5;
}


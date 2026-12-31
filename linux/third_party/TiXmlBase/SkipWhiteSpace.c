// TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding)  Linux 0x10eb6d0

/* TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding) */

byte * TiXmlBase::SkipWhiteSpace(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  bVar3 = *param_1;
  if (bVar3 == 0) {
    param_1 = (byte *)0x0;
  }
  else if (param_2 == 1) {
    do {
      if (bVar3 == 0xef) {
        if (param_1[1] != 0xbb) {
          if (param_1[1] == 0xbf) {
            bVar1 = param_1[2];
            if (bVar1 != 0xbe) goto joined_r0x010eb734;
            goto LAB_010eb777;
          }
          goto LAB_010eb740;
        }
        bVar1 = param_1[2];
joined_r0x010eb734:
        if (bVar1 != 0xbf) goto LAB_010eb740;
LAB_010eb777:
        param_1 = param_1 + 3;
      }
      else {
LAB_010eb740:
        iVar2 = isspace((uint)bVar3);
        if (((iVar2 == 0) && (bVar3 != 10)) && (bVar3 != 0xd)) break;
        param_1 = param_1 + 1;
      }
      bVar3 = *param_1;
    } while (bVar3 != 0);
  }
  else {
    do {
      iVar2 = isspace((uint)bVar3);
      if (((iVar2 == 0) && (bVar3 != 10)) && (bVar3 != 0xd)) break;
      param_1 = param_1 + 1;
      bVar3 = *param_1;
    } while (bVar3 != 0);
  }
  return param_1;
}


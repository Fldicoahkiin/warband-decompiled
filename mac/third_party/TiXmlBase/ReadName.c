// TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding)  macOS 0x1008f07f2

byte * FUN_1008f07f2(byte *param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  
  FUN_100a66d16(param_2,"",0);
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ReadName","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x199,"p");
  }
  bVar2 = *param_1;
  uVar3 = (ulong)bVar2;
  if ((uVar3 == 0) ||
     (((bVar2 < 0x7f && (bVar2 != 0x5f)) &&
      ((*(uint *)(PTR___DefaultRuneLocale_100c10000 + uVar3 * 4 + 0x3c) & 0x100) == 0)))) {
    pbVar4 = (byte *)0x0;
  }
  else {
    pbVar4 = param_1;
    do {
      if ((((byte)uVar3 < 0x7f) && ((PTR___DefaultRuneLocale_100c10000[uVar3 * 4 + 0x3d] & 5) == 0))
         && ((bVar2 = (byte)uVar3 - 0x2d, 0x32 < bVar2 ||
             ((0x4000000002003U >> ((ulong)bVar2 & 0x3f) & 1) == 0)))) break;
      pbVar1 = pbVar4 + 1;
      uVar3 = (ulong)*pbVar1;
      pbVar4 = pbVar4 + 1;
    } while (*pbVar1 != 0);
    if (0 < (long)pbVar4 - (long)param_1) {
      FUN_100a66d16(param_2,param_1);
    }
  }
  return pbVar4;
}


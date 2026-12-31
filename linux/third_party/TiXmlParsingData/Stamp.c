// TiXmlParsingData::Stamp(char const*, TiXmlEncoding)  Linux 0x10eb500

/* TiXmlParsingData::Stamp(char const*, TiXmlEncoding) */

void __thiscall TiXmlParsingData::Stamp(TiXmlParsingData *this,byte *param_1,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  int iVar7;
  
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("now","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",200,
                  "void TiXmlParsingData::Stamp(const char*, TiXmlEncoding)");
  }
  iVar3 = *(int *)(this + 0x10);
  if (0 < iVar3) {
    pbVar5 = *(byte **)(this + 8);
    iVar7 = *(int *)this;
    iVar4 = *(int *)(this + 4);
    if (pbVar5 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("p","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0xd4,
                    "void TiXmlParsingData::Stamp(const char*, TiXmlEncoding)");
    }
joined_r0x010eb531:
    if (pbVar5 < param_1) {
      bVar1 = *pbVar5;
      if (bVar1 == 10) {
        if (pbVar5[1] == 0xd) {
LAB_010eb5f2:
          iVar7 = iVar7 + 1;
          pbVar5 = pbVar5 + 2;
          iVar4 = 0;
        }
        else {
LAB_010eb5da:
          iVar7 = iVar7 + 1;
          pbVar5 = pbVar5 + 1;
          iVar4 = 0;
        }
        goto joined_r0x010eb531;
      }
      if (bVar1 < 0xb) {
        if (bVar1 == 0) {
          return;
        }
        if (bVar1 == 9) {
          pbVar5 = pbVar5 + 1;
          iVar4 = (iVar4 / iVar3 + 1) * iVar3;
        }
        else {
LAB_010eb5b0:
          if (param_3 == 1) {
            lVar6 = (long)*(int *)(TiXmlBase::utf8ByteTable + (ulong)bVar1 * 4);
            if (*(int *)(TiXmlBase::utf8ByteTable + (ulong)bVar1 * 4) == 0) {
              lVar6 = 1;
            }
            iVar4 = iVar4 + 1;
            pbVar5 = pbVar5 + lVar6;
          }
          else {
LAB_010eb5a2:
            pbVar5 = pbVar5 + 1;
            iVar4 = iVar4 + 1;
          }
        }
        goto joined_r0x010eb531;
      }
      if (bVar1 == 0xd) {
        if (pbVar5[1] != 10) goto LAB_010eb5da;
        goto LAB_010eb5f2;
      }
      if (bVar1 != 0xef) goto LAB_010eb5b0;
      if (param_3 != 1) goto LAB_010eb5a2;
      bVar1 = pbVar5[1];
      if ((bVar1 == 0) || (bVar2 = pbVar5[2], bVar2 == 0)) goto joined_r0x010eb531;
      if (bVar1 == 0xbb) {
LAB_010eb636:
        if (bVar2 == 0xbf) {
LAB_010eb63c:
          pbVar5 = pbVar5 + 3;
          goto joined_r0x010eb531;
        }
      }
      else if (bVar1 == 0xbf) {
        if (bVar2 != 0xbe) goto LAB_010eb636;
        goto LAB_010eb63c;
      }
      pbVar5 = pbVar5 + 3;
      iVar4 = iVar4 + 1;
      goto joined_r0x010eb531;
    }
    *(int *)this = iVar7;
    *(int *)(this + 4) = iVar4;
    if (iVar7 < -1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cursor.row >= -1","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",
                    0x135,"void TiXmlParsingData::Stamp(const char*, TiXmlEncoding)");
    }
    if (iVar4 < -1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cursor.col >= -1","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",
                    0x136,"void TiXmlParsingData::Stamp(const char*, TiXmlEncoding)");
    }
    *(byte **)(this + 8) = pbVar5;
    if (pbVar5 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("stamp","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x138,
                    "void TiXmlParsingData::Stamp(const char*, TiXmlEncoding)");
    }
  }
  return;
}


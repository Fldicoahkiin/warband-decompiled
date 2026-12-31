// TiXmlParsingData::Stamp(char const*, TiXmlEncoding)  macOS 0x1008f062e

void FUN_1008f062e(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Stamp","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",200,"now");
  }
  iVar3 = param_1[4];
  if (0 < iVar3) {
    pbVar6 = *(byte **)(param_1 + 2);
    if (pbVar6 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("Stamp","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0xd4,"p");
    }
    iVar7 = *param_1;
    iVar4 = param_1[1];
    if (pbVar6 < param_2) {
      do {
        bVar1 = *pbVar6;
        if ((char)bVar1 < '\n') {
          if (bVar1 == 0xef) {
            if (param_3 != 1) {
              iVar4 = iVar4 + 1;
              pbVar6 = pbVar6 + 1;
              goto LAB_1008f0707;
            }
            bVar1 = pbVar6[1];
            if ((bVar1 != 0) && (bVar2 = pbVar6[2], bVar2 != 0)) {
              if (((bVar1 != 0xbb) || (bVar2 != 0xbf)) &&
                 ((bVar1 != 0xbf || ((bVar2 != 0xbe && (bVar2 != 0xbf)))))) {
                pbVar6 = pbVar6 + 3;
                goto LAB_1008f0702;
              }
              pbVar6 = pbVar6 + 3;
            }
          }
          else {
            if (bVar1 != 9) {
              if (bVar1 == 0) {
                return;
              }
              goto LAB_1008f06ed;
            }
            pbVar6 = pbVar6 + 1;
            iVar4 = (iVar4 / iVar3 + 1) * iVar3;
          }
LAB_1008f0704:
        }
        else {
          if (bVar1 == 10) {
            bVar8 = pbVar6[1] == 0xd;
          }
          else {
            if (bVar1 != 0xd) {
LAB_1008f06ed:
              if (param_3 == 1) {
                pbVar6 = pbVar6 + *(int *)(&DAT_100b4da70 + (ulong)bVar1 * 4);
              }
              else {
                pbVar6 = pbVar6 + 1;
              }
LAB_1008f0702:
              iVar4 = iVar4 + 1;
              goto LAB_1008f0704;
            }
            bVar8 = pbVar6[1] == 10;
          }
          iVar7 = iVar7 + 1;
          pbVar5 = pbVar6 + 2;
          pbVar6 = pbVar6 + 1;
          if (bVar8) {
            pbVar6 = pbVar5;
          }
          iVar4 = 0;
        }
LAB_1008f0707:
      } while (pbVar6 < param_2);
    }
    *param_1 = iVar7;
    param_1[1] = iVar4;
    if (iVar7 < -1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("Stamp","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x135,
                    "cursor.row >= -1");
    }
    if (iVar4 < -1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("Stamp","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x136,
                    "cursor.col >= -1");
    }
    *(byte **)(param_1 + 2) = pbVar6;
    if (pbVar6 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("Stamp","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x138,"stamp");
    }
  }
  return;
}


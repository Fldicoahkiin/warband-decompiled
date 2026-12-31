// TiXmlParsingData::Stamp(char const*, TiXmlEncoding)  Windows 0x469830

void __thiscall FUN_00469830(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  if (param_2 == (byte *)0x0) {
    __wassert((wchar_t *)&PTR_LAB_007c64f8,L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",200);
  }
  if (0 < param_1[3]) {
    iVar5 = *param_1;
    pbVar6 = (byte *)param_1[2];
    iVar7 = param_1[1];
    if (pbVar6 == (byte *)0x0) {
      __wassert(L"p",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0xd4);
    }
joined_r0x0046988d:
    pbVar3 = pbVar6;
    if (pbVar3 < param_2) {
      switch((uint)*pbVar3) {
      case 0:
        goto switchD_004698b5_caseD_0;
      default:
        if (param_3 == 1) {
          iVar4 = *(int *)(&DAT_007c60a0 + (uint)*pbVar3 * 4);
          if (*(int *)(&DAT_007c60a0 + (uint)*pbVar3 * 4) == 0) {
            iVar4 = 1;
          }
          pbVar6 = pbVar3 + iVar4;
        }
        else {
LAB_00469952:
          pbVar6 = pbVar3 + 1;
        }
        goto LAB_00469954;
      case 9:
        iVar7 = (iVar7 / param_1[3] + 1) * param_1[3];
        pbVar6 = pbVar3 + 1;
        goto joined_r0x0046988d;
      case 10:
        iVar5 = iVar5 + 1;
        iVar7 = 0;
        pbVar6 = pbVar3 + 1;
        if (pbVar3[1] == 0xd) {
          pbVar6 = pbVar3 + 2;
        }
        goto joined_r0x0046988d;
      case 0xd:
        iVar5 = iVar5 + 1;
        iVar7 = 0;
        pbVar6 = pbVar3 + 1;
        if (pbVar3[1] == 10) {
          pbVar6 = pbVar3 + 2;
        }
        goto joined_r0x0046988d;
      case 0xef:
        goto switchD_004698b5_caseD_ef;
      }
    }
    *param_1 = iVar5;
    param_1[1] = iVar7;
    if (iVar5 < -1) {
      __wassert(L"cursor.row >= -1",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x135);
    }
    if (param_1[1] < -1) {
      __wassert(L"cursor.col >= -1",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x136);
    }
    param_1[2] = (int)pbVar3;
    if (pbVar3 == (byte *)0x0) {
      __wassert(L"stamp",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x138);
    }
switchD_004698b5_caseD_0:
  }
  return;
switchD_004698b5_caseD_ef:
  if (param_3 != 1) goto LAB_00469952;
  bVar1 = pbVar3[1];
  pbVar6 = pbVar3;
  if ((bVar1 != 0) && (bVar2 = pbVar3[2], bVar2 != 0)) {
    if ((bVar1 == 0xbb) && (bVar2 == 0xbf)) {
      pbVar6 = pbVar3 + 3;
      goto joined_r0x0046988d;
    }
    if (bVar1 == 0xbf) {
      if (bVar2 == 0xbe) {
        pbVar6 = pbVar3 + 3;
        goto joined_r0x0046988d;
      }
      if (bVar2 == 0xbf) {
        pbVar6 = pbVar3 + 3;
        goto joined_r0x0046988d;
      }
    }
    pbVar6 = pbVar3 + 3;
LAB_00469954:
    iVar7 = iVar7 + 1;
  }
  goto joined_r0x0046988d;
}


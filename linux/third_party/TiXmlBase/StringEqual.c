// TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding)  Linux 0x10ebaf0

/* TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding) */

bool TiXmlBase::StringEqual(char *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("p","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x21d,
                  "static bool TiXmlBase::StringEqual(const char*, const char*, bool, TiXmlEncoding)"
                 );
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tag","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x21e,
                  "static bool TiXmlBase::StringEqual(const char*, const char*, bool, TiXmlEncoding)"
                 );
  }
  cVar2 = *param_1;
  if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x221,
                  "static bool TiXmlBase::StringEqual(const char*, const char*, bool, TiXmlEncoding)"
                 );
  }
  if (param_3 == '\0') {
    bVar7 = *param_2 == '\0';
    if (cVar2 == *param_2) {
      do {
        if (bVar7 != false) {
          return bVar7;
        }
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return param_2[1] == '\0';
        }
        pcVar1 = param_2 + 1;
        bVar7 = *pcVar1 == '\0';
        param_2 = param_2 + 1;
      } while (*param_1 == *pcVar1);
    }
    return bVar7;
  }
  cVar5 = *param_2;
  cVar6 = '\0';
  if (cVar5 != '\0') {
    while( true ) {
      iVar3 = tolower((int)cVar2);
      iVar4 = tolower((int)cVar5);
      if (iVar4 != iVar3) break;
      param_1 = param_1 + 1;
      cVar2 = *param_1;
      cVar5 = param_2[1];
      cVar6 = cVar5;
      if ((cVar2 == '\0') || (cVar5 == '\0')) goto LAB_010ebba3;
      param_2 = param_2 + 1;
    }
    cVar6 = *param_2;
  }
LAB_010ebba3:
  return cVar6 == '\0';
}


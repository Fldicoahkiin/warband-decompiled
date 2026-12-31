// hkXmlParser::canonicalize(char*, char const*, char const*)  Linux 0x13766d0

/* hkXmlParser::canonicalize(char*, char const*, char const*) */

long hkXmlParser::canonicalize(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  
  bVar4 = true;
  pcVar5 = param_1;
LAB_013766e0:
  cVar1 = *param_2;
  bVar3 = bVar4;
  do {
    if (cVar1 == '\0') {
      if ((pcVar5 != param_1) && (bVar3)) {
        pcVar5[-1] = '\0';
        return (long)pcVar5 - (long)param_1;
      }
      *pcVar5 = '\0';
      return (long)pcVar5 - (long)param_1;
    }
    param_2 = param_2 + 1;
    if ((((cVar1 != '\t') && (cVar1 != ' ')) && (cVar1 != '\r')) && (cVar1 != '\n')) {
      pcVar6 = param_3;
      if (param_3 == (char *)0x0) {
LAB_01376758:
        *pcVar5 = cVar1;
        bVar4 = false;
        pcVar5 = pcVar5 + 1;
        goto LAB_013766e0;
      }
      do {
        cVar2 = *pcVar6;
        if (cVar2 == '\0') goto LAB_01376758;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != cVar2);
    }
    bVar4 = true;
    if (bVar3) goto LAB_013766e0;
    *pcVar5 = ' ';
    pcVar5 = pcVar5 + 1;
    bVar3 = true;
    cVar1 = *param_2;
  } while( true );
}


// hkXmlParser::translateEntities(char*, char const*)  Linux 0x1376510

/* hkXmlParser::translateEntities(char*, char const*) */

int hkXmlParser::translateEntities(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char **ppcVar8;
  long in_FS_OFFSET;
  char *local_90;
  char *local_80 [4];
  undefined8 local_60;
  char local_58 [24];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar3 = param_1;
LAB_0137654c:
  do {
    pcVar7 = pcVar3 + 1;
    cVar4 = *param_2;
    if (cVar4 == '\0') {
      *pcVar3 = '\0';
      iVar5 = (int)pcVar3 - (int)param_1;
LAB_01376645:
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar5;
    }
    pcVar1 = param_2 + 1;
    if (cVar4 == '&') {
      cVar4 = param_2[1];
      if (cVar4 == ';') {
        local_90 = param_2 + 2;
LAB_013765a6:
        local_60 = 0;
        local_80[0] = ">gt";
        local_80[1] = "&amp";
        local_80[2] = "\"quot";
        local_80[3] = "\'apos";
        pcVar6 = "<lt";
        ppcVar8 = local_80;
        while( true ) {
          cVar4 = *pcVar6;
          iVar5 = hkString::strLen(pcVar6 + 1);
          iVar5 = hkString::strNcmp(pcVar1,pcVar6 + 1,iVar5);
          if (iVar5 == 0) break;
          pcVar6 = *ppcVar8;
          ppcVar8 = ppcVar8 + 1;
          if (pcVar6 == (char *)0x0) goto LAB_01376640;
        }
        *pcVar3 = cVar4;
        param_2 = local_90;
        pcVar3 = pcVar7;
        goto LAB_0137654c;
      }
      if (cVar4 != '\0') {
        local_90 = pcVar1;
        while( true ) {
          cVar2 = local_90[1];
          if (cVar2 == ';') break;
          local_90 = local_90 + 1;
          if (cVar2 == '\0') goto LAB_01376640;
        }
        local_90 = local_90 + 2;
        if (cVar4 != '#') goto LAB_013765a6;
        iVar5 = ((int)local_90 - (int)pcVar1) + -2;
        if (iVar5 < 10) {
          hkString::strNcpy(local_58,param_2 + 2,iVar5);
          local_58[iVar5] = '\0';
          cVar4 = hkString::atoi(local_58,0);
          *pcVar3 = cVar4;
          param_2 = local_90;
          pcVar3 = pcVar7;
          goto LAB_0137654c;
        }
      }
LAB_01376640:
      iVar5 = -1;
      goto LAB_01376645;
    }
    *pcVar3 = cVar4;
    param_2 = pcVar1;
    pcVar3 = pcVar7;
  } while( true );
}


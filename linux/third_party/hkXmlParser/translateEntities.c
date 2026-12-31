// hkXmlParser::translateEntities(char*, char const*)  Linux 0x1376510

/* hkXmlParser::translateEntities(char*, char const*) */

int hkXmlParser::translateEntities(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  char **ppcVar10;
  long in_FS_OFFSET;
  char *local_90;
  char *local_80 [4];
  undefined8 local_60;
  char local_58 [24];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar4 = param_1;
LAB_0137654c:
  do {
    pcVar9 = pcVar4 + 1;
    cVar2 = *param_2;
    if (cVar2 == '\0') {
      *pcVar4 = '\0';
      iVar5 = (int)pcVar4 - (int)param_1;
LAB_01376645:
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar5;
    }
    pcVar1 = param_2 + 1;
    if (cVar2 == '&') {
      cVar2 = param_2[1];
      if (cVar2 == ';') {
        local_90 = param_2 + 2;
LAB_013765a6:
        local_60 = 0;
        local_80[0] = ">gt";
        local_80[1] = "&amp";
        local_80[2] = "\"quot";
        local_80[3] = "\'apos";
        pcVar8 = "<lt";
        ppcVar10 = local_80;
        while( true ) {
          cVar2 = *pcVar8;
          uVar7 = hkString::strLen(pcVar8 + 1);
          iVar5 = hkString::strNcmp(pcVar1,pcVar8 + 1,(int)uVar7);
          if (iVar5 == 0) break;
          pcVar8 = *ppcVar10;
          ppcVar10 = ppcVar10 + 1;
          if (pcVar8 == (char *)0x0) goto LAB_01376640;
        }
        *pcVar4 = cVar2;
        param_2 = local_90;
        pcVar4 = pcVar9;
        goto LAB_0137654c;
      }
      if (cVar2 != '\0') {
        local_90 = pcVar1;
        while( true ) {
          cVar3 = local_90[1];
          if (cVar3 == ';') break;
          local_90 = local_90 + 1;
          if (cVar3 == '\0') goto LAB_01376640;
        }
        local_90 = local_90 + 2;
        if (cVar2 != '#') goto LAB_013765a6;
        iVar5 = ((int)local_90 - (int)pcVar1) + -2;
        if (iVar5 < 10) {
          hkString::strNcpy(local_58,param_2 + 2,iVar5);
          local_58[iVar5] = '\0';
          uVar6 = hkString::atoi(local_58,0);
          *pcVar4 = (char)uVar6;
          param_2 = local_90;
          pcVar4 = pcVar9;
          goto LAB_0137654c;
        }
      }
LAB_01376640:
      iVar5 = -1;
      goto LAB_01376645;
    }
    *pcVar4 = cVar2;
    param_2 = pcVar1;
    pcVar4 = pcVar9;
  } while( true );
}


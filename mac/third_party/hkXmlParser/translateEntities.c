// hkXmlParser::translateEntities(char*, char const*)  macOS 0x1008639c0

int FUN_1008639c0(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char **ppcVar5;
  size_t sVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  char *local_78;
  char *pcStack_70;
  char *local_68;
  char *pcStack_60;
  char *local_58;
  undefined8 uStack_50;
  char acStack_44 [12];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar2 = *param_2;
  plVar7 = (long *)PTR____stack_chk_guard_100c10798;
  pcVar13 = param_1;
  if (cVar2 != '\0') {
    do {
      pcVar1 = param_2 + 1;
      if (cVar2 == '&') {
        pcVar11 = param_2 + 2;
        while( true ) {
          iVar12 = -1;
          if (pcVar11[-1] == '\0') goto LAB_100863bd2;
          if (pcVar11[-1] == ';') break;
          pcVar11 = pcVar11 + 1;
        }
        if (*pcVar1 == '#') {
          lVar9 = (long)((int)pcVar11 - (int)pcVar1);
          uVar10 = lVar9 - 2;
          if (9 < (int)uVar10) goto LAB_100863bd2;
          FUN_10080c390(acStack_44 + 2,param_2 + 2,uVar10 & 0xffffffff);
          acStack_44[lVar9] = '\0';
          uVar3 = FUN_10080c3b0(acStack_44 + 2,0);
          *pcVar13 = (char)uVar3;
          pcVar13 = pcVar13 + 1;
          param_2 = pcVar11;
        }
        else {
          uStack_50 = 0;
          local_78 = "<lt";
          pcStack_70 = ">gt";
          local_68 = "&amp";
          pcStack_60 = "\"quot";
          local_58 = "\'apos";
          ppcVar5 = &local_78;
          pcVar8 = "<lt";
          do {
            cVar2 = *pcVar8;
            sVar6 = _strlen(pcVar8 + 1);
            iVar4 = FUN_10080c320(pcVar1,pcVar8 + 1,sVar6 & 0xffffffff);
            if (iVar4 == 0) {
              *pcVar13 = cVar2;
              pcVar13 = pcVar13 + 1;
              break;
            }
            pcVar8 = ppcVar5[1];
            ppcVar5 = ppcVar5 + 1;
          } while (pcVar8 != (char *)0x0);
          plVar7 = (long *)PTR____stack_chk_guard_100c10798;
          param_2 = pcVar11;
          if (*ppcVar5 == (char *)0x0) goto LAB_100863bd2;
        }
      }
      else {
        *pcVar13 = cVar2;
        pcVar13 = pcVar13 + 1;
        param_2 = pcVar1;
      }
      cVar2 = *param_2;
    } while (cVar2 != '\0');
  }
  *pcVar13 = '\0';
  iVar12 = (int)pcVar13 - (int)param_1;
LAB_100863bd2:
  if (*plVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar12;
}


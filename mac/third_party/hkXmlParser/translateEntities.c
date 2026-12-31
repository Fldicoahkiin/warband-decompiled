// hkXmlParser::translateEntities(char*, char const*)  macOS 0x1008639c0

int FUN_1008639c0(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char **ppcVar4;
  size_t sVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *local_78;
  char *pcStack_70;
  char *local_68;
  char *pcStack_60;
  char *local_58;
  undefined8 uStack_50;
  undefined1 auStack_44 [12];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar2 = *param_2;
  plVar6 = (long *)PTR____stack_chk_guard_100c10798;
  pcVar12 = param_1;
  if (cVar2 != '\0') {
    do {
      pcVar1 = param_2 + 1;
      if (cVar2 == '&') {
        pcVar10 = param_2 + 2;
        while( true ) {
          iVar11 = -1;
          if (pcVar10[-1] == '\0') goto LAB_100863bd2;
          if (pcVar10[-1] == ';') break;
          pcVar10 = pcVar10 + 1;
        }
        if (*pcVar1 == '#') {
          lVar8 = (long)((int)pcVar10 - (int)pcVar1);
          uVar9 = lVar8 - 2;
          if (9 < (int)uVar9) goto LAB_100863bd2;
          FUN_10080c390(auStack_44 + 2,param_2 + 2,uVar9 & 0xffffffff);
          auStack_44[lVar8] = 0;
          cVar2 = FUN_10080c3b0(auStack_44 + 2,0);
          *pcVar12 = cVar2;
          pcVar12 = pcVar12 + 1;
          param_2 = pcVar10;
        }
        else {
          uStack_50 = 0;
          local_78 = "<lt";
          pcStack_70 = ">gt";
          local_68 = "&amp";
          pcStack_60 = "\"quot";
          local_58 = "\'apos";
          ppcVar4 = &local_78;
          pcVar7 = "<lt";
          do {
            cVar2 = *pcVar7;
            sVar5 = _strlen(pcVar7 + 1);
            iVar3 = FUN_10080c320(pcVar1,pcVar7 + 1,sVar5 & 0xffffffff);
            if (iVar3 == 0) {
              *pcVar12 = cVar2;
              pcVar12 = pcVar12 + 1;
              break;
            }
            pcVar7 = ppcVar4[1];
            ppcVar4 = ppcVar4 + 1;
          } while (pcVar7 != (char *)0x0);
          plVar6 = (long *)PTR____stack_chk_guard_100c10798;
          param_2 = pcVar10;
          if (*ppcVar4 == (char *)0x0) goto LAB_100863bd2;
        }
      }
      else {
        *pcVar12 = cVar2;
        pcVar12 = pcVar12 + 1;
        param_2 = pcVar1;
      }
      cVar2 = *param_2;
    } while (cVar2 != '\0');
  }
  *pcVar12 = '\0';
  iVar11 = (int)pcVar12 - (int)param_1;
LAB_100863bd2:
  if (*plVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar11;
}


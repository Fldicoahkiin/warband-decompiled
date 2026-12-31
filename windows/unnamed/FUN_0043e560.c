// FUN_0043e560  Windows 0x43e560

void FUN_0043e560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puStack_4;
  
  puVar6 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  FUN_0043dbf0(param_2,puVar6,param_3 + -1,param_4);
  puStack_4 = puVar6;
  while (((param_2 < puStack_4 && (cVar4 = (*param_4)(puStack_4[-1],*puStack_4), cVar4 == '\0')) &&
         (cVar4 = (*param_4)(*puStack_4,puStack_4[-1]), cVar4 == '\0'))) {
    puStack_4 = puStack_4 + -1;
  }
  do {
    puVar6 = puVar6 + 1;
    puVar3 = puVar6;
    puVar8 = puStack_4;
    puVar5 = puStack_4;
    if ((param_3 <= puVar6) || (cVar4 = (*param_4)(*puVar6,*puStack_4), cVar4 != '\0')) break;
    cVar4 = (*param_4)(*puStack_4,*puVar6);
  } while (cVar4 == '\0');
joined_r0x0043e5fc:
  do {
    puVar7 = puVar5;
    puVar2 = puVar3;
    if (param_3 <= puVar2) {
LAB_0043e63c:
      if (param_2 < puVar8) {
        do {
          puVar8 = puVar8 + -1;
          cVar4 = (*param_4)(*puVar8,*puVar7);
          if (cVar4 == '\0') {
            cVar4 = (*param_4)(*puVar7,*puVar8);
            if (cVar4 != '\0') break;
            puVar7 = puVar7 + -1;
            if (puVar7 != puVar8) {
              uVar1 = *puVar7;
              *puVar7 = *puVar8;
              *puVar8 = uVar1;
            }
          }
          puStack_4 = puStack_4 + -1;
        } while (param_2 < puStack_4);
        puVar8 = puStack_4;
      }
      if (puVar8 == param_2) {
        if (puVar2 == param_3) {
          *param_1 = puVar7;
          param_1[1] = puVar6;
          return;
        }
        if ((puVar6 != puVar2) && (puVar7 != puVar6)) {
          uVar1 = *puVar7;
          *puVar7 = *puVar6;
          *puVar6 = uVar1;
        }
        puVar6 = puVar6 + 1;
        puVar3 = puVar2 + 1;
        puVar5 = puVar7 + 1;
        if (puVar7 != puVar2) {
          uVar1 = *puVar7;
          *puVar7 = *puVar2;
          *puVar2 = uVar1;
          puVar8 = puStack_4;
        }
      }
      else {
        puStack_4 = puVar8 + -1;
        puVar8 = puStack_4;
        if (puVar2 == param_3) {
          puVar5 = puVar7 + -1;
          if (puStack_4 != puVar5) {
            uVar1 = *puStack_4;
            *puStack_4 = *puVar5;
            *puVar5 = uVar1;
          }
          puVar6 = puVar6 + -1;
          puVar3 = puVar2;
          if (puVar5 != puVar6) {
            uVar1 = *puVar5;
            *puVar5 = *puVar6;
            *puVar6 = uVar1;
          }
        }
        else {
          puVar3 = puVar2 + 1;
          puVar5 = puVar7;
          if (puVar2 != puStack_4) {
            uVar1 = *puVar2;
            *puVar2 = *puStack_4;
            *puStack_4 = uVar1;
          }
        }
      }
      goto joined_r0x0043e5fc;
    }
    cVar4 = (*param_4)(*puVar7,*puVar2);
    puVar5 = puVar6;
    if (cVar4 == '\0') {
      cVar4 = (*param_4)(*puVar2,*puVar7);
      if (cVar4 != '\0') goto LAB_0043e63c;
      puVar5 = puVar6 + 1;
      if (puVar6 != puVar2) {
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        *puVar2 = uVar1;
      }
    }
    puVar3 = puVar2 + 1;
    puVar6 = puVar5;
    puVar5 = puVar7;
  } while( true );
}


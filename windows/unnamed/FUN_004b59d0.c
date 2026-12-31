// FUN_004b59d0  Windows 0x4b59d0

void FUN_004b59d0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar7 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  FUN_004ad620(param_2,puVar7,param_3 + -1);
  puVar5 = puVar7 + 1;
  for (; ((param_2 < puVar7 && (*puVar7 <= puVar7[-1])) && (puVar7[-1] <= *puVar7));
      puVar7 = puVar7 + -1) {
  }
  puVar3 = puVar5;
  puVar6 = puVar7;
  if (puVar5 < param_3) {
    do {
      puVar3 = puVar5;
      if ((*puVar5 < *puVar7) || (*puVar7 < *puVar5)) break;
      puVar5 = puVar5 + 1;
      puVar3 = puVar5;
    } while (puVar5 < param_3);
  }
joined_r0x004b5a3a:
  do {
    puVar4 = puVar6;
    puVar2 = puVar3;
    if (param_3 <= puVar2) {
LAB_004b5a64:
      if (param_2 < puVar7) {
        puVar3 = puVar7;
        do {
          puVar3 = puVar3 + -1;
          if (*puVar4 <= *puVar3) {
            if (*puVar4 < *puVar3) break;
            puVar4 = puVar4 + -1;
            if (puVar4 != puVar3) {
              uVar1 = *puVar4;
              *puVar4 = *puVar3;
              *puVar3 = uVar1;
            }
          }
          puVar7 = puVar7 + -1;
        } while (param_2 < puVar7);
      }
      if (puVar7 == param_2) {
        if (puVar2 == param_3) {
          param_1[1] = (uint)puVar5;
          *param_1 = (uint)puVar4;
          return;
        }
        if ((puVar5 != puVar2) && (puVar4 != puVar5)) {
          uVar1 = *puVar4;
          *puVar4 = *puVar5;
          *puVar5 = uVar1;
        }
        puVar5 = puVar5 + 1;
        puVar3 = puVar2 + 1;
        puVar6 = puVar4 + 1;
        if (puVar4 != puVar2) {
          uVar1 = *puVar4;
          *puVar4 = *puVar2;
          *puVar2 = uVar1;
        }
      }
      else {
        puVar7 = puVar7 + -1;
        if (puVar2 == param_3) {
          puVar6 = puVar4 + -1;
          if (puVar7 != puVar6) {
            uVar1 = *puVar7;
            *puVar7 = *puVar6;
            *puVar6 = uVar1;
          }
          puVar5 = puVar5 + -1;
          puVar3 = puVar2;
          if (puVar6 != puVar5) {
            uVar1 = *puVar6;
            *puVar6 = *puVar5;
            *puVar5 = uVar1;
          }
        }
        else {
          puVar3 = puVar2 + 1;
          puVar6 = puVar4;
          if (puVar2 != puVar7) {
            uVar1 = *puVar2;
            *puVar2 = *puVar7;
            *puVar7 = uVar1;
          }
        }
      }
      goto joined_r0x004b5a3a;
    }
    puVar6 = puVar5;
    if (*puVar2 <= *puVar4) {
      if (*puVar2 < *puVar4) goto LAB_004b5a64;
      puVar6 = puVar5 + 1;
      if (puVar5 != puVar2) {
        uVar1 = *puVar5;
        *puVar5 = *puVar2;
        *puVar2 = uVar1;
      }
    }
    puVar3 = puVar2 + 1;
    puVar5 = puVar6;
    puVar6 = puVar4;
  } while( true );
}


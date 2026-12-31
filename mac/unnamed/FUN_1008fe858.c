// FUN_1008fe858  macOS 0x1008fe858

void FUN_1008fe858(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,
                  undefined8 *param_5,long param_6)

{
  undefined8 uVar1;
  char cVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  if (1 < param_4) {
    if (param_4 == 2) {
      cVar2 = (*(code *)*param_3)(param_2[-1],*param_1);
      if (cVar2 != '\0') {
        uVar1 = *param_1;
        *param_1 = param_2[-1];
        param_2[-1] = uVar1;
      }
    }
    else if ((long)param_4 < 0x81) {
      if ((param_1 != param_2) && (puVar7 = param_1 + 1, puVar7 != param_2)) {
        lVar9 = 0;
        do {
          uVar1 = *puVar7;
          puVar5 = puVar7;
          lVar8 = lVar9;
          if (puVar7 != param_1) {
            do {
              cVar2 = (*(code *)*param_3)(uVar1,*(undefined8 *)((long)param_1 + lVar8));
              if (cVar2 == '\0') break;
              *puVar5 = *(undefined8 *)((long)param_1 + lVar8);
              puVar5 = puVar5 + -1;
              lVar8 = lVar8 + -8;
            } while (lVar8 != -8);
          }
          *puVar5 = uVar1;
          puVar7 = puVar7 + 1;
          lVar9 = lVar9 + 8;
        } while (puVar7 != param_2);
      }
    }
    else {
      uVar3 = param_4 >> 1;
      puVar7 = param_1 + uVar3;
      if (param_6 < (long)param_4) {
        FUN_1008fe858(param_1,puVar7,param_3,uVar3,param_5,param_6);
        FUN_1008fe858(puVar7,param_2,param_3,param_4 - uVar3,param_5,param_6);
        FUN_1008fec97(param_1,puVar7,param_2,param_3,uVar3,param_4 - uVar3,param_5,param_6);
      }
      else {
        FUN_1008fea7c(param_1,puVar7,param_3,uVar3);
        puVar5 = param_5 + uVar3;
        FUN_1008fea7c(puVar7,param_2,param_3,param_4 - uVar3,puVar5);
        puVar7 = param_5 + param_4;
        puVar4 = puVar5;
        puVar6 = param_5;
        do {
          if (puVar4 == puVar7) {
            if (puVar6 == puVar5) {
              return;
            }
            lVar9 = 0;
            do {
              *(undefined8 *)((long)param_1 + lVar9) = *(undefined8 *)((long)puVar6 + lVar9);
              lVar9 = lVar9 + 8;
            } while ((long)param_5 + (uVar3 * 8 - (long)puVar6) != lVar9);
            return;
          }
          cVar2 = (*(code *)*param_3)(*puVar4,*puVar6);
          if (cVar2 == '\0') {
            *param_1 = *puVar6;
            puVar6 = puVar6 + 1;
          }
          else {
            *param_1 = *puVar4;
            puVar4 = puVar4 + 1;
          }
          param_1 = param_1 + 1;
        } while (puVar6 != puVar5);
        if (puVar4 != puVar7) {
          lVar9 = 0;
          do {
            *(undefined8 *)((long)param_1 + lVar9) = *(undefined8 *)((long)puVar4 + lVar9);
            lVar9 = lVar9 + 8;
          } while ((long)puVar7 - (long)puVar4 != lVar9);
        }
      }
    }
  }
  return;
}


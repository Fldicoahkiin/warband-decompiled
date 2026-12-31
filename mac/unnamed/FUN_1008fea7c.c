// FUN_1008fea7c  macOS 0x1008fea7c

void FUN_1008fea7c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 **ppuVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *local_60;
  undefined8 *local_58;
  ulong local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  if (param_4 != 0) {
    local_60 = param_1;
    local_38 = param_3;
    if (param_4 == 2) {
      ppuVar3 = &local_58;
      local_58 = param_2 + -1;
      cVar2 = (*(code *)*param_3)(param_2[-1],*param_1);
      if (cVar2 != '\0') {
        ppuVar3 = &local_60;
        param_1 = param_2 + -1;
      }
      *param_5 = *param_1;
      param_5[1] = **ppuVar3;
    }
    else if (param_4 == 1) {
      *param_5 = *param_1;
    }
    else {
      local_58 = param_2;
      local_48 = param_2;
      if ((long)param_4 < 9) {
        if (param_1 != param_2) {
          uVar7 = *param_1;
          *param_5 = uVar7;
          param_1 = param_1 + 1;
          if (param_1 != param_2) {
            local_40 = (undefined8 *)0x0;
            puVar5 = param_5;
            do {
              puVar1 = puVar5 + 1;
              cVar2 = (*(code *)*local_38)(*param_1,uVar7);
              puVar9 = local_38;
              puVar6 = puVar1;
              if (cVar2 != '\0') {
                puVar5[1] = *puVar5;
                puVar6 = param_5;
                if (puVar5 != param_5) {
                  puVar5 = local_40;
                  do {
                    cVar2 = (*(code *)*puVar9)(*param_1,*(undefined8 *)
                                                         ((long)param_5 + (long)puVar5 + -8));
                    if (cVar2 == '\0') {
                      puVar6 = (undefined8 *)((long)puVar5 + (long)param_5);
                      break;
                    }
                    *(undefined8 *)((long)param_5 + (long)puVar5) =
                         *(undefined8 *)((long)param_5 + (long)puVar5 + -8);
                    puVar5 = (undefined8 *)((long)puVar5 + -8);
                  } while (puVar5 != (undefined8 *)0x0);
                }
              }
              *puVar6 = *param_1;
              param_1 = param_1 + 1;
              if (param_1 == local_48) {
                return;
              }
              uVar7 = *puVar1;
              local_40 = (undefined8 *)((long)local_40 + 8);
              puVar5 = puVar1;
            } while( true );
          }
        }
      }
      else {
        uVar8 = param_4 >> 1;
        puVar5 = param_1 + uVar8;
        FUN_1008fe858(param_1,puVar5,param_3,uVar8,param_5,uVar8);
        local_40 = puVar5;
        FUN_1008fe858(puVar5,local_48,local_38,param_4 - uVar8,param_5 + uVar8,param_4 - uVar8);
        puVar1 = local_40;
        puVar5 = local_40;
        if (uVar8 != 0) {
          puVar9 = param_1;
          local_50 = uVar8;
          do {
            if (puVar5 == local_48) {
              if (puVar9 == puVar1) {
                return;
              }
              lVar4 = 0;
              do {
                *(undefined8 *)((long)param_5 + lVar4) = *(undefined8 *)((long)puVar9 + lVar4);
                lVar4 = lVar4 + 8;
              } while ((long)param_1 + (local_50 * 8 - (long)puVar9) != lVar4);
              return;
            }
            cVar2 = (*(code *)*local_38)(*puVar5,*puVar9);
            if (cVar2 == '\0') {
              *param_5 = *puVar9;
              puVar9 = puVar9 + 1;
            }
            else {
              *param_5 = *puVar5;
              puVar5 = puVar5 + 1;
            }
            param_5 = param_5 + 1;
          } while (puVar9 != puVar1);
        }
        for (; puVar5 != local_48; puVar5 = puVar5 + 1) {
          *param_5 = *puVar5;
          param_5 = param_5 + 1;
        }
      }
    }
  }
  return;
}


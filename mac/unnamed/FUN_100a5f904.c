// FUN_100a5f904  macOS 0x100a5f904

bool FUN_100a5f904(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    cVar2 = (*(code *)*param_3)(param_2[-1],*param_1);
    if (cVar2 != '\0') {
      uVar1 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
    }
    break;
  case 3:
    FUN_100a5f6c0(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_100a5f788(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_100a5f824(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    break;
  default:
    FUN_100a5f6c0(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      iVar5 = 0;
      puVar3 = param_1 + 3;
      puVar6 = param_1 + 2;
      do {
        puVar4 = puVar3;
        cVar2 = (*(code *)*param_3)(*puVar4,*puVar6);
        if (cVar2 != '\0') {
          uVar1 = *puVar4;
          puVar3 = puVar4;
          do {
            puVar7 = puVar6;
            *puVar3 = *puVar7;
            if (param_1 == puVar7) break;
            cVar2 = (*(code *)*param_3)(uVar1,puVar7[-1]);
            puVar3 = puVar7;
            puVar6 = puVar7 + -1;
          } while (cVar2 != '\0');
          *puVar7 = uVar1;
          iVar5 = iVar5 + 1;
          if (iVar5 == 8) {
            return puVar4 + 1 == param_2;
          }
        }
        puVar3 = puVar4 + 1;
        puVar6 = puVar4;
      } while (puVar4 + 1 != param_2);
    }
  }
  return true;
}


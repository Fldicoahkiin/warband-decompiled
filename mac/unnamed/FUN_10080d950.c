// FUN_10080d950  macOS 0x10080d950

undefined8 FUN_10080d950(long *param_1,code *param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  
  plVar3 = (long *)param_1[4];
  if (plVar3 != (long *)0x0) {
    lVar1 = param_1[1];
    do {
      if (0 < plVar3[3] * lVar1) {
        uVar4 = plVar3[2];
        uVar5 = plVar3[3] * lVar1 + uVar4;
        do {
          (*param_2)(uVar4,lVar1,0,param_3,param_4);
          lVar1 = param_1[1];
          uVar4 = uVar4 + lVar1;
        } while (uVar4 < uVar5);
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  if ((param_1[3] != 0) || (*param_1 != 0)) {
    lVar1 = FUN_10080cf90();
    param_1[3] = lVar1;
    plVar3 = (long *)*param_1;
    plVar2 = (long *)param_1[8];
    if ((long *)param_1[8] < (long *)param_1[9]) {
      do {
        plVar6 = plVar2;
        *plVar6 = (long)plVar3;
        plVar2 = (long *)((long)plVar6 + param_1[1]);
        plVar3 = plVar6;
      } while ((long *)((long)plVar6 + param_1[1]) < (long *)param_1[9]);
    }
    else {
      plVar6 = plVar3;
    }
    *param_1 = (long)plVar6;
    param_1[9] = 0;
    param_1[8] = 0;
    plVar2 = (long *)FUN_100804a40();
    *param_1 = (long)plVar2;
    plVar3 = (long *)param_1[3];
    if (plVar3 != (long *)0x0) {
      lVar1 = param_1[1];
      do {
        if (0 < plVar3[3] * lVar1) {
          plVar6 = (long *)plVar3[2];
          plVar7 = (long *)(plVar3[3] * lVar1 + (long)plVar6);
          do {
            if (plVar6 == plVar2) {
              (*param_2)(plVar6,lVar1,0,param_3);
              plVar2 = (long *)*plVar2;
            }
            else {
              (*param_2)(plVar6,lVar1,1,param_3);
            }
            lVar1 = param_1[1];
            plVar6 = (long *)((long)plVar6 + lVar1);
          } while (plVar6 < plVar7);
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
    }
  }
  return param_4;
}


// hkFreeList::addToSnapshot(hkMemorySnapshot&, hkEnum<hkMemorySnapshot::StatusBits, signed char>, int)  macOS 0x10080db10

undefined8 FUN_10080db10(long *param_1,undefined8 param_2,char param_3,undefined4 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  char local_35;
  
  local_35 = '\x02';
  if (param_3 != '\x01') {
    local_35 = param_3;
  }
  plVar3 = (long *)param_1[4];
  if (plVar3 != (long *)0x0) {
    lVar1 = param_1[1];
    do {
      if (0 < plVar3[3] * lVar1) {
        uVar4 = plVar3[2];
        uVar6 = plVar3[3] * lVar1 + uVar4;
        do {
          FUN_1007fb870(param_2,param_4,local_35,uVar4);
          lVar1 = param_1[1];
          uVar4 = uVar4 + lVar1;
        } while (uVar4 < uVar6);
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  if ((param_1[3] != 0) || (*param_1 != 0)) {
    lVar1 = FUN_10080cf90();
    param_1[3] = lVar1;
    plVar3 = (long *)*param_1;
    plVar2 = (long *)param_1[8];
    plVar5 = plVar3;
    if ((long *)param_1[8] < (long *)param_1[9]) {
      do {
        plVar3 = plVar2;
        *plVar3 = (long)plVar5;
        plVar2 = (long *)((long)plVar3 + param_1[1]);
        plVar5 = plVar3;
      } while ((long *)((long)plVar3 + param_1[1]) < (long *)param_1[9]);
    }
    *param_1 = (long)plVar3;
    param_1[9] = 0;
    param_1[8] = 0;
    plVar2 = (long *)FUN_100804a40();
    *param_1 = (long)plVar2;
    plVar3 = (long *)param_1[3];
    if (plVar3 != (long *)0x0) {
      lVar1 = param_1[1];
      do {
        if (0 < plVar3[3] * lVar1) {
          plVar5 = (long *)plVar3[2];
          plVar7 = (long *)(plVar3[3] * lVar1 + (long)plVar5);
          do {
            if (plVar5 == plVar2) {
              FUN_1007fb870(param_2,param_4,local_35,plVar5);
              plVar2 = (long *)*plVar2;
            }
            else {
              FUN_1007fb870(param_2,param_4,param_3,plVar5);
            }
            lVar1 = param_1[1];
            plVar5 = (long *)((long)plVar5 + lVar1);
          } while (plVar5 < plVar7);
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
    }
  }
  return 0;
}


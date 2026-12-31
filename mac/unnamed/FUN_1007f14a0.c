// FUN_1007f14a0  macOS 0x1007f14a0

void FUN_1007f14a0(long *param_1,long *param_2)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long local_418;
  undefined4 local_410;
  
  *(undefined4 *)(param_1 + 0x2b2) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  (**(code **)(*param_1 + 0x78))(param_1,0x7fffffff);
  local_418 = 0;
  local_410 = 0;
  if (param_2 == (long *)0x0) {
    param_2 = &local_418;
    FUN_1007f16d0(0x2000,param_2);
  }
  lVar7 = 0x400;
  if (*param_2 != 0) {
    lVar7 = *param_2;
  }
  FUN_1007fb430(param_1 + 0xf,0x20,8,lVar7,param_1[0xd]);
  plVar6 = param_1 + 0x73;
  param_1[0x71] = (long)plVar6;
  plVar8 = param_1 + 0x2b1;
  param_1[0x72] = (long)plVar8;
  lVar7 = 0;
  _memset(param_1 + 0x1e,0,0x148);
  lVar3 = 0x46;
  lVar5 = 0;
  if ((int)param_2[1] < 1) {
LAB_1007f168b:
    while( true ) {
      lVar4 = lVar7;
      if (lVar7 == 0) {
        param_1[lVar3] = lVar5;
        lVar4 = lVar5;
      }
      if ((int)lVar3 + -0x1e < 1) break;
      lVar7 = param_1[lVar3 + -1];
      lVar3 = lVar3 + -1;
      lVar5 = lVar4;
    }
    return;
  }
  lVar7 = 0;
  do {
    lVar5 = param_2[lVar7 * 3 + 2];
    lVar3 = param_2[lVar7 * 3 + 3];
    lVar4 = param_2[lVar7 * 3 + 4];
    if (plVar8 <= plVar6) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    param_1[0x71] = (long)(plVar6 + 0xe);
    FUN_10080d120(plVar6,lVar5,lVar3,lVar4,param_1[0xd],param_1 + 0xf);
    iVar1 = (int)param_1[0x70];
    if (0 < (long)iVar1) {
      lVar5 = 0;
      do {
        if (*(long *)(param_1[lVar5 + 0x47] + 8) == plVar6[1]) {
          FUN_10080d2f0(plVar6);
          if (plVar6 + 0xe == (long *)param_1[0x71]) {
            param_1[0x71] = (long)plVar6;
          }
          plVar6 = (long *)param_1[lVar5 + 0x47];
          goto LAB_1007f1640;
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar1);
    }
    *(int *)(param_1 + 0x70) = iVar1 + 1;
    param_1[(long)iVar1 + 0x47] = (long)plVar6;
LAB_1007f1640:
    param_1[((ulong)param_2[lVar7 * 3 + 2] >> 4) + 0x1e] = (long)plVar6;
    lVar7 = lVar7 + 1;
    if ((int)param_2[1] <= (int)lVar7) {
      lVar7 = param_1[0x46];
      lVar3 = 0x46;
      lVar5 = lVar7;
      goto LAB_1007f168b;
    }
    plVar6 = (long *)param_1[0x71];
    plVar8 = (long *)param_1[0x72];
  } while( true );
}


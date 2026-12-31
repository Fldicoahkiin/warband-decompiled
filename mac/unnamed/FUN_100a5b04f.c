// FUN_100a5b04f  macOS 0x100a5b04f

long * FUN_100a5b04f(long *param_1,long *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long local_40;
  
  (**(code **)(*param_1 + 0x88))(param_1,param_2 + 2);
  lVar9 = param_2[2];
  uVar8 = (ulong)(int)lVar9;
  if (uVar8 != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar8;
    uVar4 = SUB168(auVar2 * ZEXT816(4),0);
    if (SUB168(auVar2 * ZEXT816(4),8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    pvVar5 = operator_new__(uVar4);
    param_2[1] = (long)pvVar5;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar8;
    uVar8 = 0xffffffffffffffff;
    if (SUB168(auVar3 * ZEXT816(0x10),8) == 0) {
      uVar8 = SUB168(auVar3 * ZEXT816(0x10),0);
    }
    pvVar6 = operator_new__(uVar8);
    *param_2 = (long)pvVar6;
    if (0 < (int)lVar9) {
      local_40 = 1;
      lVar9 = 8;
      lVar10 = 0;
      while( true ) {
        (**(code **)(*param_1 + 0x88))(param_1,(long)pvVar5 + lVar10);
        lVar1 = *param_2;
        plVar7 = (long *)(**(code **)(*param_1 + 0xb0))(param_1,lVar1 + -8 + lVar9);
        plVar7 = (long *)(**(code **)(*plVar7 + 0xb0))(plVar7,lVar1 + -4 + lVar9);
        (**(code **)(*plVar7 + 0xb0))(plVar7,lVar1 + lVar9);
        if ((int)param_2[2] <= local_40) break;
        pvVar5 = (void *)param_2[1];
        local_40 = local_40 + 1;
        lVar9 = lVar9 + 0x10;
        lVar10 = lVar10 + 4;
      }
    }
  }
  return param_1;
}


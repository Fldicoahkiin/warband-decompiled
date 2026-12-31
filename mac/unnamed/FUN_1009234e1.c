// FUN_1009234e1  macOS 0x1009234e1

long * FUN_1009234e1(long *param_1,long param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  *(undefined4 *)(param_2 + 0x140) = 100;
  (**(code **)(*param_1 + 0x78))();
  (**(code **)(*param_1 + 0x98))(param_1);
  (**(code **)(*param_1 + 0x98))(param_1,param_2 + 0x144);
  (**(code **)(*param_1 + 0x88))(param_1,(int *)(param_2 + 0xa0));
  iVar1 = *(int *)(param_2 + 0xa0);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)iVar1;
  uVar5 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(0x148),8) == 0) {
    uVar5 = SUB168(auVar2 * ZEXT816(0x148),0);
  }
  pvVar3 = operator_new__(uVar5);
  *(void **)(param_2 + 0x98) = pvVar3;
  if (0 < (long)iVar1) {
    FUN_1009235e2(param_1,pvVar3);
    if (1 < *(int *)(param_2 + 0xa0)) {
      lVar6 = 1;
      lVar4 = 0x148;
      do {
        FUN_1009235e2(param_1,*(long *)(param_2 + 0x98) + lVar4);
        lVar6 = lVar6 + 1;
        lVar4 = lVar4 + 0x148;
      } while (lVar6 < *(int *)(param_2 + 0xa0));
    }
  }
  if (0xffffff < *(uint *)(param_2 + 0xa4)) {
    *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0xa4) >> 0x18;
  }
  return param_1;
}


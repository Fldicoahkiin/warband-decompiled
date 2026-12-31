// Statement_block::read(rglIO_Stream&)  macOS 0x1008db332

void FUN_1008db332(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
    *param_1 = 0;
  }
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 1);
  iVar1 = *(int *)(param_1 + 1);
  uVar6 = (ulong)iVar1;
  if (uVar6 != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar6;
    uVar5 = 0xffffffffffffffff;
    if (SUB168(auVar2 * ZEXT816(0x98),8) == 0) {
      uVar5 = SUB168(auVar2 * ZEXT816(0x98),0);
    }
    pvVar3 = operator_new__(uVar5);
    lVar4 = 0;
    do {
      *(undefined4 *)((long)pvVar3 + lVar4 + 0x90) = 0xffffffff;
      lVar4 = lVar4 + 0x98;
    } while (uVar6 * 0x98 != lVar4);
    *param_1 = pvVar3;
    if (0 < iVar1) {
      lVar7 = 1;
      lVar4 = 0;
      while( true ) {
        FUN_1008db3fe((long)pvVar3 + lVar4,param_2);
        if (*(int *)(param_1 + 1) <= lVar7) break;
        pvVar3 = (void *)*param_1;
        lVar7 = lVar7 + 1;
        lVar4 = lVar4 + 0x98;
      }
    }
  }
  return;
}


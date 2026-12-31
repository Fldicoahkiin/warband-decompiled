// rglComposite_body::operator=(rglComposite_body const&)  macOS 0x100aab6e2

void FUN_100aab6e2(long *param_1,long param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  
  iVar1 = *(int *)(param_2 + 0x58);
  *(int *)(param_1 + 0xb) = iVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)iVar1;
  uVar6 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(8),8) == 0) {
    uVar6 = SUB168(auVar2 * ZEXT816(8),0);
  }
  pvVar3 = operator_new__(uVar6);
  param_1[10] = (long)pvVar3;
  if (0 < (long)iVar1) {
    lVar5 = 0;
    do {
      uVar4 = (**(code **)(**(long **)(*(long *)(param_2 + 0x50) + lVar5 * 8) + 0x30))();
      *(undefined8 *)(param_1[10] + lVar5 * 8) = uVar4;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)param_1[0xb]);
  }
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x000100aab768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}


// hkDataWorldDict::removeClass(hkDataClass&)  macOS 0x100867110

void FUN_100867110(long param_1,long *param_2)

{
  int *piVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar3 = (**(code **)(*(long *)*param_2 + 0x18))();
  lVar4 = FUN_100851780(param_1 + 0x20,uVar3);
  if (lVar4 != 0) {
    FUN_100851790(param_1 + 0x20,lVar4);
  }
  plVar2 = (long *)*param_2;
  *param_2 = 0;
  FUN_1008680d0(*(undefined8 *)(param_1 + 0x10),plVar2);
  piVar1 = (int *)((long)plVar2 + 0xc);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (plVar2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00010086717a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}


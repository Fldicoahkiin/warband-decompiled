// FUN_10078b560  macOS 0x10078b560

void FUN_10078b560(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 == (long *)0x0) {
    uVar2 = *(undefined8 *)(param_1 + 0x168);
    *param_2 = *(undefined8 *)(param_1 + 0x160);
    param_2[1] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x178);
    *param_3 = *(undefined8 *)(param_1 + 0x170);
    param_3[1] = uVar2;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010078b57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xd0))(plVar1,param_3,param_3,*(code **)(*plVar1 + 0xd0));
  return;
}


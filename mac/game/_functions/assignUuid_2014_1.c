// assignUuid_2014_1(hkDataObject&, hkUuid const&)  macOS 0x10058f9e0

void FUN_10058f9e0(undefined8 *param_1,undefined4 *param_2)

{
  int *piVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"data");
  plVar2 = (long *)(**(code **)(*auVar3._0_8_ + 0x58))(auVar3._0_8_,auVar3._8_8_);
  if (plVar2 != (long *)0x0) {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + 1;
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
  }
  (**(code **)(*plVar2 + 0x98))(plVar2,0,*param_2);
  (**(code **)(*plVar2 + 0x98))(plVar2,1,param_2[1]);
  (**(code **)(*plVar2 + 0x98))(plVar2,2,param_2[2]);
  (**(code **)(*plVar2 + 0x98))(plVar2,3,param_2[3]);
  if (plVar2 != (long *)0x0) {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + -1;
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010058fa92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))(plVar2);
      return;
    }
  }
  return;
}


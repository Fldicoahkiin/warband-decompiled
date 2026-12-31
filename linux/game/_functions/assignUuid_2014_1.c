// assignUuid_2014_1(hkDataObject&, hkUuid const&)  Linux 0x11a30f0

/* assignUuid_2014_1(hkDataObject&, hkUuid const&) */

void assignUuid_2014_1(hkDataObject *param_1,hkUuid *param_2)

{
  int *piVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(**(long **)param_1 + 0x20))(*(long **)param_1,"data");
  plVar2 = (long *)(**(code **)(*auVar3._0_8_ + 0x58))(auVar3._0_8_,auVar3._8_8_);
  if (plVar2 != (long *)0x0) {
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
    *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) + 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  }
  (**(code **)(*plVar2 + 0x98))(plVar2,0,*(undefined4 *)param_2);
  (**(code **)(*plVar2 + 0x98))(plVar2,1,*(undefined4 *)(param_2 + 4));
  (**(code **)(*plVar2 + 0x98))(plVar2,2,*(undefined4 *)(param_2 + 8));
  (**(code **)(*plVar2 + 0x98))(plVar2,3,*(undefined4 *)(param_2 + 0xc));
  piVar1 = (int *)((long)plVar2 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) - 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011a31bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}


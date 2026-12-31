// extractUuid_2013_2(hkUuid&, hkDataObject&)  Linux 0x11a2320

/* extractUuid_2013_2(hkUuid&, hkDataObject&) */

void extractUuid_2013_2(hkUuid *param_1,hkDataObject *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(**(long **)param_2 + 0x20))(*(long **)param_2,"data");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x58))(auVar4._0_8_,auVar4._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,0);
  *(undefined4 *)param_1 = uVar2;
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,1);
  *(undefined4 *)(param_1 + 4) = uVar2;
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,2);
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,3);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  piVar1 = (int *)((long)plVar3 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) - 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011a23ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}


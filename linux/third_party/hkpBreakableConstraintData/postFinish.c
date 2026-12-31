// hkpBreakableConstraintData::postFinish(void*)  Linux 0x1281360

/* hkpBreakableConstraintData::postFinish(void*) */

void hkpBreakableConstraintData::postFinish(void *param_1)

{
  long *plVar1;
  undefined2 local_18 [2];
  undefined2 local_14;
  
  *(undefined2 *)((long)param_1 + 0x40) = 0;
  *(undefined2 *)((long)param_1 + 0x42) = 0;
  plVar1 = *(long **)((long)param_1 + 0x18);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xa0))(plVar1,1,local_18);
    *(undefined2 *)((long)param_1 + 0x40) = local_18[0];
    *(undefined2 *)((long)param_1 + 0x42) = local_14;
  }
  return;
}


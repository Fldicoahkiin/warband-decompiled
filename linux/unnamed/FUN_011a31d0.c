// FUN_011a31d0  Linux 0x11a31d0

void FUN_011a31d0(undefined8 *param_1)

{
  int *piVar1;
  long *aplStack_38 [2];
  hkUuid ahStack_28 [16];
  undefined1 auStack_18 [16];
  
  auStack_18 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,&DAT_01445dd0);
  aplStack_38[0] = (long *)(**(code **)(*auStack_18._0_8_ + 0x70))(auStack_18._0_8_);
  if (aplStack_38[0] != (long *)0x0) {
    *(int *)((long)aplStack_38[0] + 0xc) = *(int *)((long)aplStack_38[0] + 0xc) + 1;
    *(uint *)(aplStack_38[0] + 1) =
         *(uint *)(aplStack_38[0] + 1) + 1 & 0xffff | *(uint *)(aplStack_38[0] + 1) & 0xffff0000;
  }
  hkUuid::hkUuid(ahStack_28,0,0,0,0);
  hkUuid::setRandom(ahStack_28);
  assignUuid_2014_1((hkDataObject *)aplStack_38,ahStack_28);
  if (aplStack_38[0] != (long *)0x0) {
    piVar1 = (int *)((long)aplStack_38[0] + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(aplStack_38[0] + 1) =
         *(uint *)(aplStack_38[0] + 1) - 1 & 0xffff | *(uint *)(aplStack_38[0] + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*aplStack_38[0] + 8))();
    }
  }
  return;
}


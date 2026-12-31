// FUN_011c19f0  Linux 0x11c19f0

void FUN_011c19f0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *aplStack_48 [2];
  long *aplStack_38 [2];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  
  auStack_28 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"materials");
  aplStack_38[0] =
       (long *)(**(code **)(*auStack_28._0_8_ + 0x58))(auStack_28._0_8_,auStack_28._8_8_);
  if (aplStack_38[0] != (long *)0x0) {
    *(int *)((long)aplStack_38[0] + 0xc) = *(int *)((long)aplStack_38[0] + 0xc) + 1;
    *(uint *)(aplStack_38[0] + 1) =
         *(uint *)(aplStack_38[0] + 1) + 1 & 0xffff | *(uint *)(aplStack_38[0] + 1) & 0xffff0000;
  }
  auStack_18 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"int_materials");
  aplStack_48[0] =
       (long *)(**(code **)(*auStack_18._0_8_ + 0x58))(auStack_18._0_8_,auStack_18._8_8_);
  if (aplStack_48[0] != (long *)0x0) {
    *(int *)((long)aplStack_48[0] + 0xc) = *(int *)((long)aplStack_48[0] + 0xc) + 1;
    *(uint *)(aplStack_48[0] + 1) =
         *(uint *)(aplStack_48[0] + 1) + 1 & 0xffff | *(uint *)(aplStack_48[0] + 1) & 0xffff0000;
  }
  iVar2 = (**(code **)(*aplStack_48[0] + 0x30))(aplStack_48[0]);
  if (iVar2 != 0) {
    FUN_011c1100(aplStack_48,aplStack_38);
  }
  if (aplStack_48[0] != (long *)0x0) {
    piVar1 = (int *)((long)aplStack_48[0] + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(aplStack_48[0] + 1) =
         *(uint *)(aplStack_48[0] + 1) - 1 & 0xffff | *(uint *)(aplStack_48[0] + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*aplStack_48[0] + 8))();
    }
  }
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


// FUN_10058fd10  macOS 0x10058fd10

void FUN_10058fd10(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 local_28 [16];
  long *local_18;
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"uuid");
  plVar2 = (long *)(**(code **)(*auVar3._0_8_ + 0x70))(auVar3._0_8_,auVar3._8_8_);
  local_18 = plVar2;
  if (plVar2 == (long *)0x0) {
    FUN_1007f2d70(local_28,0,0,0,0);
    FUN_1007f2d90(local_28);
    FUN_10058f9e0(&local_18,local_28);
  }
  else {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + 1;
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
    FUN_1007f2d70(local_28,0,0,0,0);
    FUN_1007f2d90(local_28);
    FUN_10058f9e0(&local_18,local_28);
    *(short *)(plVar2 + 1) = (short)plVar2[1] + -1;
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}


// Group_window::reactivate()  macOS 0x10092907c

void FUN_10092907c(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)**(undefined8 **)(*(long *)(param_1 + 0x198) + 0x3b0);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x6a0);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 8);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x608);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x10);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x570);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x18);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x4d8);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x20);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x440);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x28);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x3a8);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x30);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x310);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x38);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x278);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x198) + 0x3b0) + 0x40);
  (**(code **)(*plVar1 + 0x198))(plVar1,DAT_1018450c0 + 0x1e0);
  plVar1 = (long *)(DAT_1018450c0 + 0x1e8 + (long)*(int *)(param_1 + 0x1c0) * 0x98);
  plVar2 = (long *)*plVar1;
  if (plVar2 == (long *)0x0) {
    plVar2 = plVar1;
  }
  FUN_100ab186c(param_1 + 0x1d0,plVar2);
  return;
}


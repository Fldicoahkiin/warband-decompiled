// FUN_100947c72  macOS 0x100947c72

void FUN_100947c72(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)param_1[1];
  for (plVar2 = (long *)*param_1; plVar2 < plVar1; plVar2 = plVar2 + 1) {
    if (*(long *)(*plVar2 + 0xb0) != 0) {
      FUN_100919210(*(long *)(*plVar2 + 0xb0),param_2);
      plVar1 = (long *)param_1[1];
    }
  }
  return;
}


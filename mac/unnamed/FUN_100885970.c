// FUN_100885970  macOS 0x100885970

void FUN_100885970(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  
  if (0 < *(int *)(param_1 + 0x50)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x48) + lVar2 * 8);
      (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_1 + 0x50));
  }
  return;
}


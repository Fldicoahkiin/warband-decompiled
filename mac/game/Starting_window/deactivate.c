// Starting_window::deactivate()  macOS 0x1009e11a4

void FUN_1009e11a4(long param_1)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = _SDL_GetTicks();
  *(int *)(param_1 + 0x40c) = iVar1 - *(int *)(param_1 + 0x40c);
  FUN_100a20e36(&DAT_10383a160);
  plVar2 = (long *)FUN_1008e045c(&DAT_10145cd20,"loading time: ");
  plVar2 = (long *)(**(code **)(*plVar2 + 0x30))(plVar2,param_1 + 0x40c);
  (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
  DAT_102822d70 = 1;
  return;
}


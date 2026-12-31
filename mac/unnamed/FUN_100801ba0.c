// FUN_100801ba0  macOS 0x100801ba0

bool FUN_100801ba0(long param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)(param_1 + -8);
  lVar1 = (**(code **)(*(long *)(param_1 + -8) + 0x10))(plVar2);
  if (lVar1 != 0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar1,param_2);
  }
  return lVar1 != 0;
}


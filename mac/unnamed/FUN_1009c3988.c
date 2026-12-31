// FUN_1009c3988  macOS 0x1009c3988

void FUN_1009c3988(long param_1,int param_2,int param_3,int param_4)

{
  long *plVar1;
  
  if ((long)*(int *)(param_1 + 0x62cc) != -1) {
    plVar1 = *(long **)((long)*(int *)(param_1 + 0x62c8) * 0x1000 +
                        (long)*(int *)(param_1 + 0x62c4) * 0x2000 + param_1 + 0x2a0 +
                       (long)*(int *)(param_1 + 0x62cc) * 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,0);
  }
  *(int *)(param_1 + 0x62c4) = param_2;
  *(int *)(param_1 + 0x62c8) = param_3;
  *(int *)(param_1 + 0x62cc) = param_4;
  if (param_4 != -1) {
    plVar1 = *(long **)((long)param_3 * 0x1000 + (long)param_2 * 0x2000 + param_1 + 0x2a0 +
                       (long)param_4 * 8);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  FUN_1009c175e(param_1);
  return;
}


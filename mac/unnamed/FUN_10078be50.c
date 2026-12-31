// FUN_10078be50  macOS 0x10078be50

void FUN_10078be50(long param_1,undefined8 *param_2,long param_3,int param_4)

{
  long *plVar1;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 == (long *)0x0) {
    FUN_10078aa00(param_1,param_2,param_3,param_4);
    return;
  }
  (**(code **)(*plVar1 + 0x68))(plVar1,param_2,param_3,param_4);
  local_38[0] = *(undefined4 *)(param_1 + 0x140);
  local_40[0] = *(undefined4 *)(param_1 + 0x15c);
  if (0 < param_4) {
    do {
      FUN_10078cff0(param_1 + 0x28 +
                    (ulong)(*(uint *)(*(long *)(param_1 + 0x118) + 8 + (long)*(int *)*param_2 * 0x10
                                     ) >> 0x15 & 0xf) * 0x28,
                    *(long *)(param_1 + 0x118) + (long)*(int *)*param_2 * 0x10,param_3,local_40,
                    local_38);
      param_3 = param_3 + 0x20;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


// FUN_10078c270  macOS 0x10078c270

void FUN_10078c270(long param_1)

{
  if (*(long **)(param_1 + 400) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 400) + 0x78))();
    FUN_10078abc0(param_1);
  }
  if (*(int *)(param_1 + 0x120) < (int)(*(uint *)(param_1 + 0x124) & 0x3fffffff)) {
    FUN_1007fb390(&DAT_103b87f60,param_1 + 0x118,0x10,0);
  }
  if (*(int *)(param_1 + 0x130) < (int)(*(uint *)(param_1 + 0x134) & 0x3fffffff)) {
    FUN_1007fb390(&DAT_103b87f60,param_1 + 0x128,0x10,0);
    return;
  }
  return;
}


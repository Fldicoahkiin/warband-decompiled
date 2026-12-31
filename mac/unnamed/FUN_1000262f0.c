// FUN_1000262f0  macOS 0x1000262f0

undefined4 FUN_1000262f0(long param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x18) + param_2 * 0x60);
  (**(code **)(*plVar1 + 0x68))(plVar1);
  return (int)plVar1[0x23];
}


// FUN_1008e1284  macOS 0x1008e1284

two_doubles FUN_1008e1284(long param_1,int *param_2,int *param_3)

{
  undefined1 auVar1 [16];
  two_doubles local_40;
  two_doubles local_30;
  
  auVar1._12_4_ = 0;
  auVar1._0_12_ = local_40._4_12_;
  local_40 = (two_doubles)(auVar1 << 0x20);
  local_30 = FUN_1008e0fee(param_1,param_2,(int *)&local_40,param_3);
  if (*(int *)(*(long *)(param_1 + 8) + 0x220 + (long)*param_3 * 0x248) != -1) {
    local_40 = FUN_1008e1284(param_1,param_2,
                             (int *)(*(long *)(param_1 + 8) + 0x220 + (long)*param_3 * 0x248));
    local_30 = FUN_1008e12fe((float *)&local_40,(float *)&local_30);
  }
  return local_30;
}


// FUN_1008e1284  macOS 0x1008e1284

void FUN_1008e1284(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  int *param_5)

{
  ulong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_40 = local_40 & 0xffffffff00000000;
  local_30 = FUN_1008e0fee();
  if (*(int *)(*(long *)(param_3 + 8) + 0x220 + (long)*param_5 * 0x248) != -1) {
    local_28 = param_2;
    local_40 = FUN_1008e1284(param_3,param_4,*(long *)(param_3 + 8) + 0x220 + (long)*param_5 * 0x248
                            );
    local_38 = param_2;
    FUN_1008e12fe(&local_40,&local_30);
  }
  return;
}


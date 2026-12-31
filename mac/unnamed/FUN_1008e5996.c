// FUN_1008e5996  macOS 0x1008e5996

void FUN_1008e5996(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if ((ulong)(param_1[2] << 6) < param_2) {
    local_28 = (void *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_1008e5a4c();
    FUN_1008e5a92(&local_28);
    pvVar2 = (void *)*param_1;
    uVar3 = param_1[1];
    *param_1 = local_28;
    param_1[1] = uStack_20;
    uVar1 = param_1[2];
    param_1[2] = local_18;
    if (pvVar2 != (void *)0x0) {
      local_28 = pvVar2;
      uStack_20 = uVar3;
      local_18 = uVar1;
      operator_delete(pvVar2);
    }
  }
  return;
}


// FUN_1008e74ea  macOS 0x1008e74ea

void FUN_1008e74ea(long *param_1,void *param_2)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *local_50;
  void *local_48;
  void *pvStack_40;
  long local_38;
  
  uVar4 = 0x76b981dae6076b;
  lVar3 = (param_1[1] - *param_1 >> 3) * -0xed7303b5cc0ed73;
  uVar1 = lVar3 + 1;
  if (0x76b981dae6076b < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar5 * -0xed7303b5cc0ed73) < 0x3b5cc0ed7303b5) &&
     (uVar4 = lVar5 * -0x1dae6076b981dae6, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_1008e766e(&local_50,uVar4,lVar3,param_1 + 2);
  _memcpy(pvStack_40,param_2,0x228);
  pvStack_40 = (void *)((long)pvStack_40 + 0x228);
  local_50 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  sVar2 = (long)pvVar6 - (long)local_50;
  lVar3 = SUB168(SEXT816((long)sVar2) * SEXT816(-0x76b981dae6076b99),8);
  local_48 = (void *)(((lVar3 >> 8) - (lVar3 >> 0x3f)) * 0x228 + (long)local_48);
  if (0 < (long)sVar2) {
    _memcpy(local_48,local_50,sVar2);
    local_50 = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
  }
  *param_1 = (long)local_48;
  param_1[1] = (long)pvStack_40;
  lVar3 = param_1[2];
  param_1[2] = local_38;
  pvStack_40 = pvVar6;
  if (pvVar6 != local_50) {
    pvStack_40 = (void *)(~((ulong)((long)pvVar6 + (-0x228 - (long)local_50)) / 0x228) * 0x228 +
                         (long)pvVar6);
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    local_38 = lVar3;
    operator_delete(local_50);
  }
  return;
}


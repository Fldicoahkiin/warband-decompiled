// __ZNSt6vectorI16rglManifold_faceSaIS0_EE19_M_emplace_back_auxIIRKS0_EEEvDpOT_  macOS 0x10097c8fa

void FUN_10097c8fa(long *param_1,void *param_2)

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
  
  uVar4 = 0x1c71c71c71c71c7;
  lVar3 = (param_1[1] - *param_1 >> 4) * -0x71c71c71c71c71c7;
  uVar1 = lVar3 + 1;
  if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 4;
  if (((ulong)(lVar5 * -0x71c71c71c71c71c7) < 0xe38e38e38e38e3) &&
     (uVar4 = lVar5 * 0x1c71c71c71c71c72, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_10097e262(&local_50,uVar4,lVar3,param_1 + 2);
  _memcpy(pvStack_40,param_2,0x90);
  pvStack_40 = (void *)((long)pvStack_40 + 0x90);
  local_50 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  sVar2 = (long)pvVar6 - (long)local_50;
  lVar3 = SUB168(SEXT816((long)sVar2) * SEXT816(-0xe38e38e38e38e39),8);
  local_48 = (void *)(((lVar3 >> 3) - (lVar3 >> 0x3f)) * 0x90 + (long)local_48);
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
    pvStack_40 = (void *)(~((ulong)((long)pvVar6 + (-0x90 - (long)local_50)) / 0x90) * 0x90 +
                         (long)pvVar6);
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    local_38 = lVar3;
    operator_delete(local_50);
  }
  return;
}


// FUN_100927f46  macOS 0x100927f46

void FUN_100927f46(void *param_1,void *param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  
  pvVar3 = DAT_10384c168;
  sVar4 = (long)param_2 - (long)param_1;
  uVar6 = (long)sVar4 >> 3;
  if ((ulong)((long)DAT_10384c178 - (long)DAT_10384c168 >> 3) < uVar6) {
    if (DAT_10384c168 != (void *)0x0) {
      DAT_10384c170 = DAT_10384c168;
      operator_delete(DAT_10384c168);
      DAT_10384c178 = (void *)0x0;
      DAT_10384c170 = (void *)0x0;
      DAT_10384c168 = (void *)0x0;
    }
    if (uVar6 >> 0x3d != 0) {
LAB_100927ff4:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)((long)DAT_10384c178 >> 3) < 0xfffffffffffffff) {
      uVar1 = (long)DAT_10384c178 >> 2;
      if ((uVar6 <= uVar1) && (uVar6 = uVar1, 0x1fffffffffffffff < uVar1)) goto LAB_100927ff4;
    }
    else {
      uVar6 = 0x1fffffffffffffff;
    }
    pvVar3 = operator_new(uVar6 * 8);
    DAT_10384c178 = (void *)((long)pvVar3 + uVar6 * 8);
    DAT_10384c168 = pvVar3;
    DAT_10384c170 = pvVar3;
    if (0 < (long)sVar4) {
      _memcpy(pvVar3,param_1,sVar4);
      DAT_10384c170 = (void *)((long)pvVar3 + sVar4);
    }
  }
  else {
    uVar1 = (long)DAT_10384c170 - (long)DAT_10384c168 >> 3;
    pvVar2 = (void *)((long)param_1 + ((long)DAT_10384c170 - (long)DAT_10384c168));
    if (uVar6 <= uVar1) {
      pvVar2 = param_2;
    }
    lVar5 = (long)pvVar2 - (long)param_1 >> 3;
    if (lVar5 != 0) {
      _memmove(DAT_10384c168,param_1,(long)pvVar2 - (long)param_1);
    }
    if (uVar1 < uVar6) {
      sVar4 = (long)param_2 - (long)pvVar2;
      if (0 < (long)sVar4) {
        _memcpy(DAT_10384c170,pvVar2,sVar4);
        DAT_10384c170 = (void *)((long)DAT_10384c170 + sVar4);
      }
    }
    else {
      DAT_10384c170 = (void *)((long)pvVar3 + lVar5 * 8);
    }
  }
  return;
}


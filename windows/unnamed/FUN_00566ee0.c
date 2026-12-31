// FUN_00566ee0  Windows 0x566ee0

undefined4 * __thiscall FUN_00566ee0(int param_1,char *param_2,undefined4 *param_3,uint param_4)

{
  void *_Buf;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t _MaxCount;
  
  uVar1 = (uint)param_3;
  if ((param_4 != 0) || (*(uint *)(param_1 + 0x14) < param_3)) {
    if ((param_3 < *(uint *)(param_1 + 0x14)) &&
       (uVar4 = *(uint *)(param_1 + 0x14) - (int)param_3, param_4 <= uVar4)) {
      _MaxCount = uVar4 + (1 - param_4);
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 4);
      }
      param_3 = (undefined4 *)(param_1 + 4);
      _Buf = (void *)(iVar3 + uVar1);
      pvVar2 = _memchr(_Buf,(int)*param_2,_MaxCount);
      while (pvVar2 != (void *)0x0) {
        iVar3 = FUN_0053d980(pvVar2,param_2,param_4);
        if (iVar3 == 0) {
          if (0xf < *(uint *)(param_1 + 0x18)) {
            param_3 = (undefined4 *)*param_3;
          }
          return (undefined4 *)((int)pvVar2 - (int)param_3);
        }
        _MaxCount = (int)_Buf + ((_MaxCount - 1) - (int)pvVar2);
        _Buf = (void *)((int)pvVar2 + 1);
        pvVar2 = _memchr(_Buf,(int)*param_2,_MaxCount);
      }
    }
    param_3 = (undefined4 *)0xffffffff;
  }
  return param_3;
}


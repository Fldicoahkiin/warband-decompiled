// nv_dds::CDDSImage::swap(void*, void*, unsigned int)  macOS 0x100ab0616

void FUN_100ab0616(void *param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  ulong uVar2;
  undefined1 local_b8 [136];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = (ulong)param_3;
  if (param_3 < 0x80) {
    _memcpy(local_b8,param_1,uVar2);
    _memcpy(param_1,param_2,uVar2);
    _memcpy(param_2,local_b8,uVar2);
  }
  else {
    pvVar1 = operator_new__(uVar2);
    _memcpy(pvVar1,param_1,uVar2);
    _memcpy(param_1,param_2,uVar2);
    _memcpy(param_2,pvVar1,uVar2);
    operator_delete__(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


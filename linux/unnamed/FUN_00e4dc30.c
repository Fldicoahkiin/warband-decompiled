// FUN_00e4dc30  Linux 0xe4dc30

void FUN_00e4dc30(ulong *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *__dest;
  long extraout_RDX;
  ulong __n;
  long in_FS_OFFSET;
  ulong local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 == (undefined1 *)0x0) && (param_3 != 0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    param_3 = extraout_RDX;
  }
  __n = param_3 - (long)param_2;
  local_28 = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*param_1;
    if (__n == 1) {
      *__dest = *param_2;
      __dest = (undefined1 *)*param_1;
      goto LAB_00e4dc8a;
    }
    if (__n == 0) goto LAB_00e4dc8a;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,(ulong)&local_28);
    *param_1 = (ulong)__dest;
    param_1[2] = local_28;
  }
  memcpy(__dest,param_2,__n);
  __dest = (undefined1 *)*param_1;
LAB_00e4dc8a:
  param_1[1] = local_28;
  __dest[local_28] = 0;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


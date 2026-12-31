// FUN_00e35770  Linux 0xe35770

void FUN_00e35770(ulong *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *__dest;
  long extraout_RDX;
  ulong __n;
  long in_FS_OFFSET;
  ulong uStack_28;
  long lStack_20;
  
  lStack_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 == (undefined1 *)0x0) && (param_3 != 0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    param_3 = extraout_RDX;
  }
  __n = param_3 - (long)param_2;
  uStack_28 = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*param_1;
    if (__n == 1) {
      *__dest = *param_2;
      __dest = (undefined1 *)*param_1;
      goto LAB_00e357ca;
    }
    if (__n == 0) goto LAB_00e357ca;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,(ulong)&uStack_28);
    *param_1 = (ulong)__dest;
    param_1[2] = uStack_28;
  }
  memcpy(__dest,param_2,__n);
  __dest = (undefined1 *)*param_1;
LAB_00e357ca:
  param_1[1] = uStack_28;
  __dest[uStack_28] = 0;
  if (lStack_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


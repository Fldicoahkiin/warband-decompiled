// Operation::set_param(long long*, long long const&)  Linux 0x1029dc0

/* Operation::set_param(long long*, long long const&) */

void __thiscall Operation::set_param(Operation *this,longlong *param_1,longlong *param_2)

{
  long lVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(this + 0x10);
  if (-1 < lVar1) {
    iVar3 = (int)lVar1;
    bVar4 = (byte)((ulong)lVar1 >> 0x38) & 0x7f;
    if (bVar4 == 2) {
      local_24 = iVar3 + 1;
      lVar2 = *param_2;
      Custom_data::ensure_size((Custom_data *)(basic_game + 0x8a8),&local_24);
      *(longlong *)(basic_game._2216_8_ + (long)iVar3 * 8) = lVar2;
      goto LAB_01029e47;
    }
    if (bVar4 == 0x11) {
      param_1[iVar3] = *param_2;
      goto LAB_01029e47;
    }
    if (bVar4 == 1) {
      *(longlong *)(basic_game + (long)iVar3 * 8 + 0x8c0) = *param_2;
      goto LAB_01029e47;
    }
  }
  FUN_01029cb0();
LAB_01029e47:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


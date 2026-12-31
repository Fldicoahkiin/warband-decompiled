// rglTable_widget::set_value_i(int)  Linux 0xde6f80

/* rglTable_widget::set_value_i(int) */

void __thiscall rglTable_widget::set_value_i(rglTable_widget *this,int param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  bool local_21;
  long local_20;
  
  lVar2 = *(long *)(this + 6000);
  *(int *)(this + 0x2f8) = param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x1778) - lVar2 >> 3 != 0) {
    uVar3 = 0;
    do {
      lVar1 = uVar3 * 8;
      local_21 = param_1 == (int)uVar3;
      uVar3 = uVar3 + 1;
      rglTable_row::set_selected(*(rglTable_row **)(lVar2 + lVar1),&local_21);
      lVar2 = *(long *)(this + 6000);
    } while (uVar3 < (ulong)(*(long *)(this + 0x1778) - lVar2 >> 3));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// rglCombo_label_widget::set_value_i(int)  Linux 0xdd8610

/* rglCombo_label_widget::set_value_i(int) */

void __thiscall rglCombo_label_widget::set_value_i(rglCombo_label_widget *this,int param_1)

{
  int iVar1;
  long lVar2;
  long in_FS_OFFSET;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(this + 0x300);
  if (param_1 < iVar1) {
    if ((param_1 < *(int *)(this + 0x2fc)) &&
       (param_1 = iVar1 + -1, param_1 < *(int *)(this + 0x2fc))) goto LAB_00dd8638;
  }
  else {
    param_1 = *(int *)(this + 0x2fc);
    if (iVar1 <= param_1) goto LAB_00dd8638;
  }
  *(int *)(this + 0x2f8) = param_1;
  (**(code **)(**(long **)(this + 0x3e0) + 0x198))
            (*(long **)(this + 0x3e0),*(long *)(this + 1000) + (long)param_1 * 0x98);
LAB_00dd8638:
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


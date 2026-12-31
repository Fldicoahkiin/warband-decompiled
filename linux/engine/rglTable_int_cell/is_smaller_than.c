// rglTable_int_cell::is_smaller_than(rglTable_cell*) const  Linux 0xece750

/* rglTable_int_cell::is_smaller_than(rglTable_cell*) const */

undefined4 __thiscall
rglTable_int_cell::is_smaller_than(rglTable_int_cell *this,rglTable_cell *param_1)

{
  return CONCAT31((int3)((uint)*(int *)(this + 0x314) >> 8),
                  *(int *)(this + 0x314) < *(int *)(param_1 + 0x314));
}


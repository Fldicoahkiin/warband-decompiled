// rglTable_uint64_cell::is_smaller_than(rglTable_cell*) const  Linux 0xece760

/* rglTable_uint64_cell::is_smaller_than(rglTable_cell*) const */

undefined8 __thiscall
rglTable_uint64_cell::is_smaller_than(rglTable_uint64_cell *this,rglTable_cell *param_1)

{
  return CONCAT71((int7)(*(ulong *)(this + 0x318) >> 8),
                  *(ulong *)(this + 0x318) < *(ulong *)(param_1 + 0x318));
}


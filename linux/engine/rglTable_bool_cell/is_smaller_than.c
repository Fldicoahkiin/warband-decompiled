// rglTable_bool_cell::is_smaller_than(rglTable_cell*) const  Linux 0xece730

/* rglTable_bool_cell::is_smaller_than(rglTable_cell*) const */

rglTable_cell __thiscall
rglTable_bool_cell::is_smaller_than(rglTable_bool_cell *this,rglTable_cell *param_1)

{
  rglTable_cell rVar1;
  
  rVar1 = (rglTable_cell)0x0;
  if (this[0x314] == (rglTable_bool_cell)0x0) {
    rVar1 = param_1[0x314];
  }
  return rVar1;
}


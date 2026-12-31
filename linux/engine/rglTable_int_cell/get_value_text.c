// rglTable_int_cell::get_value_text() const  Linux 0xed0290

/* rglTable_int_cell::get_value_text() const */

void * rglTable_int_cell::get_value_text(void *result,rglTable_int_cell *this)

{
  rglString::rglString(result);
                    /* try { // try from 00ed02ab to 00ed02af has its CatchHandler @ 00ed02ba */
  rglString::append(result,(int *)(this + 0x314));
  return result;
}


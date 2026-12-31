// rglTable_int_cell::get_value_text() const  Linux 0xed0290

/* rglTable_int_cell::get_value_text() const */

void rglTable_int_cell::get_value_text(void)

{
  long in_RSI;
  rglString *in_RDI;
  
  rglString::rglString(in_RDI);
                    /* try { // try from 00ed02ab to 00ed02af has its CatchHandler @ 00ed02ba */
  rglString::append(in_RDI,(int *)(in_RSI + 0x314));
  return;
}


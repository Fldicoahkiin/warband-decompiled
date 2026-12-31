// rglTable_uint64_cell::get_value_text() const  Linux 0xed0a40

/* rglTable_uint64_cell::get_value_text() const */

void rglTable_uint64_cell::get_value_text(void)

{
  long in_RSI;
  rglString *in_RDI;
  
  rglString::rglString(in_RDI);
                    /* try { // try from 00ed0a5b to 00ed0a5f has its CatchHandler @ 00ed0a6a */
  rglString::append(in_RDI,(ulonglong *)(in_RSI + 0x318));
  return;
}


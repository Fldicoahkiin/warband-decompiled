// rglTable_bool_cell::get_value_text() const  Linux 0xecebf0

/* rglTable_bool_cell::get_value_text() const */

void rglTable_bool_cell::get_value_text(void)

{
  long in_RSI;
  rglString *in_RDI;
  
  if (*(char *)(in_RSI + 0x314) == '\0') {
    rglString::rglString(in_RDI,"");
    return;
  }
  rglString::rglString(in_RDI,"X");
  return;
}


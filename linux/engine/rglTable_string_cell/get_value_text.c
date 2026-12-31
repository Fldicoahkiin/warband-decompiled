// rglTable_string_cell::get_value_text() const  Linux 0xecf8b0

/* rglTable_string_cell::get_value_text() const */

void * rglTable_string_cell::get_value_text(void *result,rglTable_string_cell *this)

{
  rglString::rglString(result,(rglString *)(this + 0x318));
  return result;
}


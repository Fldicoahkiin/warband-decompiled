// rglTable_bool_cell::get_value_text() const  Linux 0xecebf0

/* rglTable_bool_cell::get_value_text() const */

void * rglTable_bool_cell::get_value_text(void *result,rglTable_bool_cell *this)

{
  if (this[0x314] == (rglTable_bool_cell)0x0) {
    rglString::rglString(result,"");
    return result;
  }
  rglString::rglString(result,"X");
  return result;
}


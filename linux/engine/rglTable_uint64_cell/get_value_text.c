// rglTable_uint64_cell::get_value_text() const  Linux 0xed0a40

/* rglTable_uint64_cell::get_value_text() const */

void * rglTable_uint64_cell::get_value_text(void *result,rglTable_uint64_cell *this)

{
  rglString::rglString(result);
                    /* try { // try from 00ed0a5b to 00ed0a5f has its CatchHandler @ 00ed0a6a */
  rglString::append(result,(ulonglong *)(this + 0x318));
  return result;
}


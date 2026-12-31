// rglTable_player_count_cell::get_value_text() const  Linux 0xed01e0

/* rglTable_player_count_cell::get_value_text() const */

void * rglTable_player_count_cell::get_value_text(void *result,rglTable_player_count_cell *this)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(result);
                    /* try { // try from 00ed0211 to 00ed0222 has its CatchHandler @ 00ed026f */
  rglString::append(result,(int *)(this + 0x314));
  rglString::rglString(arStack_b8,"/");
                    /* try { // try from 00ed0229 to 00ed022d has its CatchHandler @ 00ed026a */
  rglString::append(result,arStack_b8);
  rglString::~rglString(arStack_b8);
                    /* try { // try from 00ed0240 to 00ed0244 has its CatchHandler @ 00ed026f */
  rglString::append(result,(int *)(this + 0x318));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}


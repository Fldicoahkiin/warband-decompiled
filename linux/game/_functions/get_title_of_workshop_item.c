// get_title_of_workshop_item(rglString)  Linux 0xfdd1f0

/* get_title_of_workshop_item(rglString) */

int * get_title_of_workshop_item(int *param_1,rglString *param_2)

{
  long in_FS_OFFSET;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8," (Steam Workshop)");
                    /* try { // try from 00fdd22b to 00fdd22f has its CatchHandler @ 00fdd280 */
  rglString::search_string(param_2,local_b8,0);
  rglString::~rglString(local_b8);
  rglString::get_substring(param_1,(int *)param_2);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


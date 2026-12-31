// get_path_of_workshop_item(rglString)  Linux 0xfdd2a0

/* get_path_of_workshop_item(rglString) */

rglString * get_path_of_workshop_item(rglString *param_1,rglString *param_2)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  int local_d0 [2];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8," (Steam Workshop)");
                    /* try { // try from 00fdd2e1 to 00fdd2e5 has its CatchHandler @ 00fdd3eb */
  local_d0[0] = rglString::search_string(param_2,local_c8,0);
  rglString::~rglString(local_c8);
  if (-1 < local_d0[0]) {
    local_d0[1] = 0;
    rglString::get_substring(local_c8,param_2,local_d0 + 1,local_d0);
                    /* try { // try from 00fdd323 to 00fdd327 has its CatchHandler @ 00fdd427 */
    rglString::operator=(param_2,local_c8);
    rglString::~rglString(local_c8);
  }
  lVar3 = 0;
  uVar4 = 0;
  rglString::rglString(param_1);
  while( true ) {
    plVar2 = (long *)get_workshop_items();
    if ((ulong)((plVar2[1] - *plVar2 >> 3) * -0xf4898d5f85bb395) <= uVar4) break;
    plVar2 = (long *)get_workshop_items();
                    /* try { // try from 00fdd367 to 00fdd36b has its CatchHandler @ 00fdd422 */
    rglString::rglString(local_c8,(char *)(lVar3 + *plVar2 + 0x106));
                    /* try { // try from 00fdd374 to 00fdd393 has its CatchHandler @ 00fdd405 */
    cVar1 = rglString::operator==(local_c8,param_2);
    if (cVar1 != '\0') {
      plVar2 = (long *)get_workshop_items();
      rglString::operator=(param_1,(char *)(lVar3 + *plVar2 + 2));
    }
    uVar4 = uVar4 + 1;
    lVar3 = lVar3 + 0x218;
    rglString::~rglString(local_c8);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


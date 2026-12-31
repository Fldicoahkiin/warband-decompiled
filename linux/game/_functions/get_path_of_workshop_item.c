// get_path_of_workshop_item(rglString)  Linux 0xfdd2a0

/* get_path_of_workshop_item(rglString) */

rglString * get_path_of_workshop_item(rglString *param_1,rglString *param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8," (Steam Workshop)");
                    /* try { // try from 00fdd2e1 to 00fdd2e5 has its CatchHandler @ 00fdd3eb */
  iVar2 = rglString::search_string(param_2,local_c8,0);
  rglString::~rglString(local_c8);
  if (-1 < iVar2) {
    rglString::get_substring((int *)local_c8,(int *)param_2);
                    /* try { // try from 00fdd323 to 00fdd327 has its CatchHandler @ 00fdd427 */
    rglString::operator=(param_2,local_c8);
    rglString::~rglString(local_c8);
  }
  lVar4 = 0;
  uVar5 = 0;
  rglString::rglString(param_1);
  while( true ) {
    plVar3 = (long *)get_workshop_items();
    if ((ulong)((plVar3[1] - *plVar3 >> 3) * -0xf4898d5f85bb395) <= uVar5) break;
    plVar3 = (long *)get_workshop_items();
                    /* try { // try from 00fdd367 to 00fdd36b has its CatchHandler @ 00fdd422 */
    rglString::rglString(local_c8,(char *)(lVar4 + *plVar3 + 0x106));
                    /* try { // try from 00fdd374 to 00fdd393 has its CatchHandler @ 00fdd405 */
    cVar1 = rglString::operator==(local_c8,param_2);
    if (cVar1 != '\0') {
      plVar3 = (long *)get_workshop_items();
      rglString::operator=(param_1,(char *)(lVar4 + *plVar3 + 2));
    }
    uVar5 = uVar5 + 1;
    lVar4 = lVar4 + 0x218;
    rglString::~rglString(local_c8);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


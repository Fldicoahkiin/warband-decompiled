// is_item_from_workshop(rglString)  Linux 0xfdd170

/* is_item_from_workshop(rglString) */

bool is_item_from_workshop(rglString *param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  rglString arStack_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_a8,"(Steam Workshop)");
                    /* try { // try from 00fdd1a3 to 00fdd1a7 has its CatchHandler @ 00fdd1d9 */
  iVar1 = rglString::search_string(param_1,arStack_a8,0);
  rglString::~rglString(arStack_a8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar1 != -1;
}


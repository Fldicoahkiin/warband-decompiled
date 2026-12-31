// append_module_dir_path(rglString&)  Linux 0xebcce0

/* append_module_dir_path(rglString&) */

void append_module_dir_path(rglString *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (is_selected_module_from_steam == '\0') {
    rglString::operator=(param_1,"");
    rglString::rglString(local_b8,"Modules/");
                    /* try { // try from 00ebcda5 to 00ebcda9 has its CatchHandler @ 00ebce16 */
    rglString::append(param_1,local_b8);
    rglString::~rglString(local_b8);
    rglString::append(param_1,(rglString *)selected_module_name);
    rglString::rglString(local_b8,"/");
                    /* try { // try from 00ebcdd2 to 00ebcdd6 has its CatchHandler @ 00ebce14 */
    rglString::append(param_1,local_b8);
  }
  else {
    rglString::rglString(arStack_158,(rglString *)selected_module_name);
                    /* try { // try from 00ebcd23 to 00ebcd27 has its CatchHandler @ 00ebce0f */
    get_path_of_workshop_item(local_b8,arStack_158);
                    /* try { // try from 00ebcd2e to 00ebcd32 has its CatchHandler @ 00ebcdf1 */
    rglString::operator=(param_1,local_b8);
    rglString::~rglString(local_b8);
    rglString::~rglString(arStack_158);
    rglString::rglString(local_b8,"/");
                    /* try { // try from 00ebcd56 to 00ebcd5a has its CatchHandler @ 00ebcdde */
    rglString::append(param_1,local_b8);
  }
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// check_module_dir_valid(char const*)  Linux 0xebd0f0

/* check_module_dir_valid(char const*) */

bool check_module_dir_valid(char *param_1)

{
  char *pcVar1;
  FILE *__stream;
  FILE *__stream_00;
  long in_FS_OFFSET;
  rglString arStack_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8,param_1);
                    /* try { // try from 00ebd12a to 00ebd12e has its CatchHandler @ 00ebd28f */
  get_path_of_workshop_item(arStack_338,local_b8);
  rglString::~rglString(local_b8);
                    /* try { // try from 00ebd149 to 00ebd14d has its CatchHandler @ 00ebd27c */
  rglString::rglString(local_298,"/module.ini");
                    /* try { // try from 00ebd159 to 00ebd15d has its CatchHandler @ 00ebd2a7 */
  rglString::append(arStack_338,local_298);
  rglString::~rglString(local_298);
                    /* try { // try from 00ebd16e to 00ebd1a7 has its CatchHandler @ 00ebd27c */
  pcVar1 = (char *)rglString::char_p(arStack_338);
  __stream = (FILE *)fcaseopen(pcVar1,"r");
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
  }
  rglString::rglString(local_1f8,"Modules/");
                    /* try { // try from 00ebd1b3 to 00ebd1b7 has its CatchHandler @ 00ebd2ea */
  rglString::rglString(local_158,param_1);
                    /* try { // try from 00ebd1c8 to 00ebd1cc has its CatchHandler @ 00ebd2d8 */
  rglString::append(local_1f8,local_158);
  rglString::~rglString(local_158);
                    /* try { // try from 00ebd1e7 to 00ebd1eb has its CatchHandler @ 00ebd2ea */
  rglString::rglString(local_b8,"/module.ini");
                    /* try { // try from 00ebd1fc to 00ebd200 has its CatchHandler @ 00ebd2b9 */
  rglString::append(local_1f8,local_b8);
  rglString::~rglString(local_b8);
                    /* try { // try from 00ebd216 to 00ebd234 has its CatchHandler @ 00ebd2ea */
  pcVar1 = (char *)rglString::char_p(local_1f8);
  __stream_00 = (FILE *)fcaseopen(pcVar1,"r");
  if (__stream_00 != (FILE *)0x0) {
    fclose(__stream_00);
  }
  rglString::~rglString(local_1f8);
  rglString::~rglString(arStack_338);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __stream_00 != (FILE *)0x0 || __stream != (FILE *)0x0;
}


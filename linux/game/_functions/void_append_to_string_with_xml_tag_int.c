// void append_to_string_with_xml_tag<int>(rglString&, rglString const&, int const&)  Linux 0x1027a60

/* void append_to_string_with_xml_tag<int>(rglString&, rglString const&, int const&) */

void append_to_string_with_xml_tag<int>(rglString *param_1,rglString *param_2,int *param_3)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_b8,"<");
                    /* try { // try from 01027a9a to 01027a9e has its CatchHandler @ 01027b75 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 01027ac5 to 01027ac9 has its CatchHandler @ 01027b73 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_3);
  rglString::rglString(arStack_b8,"</");
                    /* try { // try from 01027af0 to 01027af4 has its CatchHandler @ 01027b77 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 01027b1b to 01027b1f has its CatchHandler @ 01027b71 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::rglString(arStack_b8,"\n");
                    /* try { // try from 01027b3b to 01027b3f has its CatchHandler @ 01027b6c */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


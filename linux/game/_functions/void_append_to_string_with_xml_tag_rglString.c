// void append_to_string_with_xml_tag<rglString>(rglString&, rglString const&, rglString const&)  Linux 0x1027930

/* void append_to_string_with_xml_tag<rglString>(rglString&, rglString const&, rglString const&) */

void append_to_string_with_xml_tag<rglString>
               (rglString *param_1,rglString *param_2,rglString *param_3)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_b8,"<");
                    /* try { // try from 0102796a to 0102796e has its CatchHandler @ 01027a45 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 01027995 to 01027999 has its CatchHandler @ 01027a43 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_3);
  rglString::rglString(arStack_b8,"</");
                    /* try { // try from 010279c0 to 010279c4 has its CatchHandler @ 01027a47 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 010279eb to 010279ef has its CatchHandler @ 01027a41 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::rglString(arStack_b8,"\n");
                    /* try { // try from 01027a0b to 01027a0f has its CatchHandler @ 01027a3c */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


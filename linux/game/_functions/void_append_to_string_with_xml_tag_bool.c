// void append_to_string_with_xml_tag<bool>(rglString&, rglString const&, bool const&)  Linux 0x10183c0

/* void append_to_string_with_xml_tag<bool>(rglString&, rglString const&, bool const&) */

void append_to_string_with_xml_tag<bool>(rglString *param_1,rglString *param_2,bool *param_3)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_b8,"<");
                    /* try { // try from 010183fa to 010183fe has its CatchHandler @ 0101852d */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 01018425 to 01018429 has its CatchHandler @ 0101852b */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  if (*param_3 == false) {
    rglString::rglString(arStack_b8,"No");
                    /* try { // try from 01018503 to 01018507 has its CatchHandler @ 0101852f */
    rglString::append(param_1,arStack_b8);
  }
  else {
    rglString::rglString(arStack_b8,"Yes");
                    /* try { // try from 01018450 to 01018454 has its CatchHandler @ 01018529 */
    rglString::append(param_1,arStack_b8);
  }
  rglString::~rglString(arStack_b8);
  rglString::rglString(arStack_b8,"</");
                    /* try { // try from 01018470 to 01018474 has its CatchHandler @ 01018527 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 0101849b to 0101849f has its CatchHandler @ 01018525 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::rglString(arStack_b8,"\n");
                    /* try { // try from 010184bb to 010184bf has its CatchHandler @ 01018512 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


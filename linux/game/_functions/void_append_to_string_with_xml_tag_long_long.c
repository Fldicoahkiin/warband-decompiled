// void append_to_string_with_xml_tag<long long>(rglString&, rglString const&, long long const&)  Linux 0x1027b90

/* void append_to_string_with_xml_tag<long long>(rglString&, rglString const&, long long const&) */

void append_to_string_with_xml_tag<long_long>
               (rglString *param_1,rglString *param_2,longlong *param_3)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_b8,"<");
                    /* try { // try from 01027bca to 01027bce has its CatchHandler @ 01027ca5 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 01027bf5 to 01027bf9 has its CatchHandler @ 01027ca3 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_3);
  rglString::rglString(arStack_b8,"</");
                    /* try { // try from 01027c20 to 01027c24 has its CatchHandler @ 01027ca7 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::append(param_1,param_2);
  rglString::rglString(arStack_b8,">");
                    /* try { // try from 01027c4b to 01027c4f has its CatchHandler @ 01027ca1 */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::rglString(arStack_b8,"\n");
                    /* try { // try from 01027c6b to 01027c6f has its CatchHandler @ 01027c9c */
  rglString::append(param_1,arStack_b8);
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


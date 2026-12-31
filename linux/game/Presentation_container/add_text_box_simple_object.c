// Presentation_container::add_text_box_simple_object()  Linux 0x1078e50

/* Presentation_container::add_text_box_simple_object() */

int __thiscall Presentation_container::add_text_box_simple_object(Presentation_container *this)

{
  rglWidget_base *prVar1;
  long in_FS_OFFSET;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  rglWidget_base *local_180;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_180 = (rglWidget_base *)((ulong)local_180 & 0xffffffff00000000);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_184 = 0.02;
  local_188 = 0.2;
  local_18c = 0.0;
  local_190 = 0.0;
  if (*(int *)(this + 0x40) < 0) {
    rglString::rglString(local_d8,"");
                    /* try { // try from 01078f94 to 01078f98 has its CatchHandler @ 01078ff8 */
    rglString::rglString(local_178,"");
                    /* try { // try from 01078fc9 to 01078fcd has its CatchHandler @ 01078ffa */
    prVar1 = (rglWidget_base *)
             widget_create_text_box_simple
                       (*(rglContainer_widget **)(this + 0x38),local_178,local_d8,&local_190,
                        &local_18c,&local_188,&local_184,(int *)&local_180);
  }
  else {
    rglString::rglString(local_d8,"");
                    /* try { // try from 01078edc to 01078ee0 has its CatchHandler @ 01078ff3 */
    rglString::rglString(local_178,"");
                    /* try { // try from 01078f1f to 01078f23 has its CatchHandler @ 01078fd8 */
    prVar1 = (rglWidget_base *)
             widget_create_text_box_simple
                       (*(rglContainer_widget **)
                         (*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830),
                        local_178,local_d8,&local_190,&local_18c,&local_188,&local_184,
                        (int *)&local_180);
  }
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_180 = prVar1;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_180);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}


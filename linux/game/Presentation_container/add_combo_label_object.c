// Presentation_container::add_combo_label_object()  Linux 0x1078d40

/* Presentation_container::add_combo_label_object() */

int __thiscall Presentation_container::add_combo_label_object(Presentation_container *this)

{
  rglWidget_base *prVar1;
  long in_FS_OFFSET;
  float local_d8;
  float local_d4;
  rglWidget_base *local_d0;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = (rglWidget_base *)CONCAT44(local_d0._4_4_,0x3ca3d70a);
  local_d4 = 0.0;
  local_d8 = 0.0;
  if (*(int *)(this + 0x40) < 0) {
    rglString::rglString(local_c8,"combo_label");
                    /* try { // try from 01078e2c to 01078e30 has its CatchHandler @ 01078e4b */
    prVar1 = (rglWidget_base *)
             widget_create_combo_label
                       (*(rglContainer_widget **)(this + 0x38),local_c8,&local_d8,&local_d4,
                        (float *)&local_d0);
  }
  else {
    rglString::rglString(local_c8,"combo_label");
                    /* try { // try from 01078dbc to 01078dc0 has its CatchHandler @ 01078e38 */
    prVar1 = (rglWidget_base *)
             widget_create_combo_label
                       (*(rglContainer_widget **)
                         (*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830),
                        local_c8,&local_d8,&local_d4,(float *)&local_d0);
  }
  rglString::~rglString(local_c8);
  local_d0 = prVar1;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_d0);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}


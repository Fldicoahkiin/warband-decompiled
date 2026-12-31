// Presentation_container::add_number_box_object(int, int)  Linux 0x1079000

/* Presentation_container::add_number_box_object(int, int) */

int __thiscall
Presentation_container::add_number_box_object(Presentation_container *this,int param_1,int param_2)

{
  rglWidget_base *prVar1;
  long in_FS_OFFSET;
  int local_f0;
  int local_ec [3];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  rglWidget_base *local_d0;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = (rglWidget_base *)((ulong)local_d0 & 0xffffffff00000000);
  local_d4 = 0.02;
  local_d8 = 0.05;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_f0 = param_2;
  local_ec[0] = param_1;
  if (*(int *)(this + 0x40) < 0) {
    rglString::rglString(local_c8,"number_box");
                    /* try { // try from 01079175 to 01079179 has its CatchHandler @ 01079197 */
    prVar1 = (rglWidget_base *)
             widget_create_number_box
                       (*(rglContainer_widget **)(this + 0x38),local_c8,local_ec,&local_f0,&local_e0
                        ,&local_dc,&local_d8,&local_d4,(int *)&local_d0);
  }
  else {
    rglString::rglString(local_c8,"number_box");
                    /* try { // try from 010790d2 to 010790d6 has its CatchHandler @ 01079184 */
    prVar1 = (rglWidget_base *)
             widget_create_number_box
                       (*(rglContainer_widget **)
                         (*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830),
                        local_c8,local_ec,&local_f0,&local_e0,&local_dc,&local_d8,&local_d4,
                        (int *)&local_d0);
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


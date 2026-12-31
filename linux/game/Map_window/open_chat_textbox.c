// Map_window::open_chat_textbox()  Linux 0xef6e90

/* Map_window::open_chat_textbox() */

void __thiscall Map_window::open_chat_textbox(Map_window *this)

{
  uint *puVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  rglWidget_base *this_00;
  long *plVar5;
  long in_FS_OFFSET;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  int local_16c;
  rglString local_168 [160];
  undefined4 local_c8;
  undefined4 local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x1c8) == 0) {
    local_16c = 0;
    local_170 = 0.02;
    local_174 = 0.6;
    local_178 = 0.5;
    local_17c = 0.2;
    rglString::rglString((rglString *)&local_c8,"");
                    /* try { // try from 00ef70af to 00ef70b3 has its CatchHandler @ 00ef721d */
    rglString::rglString(local_168,"");
                    /* try { // try from 00ef70ef to 00ef70f3 has its CatchHandler @ 00ef71e8 */
    uVar4 = widget_create_text_box_simple
                      (*(rglContainer_widget **)(this + 0x150),local_168,(rglString *)&local_c8,
                       &local_17c,&local_178,&local_174,&local_170,&local_16c);
    *(undefined8 *)(this + 0x1c8) = uVar4;
    rglString::~rglString(local_168);
    rglString::~rglString((rglString *)&local_c8);
    this_00 = ::operator_new(0x318);
                    /* try { // try from 00ef7125 to 00ef7129 has its CatchHandler @ 00ef71e3 */
    rglWidget_base::rglWidget_base(this_00);
    *(rglWidget_base **)(this + 0x1d0) = this_00;
    local_c8 = 0x3e4ccccd;
    local_c4 = 0x3f07ae14;
    rglWidget_base::set_position(this_00,(rglVec2 *)&local_c8);
    local_c8 = 0x3ca3d70a;
    local_c4 = 0x3ca3d70a;
    (**(code **)(**(long **)(this + 0x1d0) + 0x100))(*(long **)(this + 0x1d0),&local_c8);
    local_16c = 0x200;
    (**(code **)(**(long **)(this + 0x1d0) + 0x110))(*(long **)(this + 0x1d0),&local_16c);
    local_16c = -1;
    (**(code **)(**(long **)(this + 0x1d0) + 0x180))(*(long **)(this + 0x1d0),&local_16c);
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))
              (*(long **)(this + 0x150),*(undefined8 *)(this + 0x1d0));
  }
  pcVar2 = *(code **)(**(long **)(this + 0x1d0) + 0x198);
  rglString::rglString((rglString *)&local_c8,"ui_command_line");
                    /* try { // try from 00ef6ef1 to 00ef6f02 has its CatchHandler @ 00ef7222 */
  uVar4 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar2)(*(undefined8 *)(this + 0x1d0),uVar4);
  rglString::~rglString((rglString *)&local_c8);
  pcVar2 = *(code **)(**(long **)(this + 0x1c8) + 0x1c0);
  if (pcVar2 == rglWidget_base::unhide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x1c8) + 0x1c4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    (*pcVar2)();
  }
  pcVar2 = *(code **)(**(long **)(this + 0x1d0) + 0x1c0);
  if (pcVar2 == rglWidget_base::unhide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x1d0) + 0x1c4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    (*pcVar2)();
  }
  plVar3 = *(long **)(this + 0x1c8);
  if (*(code **)(*plVar3 + 0x170) == rglText_box::focus_obtained) {
    if ((DAT_020b01f8 == (long *)0x0) || (plVar3 == DAT_020b01f8)) {
      plVar5 = plVar3;
    }
    else {
      (**(code **)(*DAT_020b01f8 + 0x168))(DAT_020b01f8);
      plVar5 = *(long **)(this + 0x1c8);
    }
    if (plVar3 != DAT_020b01f8) {
      *(undefined1 *)((long)plVar3 + 0x329) = 1;
      DAT_020b01f8 = plVar3;
      plVar3[100] = (&rgl_cur_msec)[(int)plVar3[99]];
      DAT_020b5084 = 1;
    }
  }
  else {
    (**(code **)(*plVar3 + 0x170))(plVar3);
    plVar5 = *(long **)(this + 0x1c8);
  }
  *(undefined1 *)((long)plVar5 + 0x329) = 0;
  (**(code **)(*plVar5 + 0x198))(plVar5,this + 0x1d8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


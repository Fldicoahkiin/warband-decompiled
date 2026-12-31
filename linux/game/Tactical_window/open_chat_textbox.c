// Tactical_window::open_chat_textbox()  Linux 0xef8940

/* Tactical_window::open_chat_textbox() */

void __thiscall Tactical_window::open_chat_textbox(Tactical_window *this)

{
  uint *puVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  rglWidget_base *this_00;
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
  if (*(long *)(this + 0x178) == 0) {
    local_16c = 0;
    local_170 = 0.02;
    local_174 = 0.6;
    local_178 = 0.5;
    local_17c = 0.2;
    rglString::rglString((rglString *)&local_c8,"");
                    /* try { // try from 00ef8b6f to 00ef8b73 has its CatchHandler @ 00ef8cdd */
    rglString::rglString(local_168,"");
                    /* try { // try from 00ef8baf to 00ef8bb3 has its CatchHandler @ 00ef8ca8 */
    uVar4 = widget_create_text_box_simple
                      (*(rglContainer_widget **)(this + 0x150),local_168,(rglString *)&local_c8,
                       &local_17c,&local_178,&local_174,&local_170,&local_16c);
    *(undefined8 *)(this + 0x178) = uVar4;
    rglString::~rglString(local_168);
    rglString::~rglString((rglString *)&local_c8);
    this_00 = ::operator_new(0x318);
                    /* try { // try from 00ef8be5 to 00ef8be9 has its CatchHandler @ 00ef8ca3 */
    rglWidget_base::rglWidget_base(this_00);
    *(rglWidget_base **)(this + 0x180) = this_00;
    local_c8 = 0x3e4ccccd;
    local_c4 = 0x3f07ae14;
    rglWidget_base::set_position(this_00,(rglVec2 *)&local_c8);
    local_c8 = 0x3ca3d70a;
    local_c4 = 0x3ca3d70a;
    (**(code **)(**(long **)(this + 0x180) + 0x100))(*(long **)(this + 0x180),&local_c8);
    local_16c = 0x200;
    (**(code **)(**(long **)(this + 0x180) + 0x110))(*(long **)(this + 0x180),&local_16c);
    local_16c = -1;
    (**(code **)(**(long **)(this + 0x180) + 0x180))(*(long **)(this + 0x180),&local_16c);
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))
              (*(long **)(this + 0x150),*(undefined8 *)(this + 0x180));
  }
  if (*(int *)(cur_game + 0x19630) == 1) {
    pcVar2 = *(code **)(**(long **)(this + 0x180) + 0x198);
    rglString::rglString((rglString *)&local_c8,"ui_send_message_all");
                    /* try { // try from 00ef8b01 to 00ef8b12 has its CatchHandler @ 00ef8ce2 */
    uVar4 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8)
    ;
    (*pcVar2)(*(undefined8 *)(this + 0x180),uVar4);
  }
  else {
    pcVar2 = *(code **)(**(long **)(this + 0x180) + 0x198);
    if (*(int *)(cur_game + 0x19630) == 2) {
      rglString::rglString((rglString *)&local_c8,"ui_send_message_team");
                    /* try { // try from 00ef8a95 to 00ef8aa6 has its CatchHandler @ 00ef8ce6 */
      uVar4 = Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_c8);
      (*pcVar2)(*(undefined8 *)(this + 0x180),uVar4);
    }
    else {
      rglString::rglString((rglString *)&local_c8,"ui_command_line");
                    /* try { // try from 00ef89c0 to 00ef89d1 has its CatchHandler @ 00ef8ce4 */
      uVar4 = Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_c8);
      (*pcVar2)(*(undefined8 *)(this + 0x180),uVar4);
    }
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar2 = *(code **)(**(long **)(this + 0x178) + 0x1c0);
  if (pcVar2 == rglWidget_base::unhide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x178) + 0x1c4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    (*pcVar2)();
  }
  pcVar2 = *(code **)(**(long **)(this + 0x180) + 0x1c0);
  if (pcVar2 == rglWidget_base::unhide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x180) + 0x1c4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    (*pcVar2)();
  }
  (**(code **)(**(long **)(this + 0x178) + 0x170))();
  plVar3 = *(long **)(this + 0x178);
  *(undefined1 *)((long)plVar3 + 0x329) = 0;
  (**(code **)(*plVar3 + 0x198))(plVar3,this + 0x540);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// Stats_window::activate()  Linux 0xf6f500

/* WARNING: Type propagation algorithm not settling */
/* Stats_window::activate() */

void __thiscall Stats_window::activate(Stats_window *this)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  rglMesh *this_00;
  rglString *prVar5;
  rglContainer_widget *this_01;
  int iVar6;
  long lVar7;
  long in_FS_OFFSET;
  undefined8 local_16c;
  long local_c8 [19];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)local_c8,"stats");
                    /* try { // try from 00f6f549 to 00f6f54d has its CatchHandler @ 00f6fa70 */
  uVar4 = widget_create_root_window((rglString *)local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar4;
  rglString::~rglString((rglString *)local_c8);
  rglString::rglString((rglString *)local_c8,"meeting_window");
                    /* try { // try from 00f6f582 to 00f6f58e has its CatchHandler @ 00f6fa7d */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)local_c8);
  uVar4 = rglMesh::create_copy(this_00);
  rglString::~rglString((rglString *)local_c8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar4);
  rglString::rglString((rglString *)local_c8,"ui_done");
                    /* try { // try from 00f6f5d4 to 00f6f600 has its CatchHandler @ 00f6fa7b */
  prVar5 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_c8);
  uVar4 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar5,0.7,0.09,0.04);
  *(undefined8 *)(this + 0x158) = uVar4;
  rglString::~rglString((rglString *)local_c8);
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x178) = 0xffffffff;
  *(undefined4 *)(this + 0x17c) = 0xffffffff;
  rglString::rglString((rglString *)local_c8,"ui_export_character");
                    /* try { // try from 00f6f665 to 00f6f691 has its CatchHandler @ 00f6fa79 */
  prVar5 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_c8);
  uVar4 = create_longer_button(*(rglContainer_widget **)(this + 0x150),prVar5,0.5,0.6,0.04);
  *(undefined8 *)(this + 0x168) = uVar4;
  rglString::~rglString((rglString *)local_c8);
  rglString::rglString((rglString *)local_c8,"ui_import_character");
                    /* try { // try from 00f6f6c6 to 00f6f6ed has its CatchHandler @ 00f6fa77 */
  prVar5 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_c8);
  uVar4 = create_longer_button(*(rglContainer_widget **)(this + 0x150),prVar5,0.5,0.5,0.04);
  *(undefined8 *)(this + 0x160) = uVar4;
  rglString::~rglString((rglString *)local_c8);
  rglString::rglString((rglString *)((long)&local_16c + 4),"_text");
                    /* try { // try from 00f6f72e to 00f6f732 has its CatchHandler @ 00f6fa24 */
  rglString::operator+
            (local_c8,(rglString *)(*(long *)(this + 0x150) + 0x318),
             (rglString *)((long)&local_16c + 4));
                    /* try { // try from 00f6f738 to 00f6f73c has its CatchHandler @ 00f6fa1f */
  this_01 = ::operator_new(0x3d0);
                    /* try { // try from 00f6f74b to 00f6f74f has its CatchHandler @ 00f6fa53 */
  rglContainer_widget::rglContainer_widget(this_01,(rglString *)local_c8);
  *(undefined ***)this_01 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x170) = this_01;
  rglString::~rglString((rglString *)local_c8);
  rglString::~rglString((rglString *)((long)&local_16c + 4));
  plVar1 = *(long **)(this + 0x170);
  plVar2 = (long *)plVar1[0x5d];
  *(undefined4 *)((long)plVar1 + 0x1ac) = 0x3d4ccccd;
  *(undefined4 *)(plVar1 + 0x36) = 0;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  local_c8[0] = 0x3f2147ae3edc28f6;
  (**(code **)(**(long **)(this + 0x170) + 0xf0))(*(long **)(this + 0x170),local_c8);
  local_c8[0] = 0x3ca3d70a3ca3d70a;
  (**(code **)(**(long **)(this + 0x170) + 0x100))(*(long **)(this + 0x170),local_c8);
  plVar1 = *(long **)(this + 0x170);
  lVar7 = *plVar1;
  local_16c._0_4_ = 0xff000000;
  if (*(code **)(lVar7 + 0x180) == rglWidget_base::set_text_color) {
    *(undefined4 *)(plVar1 + 0x5c) = 0xff000000;
  }
  else {
    (**(code **)(lVar7 + 0x180))(plVar1,&local_16c);
    lVar7 = **(long **)(this + 0x170);
  }
  pcVar3 = *(code **)(lVar7 + 0x198);
  rglString::rglString((rglString *)local_c8,"");
                    /* try { // try from 00f6f878 to 00f6f879 has its CatchHandler @ 00f6fa58 */
  (*pcVar3)(*(undefined8 *)(this + 0x170),local_c8);
  lVar7 = 0;
  rglString::~rglString((rglString *)local_c8);
  do {
    iVar6 = (int)lVar7;
    rglString::operator=((rglString *)(basic_game + 0x810),"");
    local_c8[1] = 0;
    local_c8[0] = lVar7;
    if (*(int *)(cur_game + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x17a8),(rglString *)(cur_game + 0x194f8));
    }
    local_16c._0_4_ = 2;
    if (-1 < DAT_040f3df8) {
      Statement_block::run_aux
                (DAT_040f3df8 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,&local_16c,
                 (int)local_c8);
    }
    lVar7 = lVar7 + 1;
    local_c8[0] = (ulong)(uint)(0.63 - (float)iVar6 * 0.03) << 0x20;
    (**(code **)(**(long **)(this + 0x170) + 0x1b0))(*(long **)(this + 0x170),0x40f6370,local_c8);
  } while (lVar7 != 10);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x170));
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


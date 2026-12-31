// Multiplayer_server_window::create_window()  Linux 0xfa4430

/* Multiplayer_server_window::create_window() */

void __thiscall Multiplayer_server_window::create_window(Multiplayer_server_window *this)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  rglContainer_widget *this_00;
  rglMesh *this_01;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long in_FS_OFFSET;
  rglString arStack_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString(local_c8,"multiplayer_server");
                    /* try { // try from 00fa4479 to 00fa447d has its CatchHandler @ 00fa475c */
  uVar5 = widget_create_root_window(local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar5;
  rglString::~rglString(local_c8);
  Multiplayer_data::init_server_name((Multiplayer_data *)&multiplayer_data);
  iVar4 = DAT_040f3f5c;
  plVar8 = *(long **)(this + 0x150);
  if (-1 < DAT_040f3f5c) {
    *(undefined4 *)(this + 0x198) = 0xffffffff;
    *(int *)(this + 0x170) = iVar4;
    rglString::rglString(local_c8,"_presentation");
                    /* try { // try from 00fa44eb to 00fa44ef has its CatchHandler @ 00fa4761 */
    rglString::operator+(arStack_168,(rglString *)(plVar8 + 99),local_c8);
                    /* try { // try from 00fa44f5 to 00fa44f9 has its CatchHandler @ 00fa4763 */
    this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00fa4503 to 00fa4507 has its CatchHandler @ 00fa4757 */
    rglContainer_widget::rglContainer_widget(this_00,arStack_168);
    *(rglContainer_widget **)(this + 400) = this_00;
    rglString::~rglString(arStack_168);
    rglString::~rglString(local_c8);
    (**(code **)(**(long **)(this + 400) + 0xf0))(*(long **)(this + 400),(long)plVar8 + 0x1b4);
    plVar1 = *(long **)(this + 400);
    uVar5 = *(undefined8 *)((long)plVar8 + 0x1a4);
    plVar2 = (long *)plVar1[0x5d];
    *(undefined8 *)((long)plVar1 + 0x1ac) = uVar5;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)((long)plVar1 + 0x1a4) = uVar5;
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
    }
    lVar7 = *plVar1;
    if (*(code **)(lVar7 + 0xe8) == rglContainer_widget::update_children) {
      puVar6 = (undefined8 *)plVar1[0x76];
      if (puVar6 != (undefined8 *)plVar1[0x77]) {
        while( true ) {
          uVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          (**(code **)(lVar7 + 0xe0))(plVar1,uVar5);
          if ((undefined8 *)plVar1[0x77] == puVar6) break;
          lVar7 = *plVar1;
        }
      }
    }
    else {
      (**(code **)(lVar7 + 0xe8))(plVar1);
    }
    *(undefined4 *)(this + 0x174) =
         *(undefined4 *)((long)*(int *)(this + 0x170) * 0xc0 + presentation_manager + 0x98);
    lVar7 = *plVar8;
    *(undefined4 *)(*(long *)(this + 400) + 0x3c8) = 0x42c80000;
    (**(code **)(lVar7 + 0x1e8))(plVar8);
    lVar7 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    if (0 < *(int *)(lVar7 + 0xb8)) {
      pcVar3 = *(code **)(**(long **)(this + 400) + 0x120);
      uVar5 = Game_mesh_manager::get_mesh_via_copy
                        ((Game_mesh_manager *)&game_mesh_manager,*(int *)(lVar7 + 0xb8));
      (*pcVar3)(*(undefined8 *)(this + 400),0,uVar5);
      lVar7 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    }
    cur_presentation_container = this + 0x158;
    *(undefined8 *)(this + 0x180) = (&rgl_cur_msec)[*(int *)(this + 0x178)];
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar7 + 0xa0),-0x3c);
    plVar8 = *(long **)(this + 0x150);
  }
  if ((*(int *)(this + 0x170) < 0) || (plVar8[0x39] == 0)) {
    pcVar3 = *(code **)(*plVar8 + 0x120);
    rglString::rglString(local_c8,"load_window");
                    /* try { // try from 00fa470a to 00fa4725 has its CatchHandler @ 00fa4790 */
    this_01 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
    uVar5 = rglMesh::create_copy(this_01);
    (*pcVar3)(*(undefined8 *)(this + 0x150),0,uVar5);
    rglString::~rglString(local_c8);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// Presentation_window::activate()  Linux 0xfa39d0

/* Presentation_window::activate() */

void __thiscall Presentation_window::activate(Presentation_window *this)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  rglWidget_base *this_00;
  undefined8 *puVar6;
  long lVar7;
  long in_FS_OFFSET;
  rglString arStack_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString(local_c8,"presentation");
                    /* try { // try from 00fa3a19 to 00fa3a1d has its CatchHandler @ 00fa3cbf */
  uVar5 = widget_create_root_window(local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar5;
  rglString::~rglString(local_c8);
  if (-1 < *(int *)(this + 8)) {
    plVar1 = *(long **)(this + 0x150);
    *(undefined4 *)(this + 0x198) = 0xffffffff;
    *(int *)(this + 0x170) = *(int *)(this + 8);
    rglString::rglString(local_c8,"_presentation");
                    /* try { // try from 00fa3a80 to 00fa3a84 has its CatchHandler @ 00fa3d13 */
    rglString::operator+(arStack_168,(rglString *)(plVar1 + 99),local_c8);
                    /* try { // try from 00fa3a8a to 00fa3a8e has its CatchHandler @ 00fa3d15 */
    this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00fa3a95 to 00fa3a99 has its CatchHandler @ 00fa3d1f */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 00fa3aab to 00fa3aaf has its CatchHandler @ 00fa3d1a */
    rglString::rglString((rglString *)(this_00 + 0x318));
    *(undefined8 *)(this_00 + 0x3b0) = 0;
    *(undefined8 *)(this_00 + 0x3b8) = 0;
    *(undefined8 *)(this_00 + 0x3c0) = 0;
                    /* try { // try from 00fa3ad7 to 00fa3adb has its CatchHandler @ 00fa3cc4 */
    rglString::operator=((rglString *)(this_00 + 0x318),arStack_168);
    *(undefined4 *)(this_00 + 0x3c8) = 0;
    *(rglWidget_base **)(this + 400) = this_00;
    rglString::~rglString(arStack_168);
    rglString::~rglString(local_c8);
    (**(code **)(**(long **)(this + 400) + 0xf0))(*(long **)(this + 400),(long)plVar1 + 0x1b4);
    plVar2 = *(long **)(this + 400);
    uVar5 = *(undefined8 *)((long)plVar1 + 0x1a4);
    plVar3 = (long *)plVar2[0x5d];
    *(undefined8 *)((long)plVar2 + 0x1ac) = uVar5;
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)((long)plVar2 + 0x1a4) = uVar5;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
    }
    lVar7 = *plVar2;
    if (*(code **)(lVar7 + 0xe8) == rglContainer_widget::update_children) {
      puVar6 = (undefined8 *)plVar2[0x76];
      if (puVar6 != (undefined8 *)plVar2[0x77]) {
        while( true ) {
          uVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          (**(code **)(lVar7 + 0xe0))(plVar2,uVar5);
          if ((undefined8 *)plVar2[0x77] == puVar6) break;
          lVar7 = *plVar2;
        }
      }
    }
    else {
      (**(code **)(lVar7 + 0xe8))(plVar2);
    }
    *(undefined4 *)(this + 0x174) =
         *(undefined4 *)((long)*(int *)(this + 0x170) * 0xc0 + presentation_manager + 0x98);
    lVar7 = *plVar1;
    *(undefined4 *)(*(long *)(this + 400) + 0x3c8) = 0x42c80000;
    (**(code **)(lVar7 + 0x1e8))(plVar1);
    lVar7 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    if (0 < *(int *)(lVar7 + 0xb8)) {
      pcVar4 = *(code **)(**(long **)(this + 400) + 0x120);
      uVar5 = Game_mesh_manager::get_mesh_via_copy
                        ((Game_mesh_manager *)&game_mesh_manager,*(int *)(lVar7 + 0xb8));
      (*pcVar4)(*(undefined8 *)(this + 400),0,uVar5);
      lVar7 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    }
    cur_presentation_container = this + 0x158;
    *(undefined8 *)(this + 0x180) = (&rgl_cur_msec)[*(int *)(this + 0x178)];
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar7 + 0xa0),-0x3c);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


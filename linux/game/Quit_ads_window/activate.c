// Quit_ads_window::activate()  Linux 0xfa4fc0

/* Quit_ads_window::activate() */

void __thiscall Quit_ads_window::activate(Quit_ads_window *this)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  rglContainer_widget *prVar5;
  undefined8 uVar6;
  rglMesh *this_00;
  undefined8 *puVar7;
  rglPopup *prVar8;
  long lVar9;
  long in_FS_OFFSET;
  rglPopup *prStack_160;
  rglString arStack_158 [160];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long lStack_20;
  
  lStack_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&uStack_b8,"quit_ads");
  prVar5 = ::operator_new(0x3d0);
  rglContainer_widget::rglContainer_widget(prVar5,(rglString *)&uStack_b8);
  *(undefined ***)prVar5 = &PTR__rglPopup_01418348;
  prVar5[0x3cc] = (rglContainer_widget)0x0;
  *(rglContainer_widget **)(this + 0x150) = prVar5;
  rglString::~rglString((rglString *)&uStack_b8);
  plVar1 = *(long **)(this + 0x150);
  plVar2 = (long *)plVar1[0x5d];
  *(undefined4 *)((long)plVar1 + 0x1ac) = 0xba83126f;
  *(undefined4 *)(plVar1 + 0x36) = 0xba83126f;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  lVar9 = *plVar1;
  if (*(code **)(lVar9 + 0xe8) == rglContainer_widget::update_children) {
    puVar7 = (undefined8 *)plVar1[0x76];
    if (puVar7 != (undefined8 *)plVar1[0x77]) {
      while( true ) {
        uVar6 = *puVar7;
        puVar7 = puVar7 + 1;
        (**(code **)(lVar9 + 0xe0))(plVar1,uVar6);
        if ((undefined8 *)plVar1[0x77] == puVar7) break;
        lVar9 = *plVar1;
      }
    }
  }
  else {
    (**(code **)(lVar9 + 0xe8))(plVar1);
  }
  uStack_b8 = 0x3f804189;
  uStack_b4 = 0x3f408312;
  (**(code **)(**(long **)(this + 0x150) + 0xf0))(*(long **)(this + 0x150),&uStack_b8);
  iVar4 = DAT_040f3f58;
  prVar8 = *(rglPopup **)(this + 0x150);
  if (-1 < DAT_040f3f58) {
    *(undefined4 *)(this + 0x198) = 0xffffffff;
    *(int *)(this + 0x170) = iVar4;
    rglString::rglString((rglString *)&uStack_b8,"_presentation");
    rglString::operator+(arStack_158,(rglString *)(prVar8 + 0x318));
    prVar5 = ::operator_new(0x3d0);
    rglContainer_widget::rglContainer_widget(prVar5,arStack_158);
    *(rglContainer_widget **)(this + 400) = prVar5;
    rglString::~rglString(arStack_158);
    rglString::~rglString((rglString *)&uStack_b8);
    (**(code **)(**(long **)(this + 400) + 0xf0))(*(long **)(this + 400),prVar8 + 0x1b4);
    plVar1 = *(long **)(this + 400);
    uVar6 = *(undefined8 *)(prVar8 + 0x1a4);
    plVar2 = (long *)plVar1[0x5d];
    *(undefined8 *)((long)plVar1 + 0x1ac) = uVar6;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)((long)plVar1 + 0x1a4) = uVar6;
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
    }
    (**(code **)(*plVar1 + 0xe8))(plVar1);
    *(undefined4 *)(this + 0x174) =
         *(undefined4 *)((long)*(int *)(this + 0x170) * 0xc0 + presentation_manager + 0x98);
    lVar9 = *(long *)prVar8;
    *(undefined4 *)(*(long *)(this + 400) + 0x3c8) = 0x42c80000;
    (**(code **)(lVar9 + 0x1e8))(prVar8);
    lVar9 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    if (0 < *(int *)(lVar9 + 0xb8)) {
      pcVar3 = *(code **)(**(long **)(this + 400) + 0x120);
      uVar6 = Game_mesh_manager::get_mesh_via_copy
                        ((Game_mesh_manager *)&game_mesh_manager,*(int *)(lVar9 + 0xb8));
      (*pcVar3)(*(undefined8 *)(this + 400),0,uVar6);
      lVar9 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    }
    cur_presentation_container = this + 0x158;
    *(undefined8 *)(this + 0x180) = (&rgl_cur_msec)[*(int *)(this + 0x178)];
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar9 + 0xa0),-0x3c);
    prVar8 = *(rglPopup **)(this + 0x150);
  }
  if (*(int *)(this + 0x170) < 0) {
    pcVar3 = *(code **)(*(long *)prVar8 + 0x120);
    rglString::rglString((rglString *)&uStack_b8,"load_window");
    this_00 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&uStack_b8);
    uVar6 = rglMesh::create_copy(this_00);
    (*pcVar3)(*(undefined8 *)(this + 0x150),0,uVar6);
    rglString::~rglString((rglString *)&uStack_b8);
    prVar8 = *(rglPopup **)(this + 0x150);
  }
  DAT_020b5081 = 1;
  DAT_020b5082 = 1;
  DAT_020b5078 = 1;
  prStack_160 = prVar8;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,&prStack_160);
  }
  else {
    if (DAT_020b01e8 != (long *)0x0) {
      *DAT_020b01e8 = (long)prVar8;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  if (lStack_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


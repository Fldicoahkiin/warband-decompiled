// widget_create_root_window(rglString const&, bool)  Linux 0xf1abb0

/* widget_create_root_window(rglString const&, bool) */

rglContainer_widget * widget_create_root_window(rglString *param_1,bool param_2)

{
  long *plVar1;
  code *pcVar2;
  rglContainer_widget *this;
  rglMesh *this_00;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  long in_FS_OFFSET;
  rglContainer_widget *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x3d0);
                    /* try { // try from 00f1abe7 to 00f1abeb has its CatchHandler @ 00f1ad88 */
  rglContainer_widget::rglContainer_widget(this,param_1);
  plVar1 = *(long **)(this + 0x2e8);
  *(undefined ***)this = &PTR__rglPopup_01418348;
  this[0x3cc] = (rglContainer_widget)0x0;
  *(undefined4 *)(this + 0x1ac) = 0xb727c5ac;
  *(undefined4 *)(this + 0x1b0) = 0xb727c5ac;
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    ppuVar4 = &PTR__rglPopup_01418348;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,this);
    ppuVar4 = *(undefined ***)this;
    if ((code *)ppuVar4[0x1d] != rglContainer_widget::update_children) {
      (*(code *)ppuVar4[0x1d])(this);
      ppuVar4 = *(undefined ***)this;
      goto LAB_00f1ac75;
    }
  }
  puVar5 = *(undefined8 **)(this + 0x3b0);
  if (puVar5 != *(undefined8 **)(this + 0x3b8)) {
    do {
      uVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      (*(code *)ppuVar4[0x1c])(this,uVar3);
      ppuVar4 = *(undefined ***)this;
    } while (*(undefined8 **)(this + 0x3b8) != puVar5);
  }
LAB_00f1ac75:
  local_b8 = 0x3f8000a8;
  local_b4 = 0x3f400150;
  (*(code *)ppuVar4[0x1e])(this,&local_b8);
  if (param_2) {
    pcVar2 = *(code **)(*(long *)this + 0x120);
    rglString::rglString((rglString *)&local_b8,"load_window");
                    /* try { // try from 00f1acbe to 00f1acd4 has its CatchHandler @ 00f1ad7e */
    this_00 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
    uVar3 = rglMesh::create_copy(this_00);
    (*pcVar2)(this,0,uVar3);
    rglString::~rglString((rglString *)&local_b8);
  }
  DAT_020b5078 = 1;
  local_c0 = this;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,
               (rglPopup **)&local_c0);
  }
  else {
    if (DAT_020b01e8 != (undefined8 *)0x0) {
      *DAT_020b01e8 = this;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


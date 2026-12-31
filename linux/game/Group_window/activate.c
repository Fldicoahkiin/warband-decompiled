// Group_window::activate()  Linux 0xf74570

/* Group_window::activate() */

void __thiscall Group_window::activate(Group_window *this)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  rglContainer_widget *prVar4;
  rglMesh *this_00;
  undefined8 uVar5;
  rglWidget_base *this_01;
  int iVar6;
  Group_window *pGVar7;
  Group_window *pGVar8;
  long in_FS_OFFSET;
  rglPopup *local_190;
  undefined4 local_188;
  undefined4 local_184;
  rglString local_178 [160];
  undefined4 local_d8;
  undefined4 local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_d8,"group");
                    /* try { // try from 00f745ae to 00f745b2 has its CatchHandler @ 00f74926 */
  prVar4 = ::operator_new(0x3d0);
                    /* try { // try from 00f745c1 to 00f745c5 has its CatchHandler @ 00f7496c */
  rglContainer_widget::rglContainer_widget(prVar4,(rglString *)&local_d8);
  *(undefined ***)prVar4 = &PTR__rglPopup_01418348;
  prVar4[0x3cc] = (rglContainer_widget)0x0;
  *(rglContainer_widget **)(this + 0x150) = prVar4;
  rglString::~rglString((rglString *)&local_d8);
  plVar1 = *(long **)(this + 0x150);
  local_188 = 0x3ec00000;
  local_184 = 0x3ea8f5c3;
  plVar2 = (long *)plVar1[0x5d];
  *(undefined4 *)((long)plVar1 + 0x1ac) = 0x3e99999a;
  *(undefined4 *)(plVar1 + 0x36) = 0x3e800000;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  (**(code **)(**(long **)(this + 0x150) + 0xf0))(*(long **)(this + 0x150),&local_188);
  rglString::rglString((rglString *)&local_d8,"message_window");
                    /* try { // try from 00f74671 to 00f7467d has its CatchHandler @ 00f74971 */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar5 = rglMesh::create_copy(this_00);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar5);
  this_01 = ::operator_new(0x318);
                    /* try { // try from 00f746b3 to 00f746b7 has its CatchHandler @ 00f74978 */
  rglWidget_base::rglWidget_base(this_01);
  *(rglWidget_base **)(this + 0x160) = this_01;
  local_d8 = 0x3d4ccccd;
  local_d4 = 0x3e947ae1;
  rglWidget_base::set_position(this_01,(rglVec2 *)&local_d8);
  local_d8 = 0x3ecccccd;
  local_d4 = 0x3dcccccd;
  (**(code **)(**(long **)(this + 0x160) + 0xf0))(*(long **)(this + 0x160),&local_d8);
  (**(code **)(**(long **)(this + 0x160) + 0x198))(*(long **)(this + 0x160),this + 0x20);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x160));
  iVar3 = *(int *)(this + 0x1c8);
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  if (0 < iVar3) {
    pGVar7 = this + 0x308;
    iVar6 = 0;
    pGVar8 = this + 0x168;
    do {
      prVar4 = *(rglContainer_widget **)(this + 0x150);
      rglString::rglString(local_178,"longer_button_down");
                    /* try { // try from 00f747fe to 00f74802 has its CatchHandler @ 00f74973 */
      rglString::rglString((rglString *)&local_d8,"longer_button");
                    /* try { // try from 00f74844 to 00f74848 has its CatchHandler @ 00f7492b */
      uVar5 = create_new_button(prVar4,(rglString *)pGVar7,0.05,
                                0.3 - (float)((6 - iVar3) + iVar6) * 0.05,0.04,
                                (rglString *)&local_d8,local_178,9.7,0.072,0.085);
      iVar6 = iVar6 + 1;
      pGVar7 = pGVar7 + 0x98;
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString(local_178);
      iVar3 = *(int *)(this + 0x1c8);
      *(undefined8 *)pGVar8 = uVar5;
      pGVar8 = pGVar8 + 8;
    } while (iVar6 < iVar3);
  }
  local_190 = *(rglPopup **)(this + 0x150);
  DAT_020b5078 = 1;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,&local_190);
  }
  else {
    if (DAT_020b01e8 != (undefined8 *)0x0) {
      *DAT_020b01e8 = local_190;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  this[0x268] = DAT_020b0e28;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


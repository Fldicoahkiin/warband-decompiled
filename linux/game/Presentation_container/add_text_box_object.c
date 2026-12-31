// Presentation_container::add_text_box_object()  Linux 0x1065510

/* Presentation_container::add_text_box_object() */

int __thiscall Presentation_container::add_text_box_object(Presentation_container *this)

{
  code *pcVar1;
  long *plVar2;
  rglWidget_base *this_00;
  long lVar3;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  rglWidget_base *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x338);
                    /* try { // try from 01065543 to 01065547 has its CatchHandler @ 01065852 */
  rglWidget_base::rglWidget_base(this_00);
  uVar5 = rgl_cur_msec;
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this_00 = &PTR__rglText_box_01417b58;
  *(undefined4 *)(this_00 + 0x318) = 0;
  this_00[0x330] = (rglWidget_base)0x0;
  *(undefined8 *)(this_00 + 800) = uVar5;
  this_00[0x328] = (rglWidget_base)0x0;
  this_00[0x329] = (rglWidget_base)0x0;
  this_00[0x32a] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x32c) = 0x1c;
  local_c8 = 0;
  uStack_c4 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_c8);
  lVar3 = *(long *)this_00;
  local_c8 = 0;
  uStack_c4 = 0x3c1374bc;
  if (*(code **)(lVar3 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this_00 + 0x2dc) & 1) != 0) {
      *(uint *)(this_00 + 0x2dc) = *(uint *)(this_00 + 0x2dc) & 0xfffffffe;
    }
    *(undefined8 *)(this_00 + 0x2c8) = 0x3c1374bc00000000;
  }
  else {
    (**(code **)(lVar3 + 0x108))(this_00,&local_c8);
    lVar3 = *(long *)this_00;
  }
  local_c8 = 0x3ca3d70a;
  uStack_c4 = 0x3ca3d70a;
  (**(code **)(lVar3 + 0x100))(this_00,&local_c8);
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_c8,"party_button");
                    /* try { // try from 01065646 to 01065652 has its CatchHandler @ 01065880 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e8) = uVar5;
  }
  else {
                    /* try { // try from 0106582b to 0106582d has its CatchHandler @ 01065880 */
    (*pcVar1)(this_00,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = 0x3f000000;
  uStack_c4 = 0x3f000000;
  local_c0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this_00 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_c8,"party_button_down");
                    /* try { // try from 010656dc to 010656e8 has its CatchHandler @ 01065857 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e0) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e0) = uVar5;
  }
  else {
                    /* try { // try from 01065813 to 01065815 has its CatchHandler @ 01065857 */
    (*pcVar1)(this_00,3,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = 0x3f000000;
  uStack_c4 = 0x3f000000;
  local_c0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this_00 + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
  (**(code **)(*(long *)this_00 + 0x48))(this_00);
  pcVar1 = *(code **)(*(long *)this_00 + 0x198);
  rglString::rglString((rglString *)&local_c8,"");
                    /* try { // try from 01065779 to 0106577b has its CatchHandler @ 0106587e */
  (*pcVar1)(this_00,&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,this_00);
  }
  local_d0 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_d0);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}


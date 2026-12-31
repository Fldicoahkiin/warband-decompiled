// Presentation_container::add_fill_slider_object(int, int)  Linux 0x1064900

/* Presentation_container::add_fill_slider_object(int, int) */

int __thiscall
Presentation_container::add_fill_slider_object(Presentation_container *this,int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  long *plVar3;
  rglWidget_base *this_00;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  rglWidget_base *local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x350);
                    /* try { // try from 0106493d to 01064941 has its CatchHandler @ 01064c73 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined4 *)(this_00 + 0x314) = 0;
  *(undefined4 *)(this_00 + 0x318) = 0x3c03126f;
  *(undefined4 *)(this_00 + 0x304) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(undefined4 *)(this_00 + 800) = 0;
  *(undefined ***)this_00 = &PTR__rglFill_slider_widget_0143c550;
  this_00[0x330] = (rglWidget_base)0x1;
  *(undefined4 *)(this_00 + 0x338) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x340) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x348) = 0xff000000;
  *(undefined8 *)(this_00 + 0x328) = 0;
  *(undefined4 *)(this_00 + 0x334) = 0x3f800000;
  local_d8 = 0;
  local_d4 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_d8);
  local_e8 = 0x3ec7607f;
  uStack_e4 = 0x3f800000;
  local_e0 = 0x3f800000;
  pcVar2 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_d8,"progressbar");
                    /* try { // try from 01064a17 to 01064a23 has its CatchHandler @ 01064c5d */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar2 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1c8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1c8) = uVar5;
  }
  else {
                    /* try { // try from 01064c08 to 01064c0a has its CatchHandler @ 01064c5d */
    (*pcVar2)(this_00,0,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  rglMesh::scale_vertices(*(rglMesh **)(this_00 + 0x1c8),(rglVec3 *)&local_e8,false,1.0);
  pcVar2 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_d8,"handle_hor");
                    /* try { // try from 01064a95 to 01064aa1 has its CatchHandler @ 01064c58 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar2 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e8) = uVar5;
  }
  else {
                    /* try { // try from 01064c4b to 01064c4d has its CatchHandler @ 01064c58 */
    (*pcVar2)(this_00,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"progressbar_handle");
                    /* try { // try from 01064aee to 01064af2 has its CatchHandler @ 01064c71 */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  *(undefined8 *)(this_00 + 0x328) = uVar5;
  rglString::~rglString((rglString *)&local_d8);
  *(ulong *)(this_00 + 0x338) = CONCAT44(uStack_e4,local_e8);
  *(ulong *)(this_00 + 0x340) = CONCAT44(uStack_dc,local_e0);
  (**(code **)(*(long *)this_00 + 0x48))(this_00);
  local_d4 = *(undefined4 *)(this_00 + 0x1b8);
  local_d8 = 0x3e800000;
  (**(code **)(*(long *)this_00 + 0xf0))(this_00,&local_d8);
  pcVar2 = *(code **)(*(long *)this_00 + 0x98);
  *(float *)(this_00 + 0x308) = (float)param_1;
  *(float *)(this_00 + 0x30c) = (float)param_2;
  if (pcVar2 == rglWidget_base::set_value_f) {
    iVar1 = *(int *)(this + 0x40);
    *(float *)(this_00 + 0x304) = (float)param_1;
  }
  else {
    (*pcVar2)(this_00);
    iVar1 = *(int *)(this + 0x40);
  }
  if (iVar1 < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar3 = *(long **)(*(long *)(*(long *)this + (long)iVar1 * 8) + 0x830);
    (**(code **)(*plVar3 + 0x1e8))(plVar3,this_00);
  }
  local_f0 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_f0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}


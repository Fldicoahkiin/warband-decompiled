// Presentation_container::add_slider_object(int, int)  Linux 0x105fe90

/* Presentation_container::add_slider_object(int, int) */

int __thiscall
Presentation_container::add_slider_object(Presentation_container *this,int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  long *plVar3;
  rglWidget_base *this_00;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  rglWidget_base *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x328);
                    /* try { // try from 0105fecd to 0105fed1 has its CatchHandler @ 0106012f */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined ***)this_00 = &PTR__rglSlider_widget_0142fbe8;
  *(undefined4 *)(this_00 + 0x314) = 0;
  *(undefined4 *)(this_00 + 0x318) = 0x3c03126f;
  *(undefined4 *)(this_00 + 0x304) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(undefined4 *)(this_00 + 800) = 0;
  local_d8 = 0;
  local_d4 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_d8);
  pcVar2 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_d8,"slider_hor");
                    /* try { // try from 0105ff4b to 0105ff57 has its CatchHandler @ 0106012d */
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
                    /* try { // try from 010600d8 to 010600da has its CatchHandler @ 0106012d */
    (*pcVar2)(this_00,0,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_d8,"handle_hor");
                    /* try { // try from 0105ffae to 0105ffba has its CatchHandler @ 01060128 */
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
                    /* try { // try from 0106011b to 0106011d has its CatchHandler @ 01060128 */
    (*pcVar2)(this_00,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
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
  local_e0 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_e0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}


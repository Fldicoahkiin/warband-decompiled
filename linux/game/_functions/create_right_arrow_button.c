// create_right_arrow_button(rglContainer_widget*, float, float, float, float, float)  Linux 0xf76fb0

/* create_right_arrow_button(rglContainer_widget*, float, float, float, float, float) */

long * create_right_arrow_button
                 (rglContainer_widget *param_1,float param_2,float param_3,float param_4,
                 float param_5,float param_6)

{
  long *plVar1;
  rglMesh *prVar2;
  long in_FS_OFFSET;
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8,"right_arrow_down");
                    /* try { // try from 00f7700c to 00f77010 has its CatchHandler @ 00f77141 */
  rglString::rglString(local_158,"right_arrow");
                    /* try { // try from 00f7701b to 00f7701f has its CatchHandler @ 00f77174 */
  rglString::rglString(local_1f8,"");
                    /* try { // try from 00f7705e to 00f77062 has its CatchHandler @ 00f7716f */
  plVar1 = (long *)create_new_button(param_1,local_1f8,param_2,param_3,param_4,local_158,local_b8,
                                     param_5,param_6,0.085);
  rglString::~rglString(local_1f8);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  rglString::rglString(local_b8,"right_arrow_hl");
                    /* try { // try from 00f770a9 to 00f770b5 has its CatchHandler @ 00f7713c */
  prVar2 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_b8);
  prVar2 = (rglMesh *)rglMesh::create_copy(prVar2);
  rglString::~rglString(local_b8);
  rglMesh::scale_vertices(prVar2,param_4 / param_6);
  if (*(code **)(*plVar1 + 0x130) == rglWidget_base::set_raw_mesh) {
    if ((long *)plVar1[0x3e] != (long *)0x0) {
      (**(code **)(*(long *)plVar1[0x3e] + 8))();
    }
    plVar1[0x3e] = (long)prVar2;
  }
  else {
    (**(code **)(*plVar1 + 0x130))(plVar1,5,prVar2);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar1;
}


// create_new_button(rglContainer_widget*, rglString const&, float, float, float, rglString const&, rglString const&, float, float, float)  Linux 0xf69a50

/* create_new_button(rglContainer_widget*, rglString const&, float, float, float, rglString const&,
   rglString const&, float, float, float) */

rglWidget_base *
create_new_button(rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,
                 float param_5,rglString *param_6,rglString *param_7,float param_8,float param_9,
                 float param_10)

{
  int iVar1;
  rglWidget_base *this;
  rglMesh *prVar2;
  long lVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_3c;
  float local_38;
  float fStack_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(800);
                    /* try { // try from 00f69ab0 to 00f69ab4 has its CatchHandler @ 00f69d8f */
  rglWidget_base::rglWidget_base(this);
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglSimple_button_01417558;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x31c) = 0;
  local_38 = param_3;
  fStack_34 = param_4;
  rglWidget_base::set_position(this,(rglVec2 *)&local_38);
  local_38 = param_8 * param_5;
  fStack_34 = param_5;
  (**(code **)(*(long *)this + 0xf0))(this,&local_38);
  prVar2 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_6);
  prVar2 = (rglMesh *)rglMesh::create_copy(prVar2);
  rglMesh::scale_vertices(prVar2,param_5 / param_9);
  if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e8) + 8))();
    }
    *(rglMesh **)(this + 0x1e8) = prVar2;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,4,prVar2);
  }
  prVar2 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_7);
  prVar2 = (rglMesh *)rglMesh::create_copy(prVar2);
  rglMesh::scale_vertices(prVar2,param_5 / param_9);
  lVar3 = *(long *)this;
  if (*(code **)(lVar3 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e0) + 8))();
      lVar3 = *(long *)this;
    }
    *(rglMesh **)(this + 0x1e0) = prVar2;
  }
  else {
    (**(code **)(lVar3 + 0x130))(this,3,prVar2);
    lVar3 = *(long *)this;
  }
  local_3c = 0xff007700;
  if (*(code **)(lVar3 + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(undefined4 *)(this + 0x2e4) = 0xff007700;
  }
  else {
    (**(code **)(lVar3 + 0x188))(this,&local_3c);
  }
  fVar5 = param_5 * 0.65;
  iVar1 = FUN_00ebaa60(param_2);
  fVar4 = (float)iVar1 * fVar5 * 0.39;
  fVar6 = param_8 * param_5 - (param_10 * param_5) / param_9;
  if (fVar6 < fVar4) {
    fVar5 = fVar5 * (fVar6 / fVar4);
  }
  local_38 = fVar5;
  fStack_34 = fVar5;
  (**(code **)(*(long *)this + 0x100))(this,&local_38);
  lVar3 = *(long *)this;
  local_38 = 0.0;
  fStack_34 = param_5 * 0.5 - fVar5 * 0.3;
  if (*(code **)(lVar3 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_34 << 0x20;
  }
  else {
    (**(code **)(lVar3 + 0x108))(this,&local_38);
    lVar3 = *(long *)this;
  }
  (**(code **)(lVar3 + 0x198))(this,param_2);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


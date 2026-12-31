// initialize_dx_effect_Imp()  Linux 0xec2d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* initialize_dx_effect_Imp() */

undefined8 initialize_dx_effect_Imp(void)

{
  undefined8 *puVar1;
  char cVar2;
  rglOpenGL_effect *prVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  long in_FS_OFFSET;
  float fVar7;
  int local_38;
  int iStack_34;
  long local_30;
  
  prVar3 = g_pEffect;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_pEffect != (rglOpenGL_effect *)0x0) {
    rglOpenGL_effect::~rglOpenGL_effect(g_pEffect);
    operator_delete(prVar3);
    g_pEffect = (rglOpenGL_effect *)0x0;
  }
  prVar3 = operator_new(0x3c0);
                    /* try { // try from 00ec2db3 to 00ec2db7 has its CatchHandler @ 00ec301b */
  rglOpenGL_effect::rglOpenGL_effect(prVar3,0);
  g_pEffect = prVar3;
  rglOpenGL_effect::load_techniques_xml(prVar3,3);
  cVar2 = rglGraphics_context::restore_hlsl_handles((rglGraphics_context *)&rgl_gc);
  uVar4 = 1;
  if (cVar2 == '\0') goto LAB_00ec2ddf;
  rglResource_manager::invalidate_hlsl_techniques((rglResource_manager *)rgl_rm);
  _DAT_040ff1f4 = 0x40000000400;
  if (rgl_config._276_4_ == 1) {
    _DAT_040ff1f4 = 0x80000000800;
    iVar5 = 0x800;
  }
  else if (rgl_config._276_4_ == 2) {
    _DAT_040ff1f4 = 0x100000001000;
    iVar5 = 0x1000;
  }
  else {
    iVar5 = 0x400;
    if (rgl_config._276_4_ == 3) {
      _DAT_040ff1f4 = 0x200000002000;
      iVar5 = 0x2000;
    }
  }
  glGetIntegerv(0xd33,&local_38);
  glGetIntegerv(0xd33,&iStack_34);
  if (local_38 < iVar5) {
LAB_00ec2e6c:
    glGetIntegerv(0xd33,&local_38);
    glGetIntegerv(0xd33,&iStack_34);
    _DAT_040ff1f4 = CONCAT44(iStack_34,local_38);
  }
  else {
    iVar5 = DAT_040ff1f8;
    glGetIntegerv(0xd33,&local_38);
    glGetIntegerv(0xd33,&iStack_34);
    if (iStack_34 < iVar5) goto LAB_00ec2e6c;
  }
  DAT_04490790 = (float)DAT_040ff1f4;
  DAT_04490750 = 1.0 / DAT_04490790;
  uVar6 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
  uVar4 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
  fVar7 = 1.0 / (float)rgl_config._144_4_;
  if (DAT_04490058 == (undefined8 *)0x0) {
    DAT_04490058 = operator_new__(0x40);
  }
  puVar1 = DAT_04490058;
  *DAT_04490058 = uVar6;
  puVar1[1] = uVar4;
  if (DAT_04490098 == (undefined8 *)0x0) {
    DAT_04490098 = operator_new__(0x40);
  }
  puVar1 = DAT_04490098;
  *DAT_04490098 = CONCAT44(fVar7,fVar7);
  puVar1[1] = CONCAT44(fVar7,fVar7);
  uVar4 = 0;
LAB_00ec2ddf:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// rglResource_manager::get_working_shader(rglString const&)  Linux 0xe38030

/* rglResource_manager::get_working_shader(rglString const&) */

undefined8 __thiscall
rglResource_manager::get_working_shader(rglResource_manager *this,rglString *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = get_shader(this,param_1,true);
  if (rgl_HLSL_mode == 0) {
    if (*(long *)(this + 0x588) != 0) goto LAB_00e38076;
    rglString::rglString(arStack_b8,"def_shader_ffp");
                    /* try { // try from 00e380c5 to 00e380c9 has its CatchHandler @ 00e3813b */
    uVar3 = get_shader(this,arStack_b8,true);
    *(undefined8 *)(this + 0x588) = uVar3;
    rglString::~rglString(arStack_b8);
    lVar1 = *(long *)(this + 0x588);
  }
  else {
    if (*(long *)(this + 0x580) != 0) goto LAB_00e38076;
    rglString::rglString(arStack_b8,"def_shader");
                    /* try { // try from 00e38113 to 00e38117 has its CatchHandler @ 00e3814e */
    uVar3 = get_shader(this,arStack_b8,true);
    *(undefined8 *)(this + 0x580) = uVar3;
    rglString::~rglString(arStack_b8);
    lVar1 = *(long *)(this + 0x580);
  }
  if (lVar1 == 0) {
    rgl_error("Unable to Find default shader!");
  }
LAB_00e38076:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


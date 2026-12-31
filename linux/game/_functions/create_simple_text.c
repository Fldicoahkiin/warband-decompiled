// create_simple_text(rglContainer_widget*, rglString const&, float, float, float, float)  Linux 0xee2ca0

/* create_simple_text(rglContainer_widget*, rglString const&, float, float, float, float) */

rglWidget_base *
create_simple_text(rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,
                  float param_5,float param_6)

{
  rglWidget_base *this;
  long in_FS_OFFSET;
  float local_28;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x318);
                    /* try { // try from 00ee2ce5 to 00ee2ce9 has its CatchHandler @ 00ee2da7 */
  rglWidget_base::rglWidget_base(this);
  local_28 = param_3;
  local_24 = param_4;
  rglWidget_base::set_position(this,(rglVec2 *)&local_28);
  local_28 = param_5;
  local_24 = param_6;
  (**(code **)(*(long *)this + 0xf0))(this,&local_28);
  local_28 = param_6 * 0.7;
  local_24 = local_28;
  (**(code **)(*(long *)this + 0x100))(this,&local_28);
  (**(code **)(*(long *)this + 0x198))(this,param_2);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


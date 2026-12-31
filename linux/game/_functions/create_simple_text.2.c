// create_simple_text(rglContainer_widget*, rglString const&, rglString const&)  Linux 0xee2dc0

/* create_simple_text(rglContainer_widget*, rglString const&, rglString const&) */

rglWidget_base *
create_simple_text(rglContainer_widget *param_1,rglString *param_2,rglString *param_3)

{
  rglWidget_base *this;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x318);
                    /* try { // try from 00ee2df9 to 00ee2dfd has its CatchHandler @ 00ee2e69 */
  rglWidget_base::rglWidget_base(this);
  rglString::rglString(arStack_c8,param_3);
                    /* try { // try from 00ee2e0f to 00ee2e13 has its CatchHandler @ 00ee2e64 */
  FUN_00ebb570(this,arStack_c8);
  rglString::~rglString(arStack_c8);
  (**(code **)(*(long *)this + 0x198))(this,param_2);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


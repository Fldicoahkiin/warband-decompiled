// create_longer_button(rglContainer_widget*, rglString const&, float, float, float)  Linux 0xf69db0

/* create_longer_button(rglContainer_widget*, rglString const&, float, float, float) */

undefined8
create_longer_button
          (rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,float param_5
          )

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8,"longer_button_down");
                    /* try { // try from 00f69e00 to 00f69e04 has its CatchHandler @ 00f69e8b */
  rglString::rglString(local_158,"longer_button");
                    /* try { // try from 00f69e42 to 00f69e46 has its CatchHandler @ 00f69e86 */
  uVar1 = create_new_button(param_1,param_2,param_3,param_4,param_5,local_158,local_b8,9.7,0.072,
                            0.085);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}


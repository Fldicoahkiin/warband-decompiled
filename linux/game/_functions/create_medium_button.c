// create_medium_button(rglContainer_widget*, rglString const&, float, float, float)  Linux 0xf6f400

/* create_medium_button(rglContainer_widget*, rglString const&, float, float, float) */

undefined8
create_medium_button
          (rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,float param_5
          )

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8,"medium_button_down");
                    /* try { // try from 00f6f450 to 00f6f454 has its CatchHandler @ 00f6f4db */
  rglString::rglString(local_158,"medium_button");
                    /* try { // try from 00f6f492 to 00f6f496 has its CatchHandler @ 00f6f4d6 */
  uVar1 = create_new_button(param_1,param_2,param_3,param_4,param_5,local_158,local_b8,3.7,0.072,
                            0.085);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}


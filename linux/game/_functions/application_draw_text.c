// application_draw_text(float, float, unsigned int, char const*)  Linux 0xec3490

/* application_draw_text(float, float, unsigned int, char const*) */

void application_draw_text(float param_1,float param_2,uint param_3,char *param_4)

{
  long in_FS_OFFSET;
  float local_ac;
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_ac = param_1;
  rglString::rglString(local_a8,param_4);
                    /* try { // try from 00ec34e2 to 00ec34e6 has its CatchHandler @ 00ec3512 */
  CD3DFont::DrawText(param_2,application._256_8_,&local_ac,param_3,local_a8,0);
  rglString::~rglString(local_a8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


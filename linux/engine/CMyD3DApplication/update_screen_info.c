// CMyD3DApplication::update_screen_info()  Linux 0xec1c40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CMyD3DApplication::update_screen_info() */

void CMyD3DApplication::update_screen_info(void)

{
  rglString *prVar1;
  long *plVar2;
  char cVar3;
  long in_FS_OFFSET;
  float fVar4;
  bool local_bd;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar3 = '\0';
  if ((DAT_020b5080 != '\0') && (cVar3 = DAT_020b5081, DAT_020b5081 == '\0')) {
    cVar3 = DAT_020c0098 <= 0.5;
  }
  DAT_020b0e18 = rgl_config._244_4_;
  DAT_020b0e1c = rgl_config._248_4_;
  fVar4 = SQRT((float)(int)rgl_config._248_4_ / (float)(int)rgl_config._244_4_);
  if (NAN(fVar4)) {
    fVar4 = sqrtf((float)(int)rgl_config._248_4_ / (float)(int)rgl_config._244_4_);
  }
  DAT_020b0e20 = 1.0 / fVar4;
  DAT_020c0098 = ((float)DAT_020b0e1c / (float)DAT_020b0e18) / 0.75;
  _DAT_020b0e24 = fVar4;
  if ((DAT_020b5080 == '\0') || ((DAT_020b5081 == '\0' && (0.5 < DAT_020c0098)))) {
    if (cVar3 == '\0') goto LAB_00ec1dc0;
    rglString::rglString(local_b8,"ui_widescreen_mode_off");
                    /* try { // try from 00ec1d63 to 00ec1d67 has its CatchHandler @ 00ec1e09 */
    prVar1 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_b8)
    ;
  }
  else {
    if (cVar3 != '\0') goto LAB_00ec1dc0;
    rglString::rglString(local_b8,"ui_widescreen_mode_on");
                    /* try { // try from 00ec1d2b to 00ec1d2f has its CatchHandler @ 00ec1e1c */
    prVar1 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_b8)
    ;
  }
  rglString::~rglString(local_b8);
  local_bc = -1;
  local_bd = false;
  rglWindow_manager::post_message_line
            ((rglWindow_manager *)&rgl_window_manager,prVar1,&local_bc,&local_bd);
  plVar2 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\n");
  plVar2 = (long *)(**(code **)(*plVar2 + 0x18))(plVar2,prVar1);
  (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
LAB_00ec1dc0:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


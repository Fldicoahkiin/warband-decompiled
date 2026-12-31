// CMyD3DApplication::InitDeviceObjects()  Linux 0xec3030

/* CMyD3DApplication::InitDeviceObjects() */

undefined8 CMyD3DApplication::InitDeviceObjects(void)

{
  long in_FS_OFFSET;
  int local_78c;
  rglString local_788 [160];
  rglString local_6e8 [160];
  rglString local_648 [160];
  rglString local_5a8 [160];
  rglString local_508 [160];
  rglString local_468 [160];
  rglString local_3c8 [160];
  rglString local_328 [160];
  rglString local_288 [160];
  rglString local_1e8 [160];
  rglString local_148 [160];
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)directx_cs,true);
  rglGraphics_context::restore_device((rglGraphics_context *)&rgl_gc);
  DAT_0448fcf4 = 0;
  rgl_HDR_mode_selected = rgl_config._296_4_ != 0;
  rgl_DOF_mode_selected = rgl_config._292_4_ != 0;
  Application::load_game_variables();
  if (rgl_HLSL_mode != 0) {
    initialize_dx_effect_Imp();
  }
  rglString::rglString(local_a8,"new_buffer_size_dx7_regular_ffp_dynamic");
                    /* try { // try from 00ec30c0 to 00ec30d6 has its CatchHandler @ 00ec346f */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_a8);
  rglString::rglString(local_148,"new_buffer_size_dx7_regular_ffp_static");
                    /* try { // try from 00ec30e4 to 00ec30fa has its CatchHandler @ 00ec346a */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_148);
  rglString::rglString(local_1e8,"new_buffer_size_normal_map_skinning_dynamic");
                    /* try { // try from 00ec3108 to 00ec311e has its CatchHandler @ 00ec3465 */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_1e8);
  rglString::rglString(local_288,"new_buffer_size_normal_map_skinning_static");
                    /* try { // try from 00ec312c to 00ec3142 has its CatchHandler @ 00ec3460 */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_288);
  rglString::rglString(local_328,"new_buffer_size_normal_map_dynamic");
                    /* try { // try from 00ec3150 to 00ec3166 has its CatchHandler @ 00ec345b */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_328);
  rglString::rglString(local_3c8,"new_buffer_size_normal_map_static");
                    /* try { // try from 00ec3174 to 00ec318a has its CatchHandler @ 00ec3453 */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_3c8);
  rglString::rglString(local_468,"new_buffer_size_skinning_dynamic");
                    /* try { // try from 00ec3198 to 00ec31ae has its CatchHandler @ 00ec344b */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_468);
  rglString::rglString(local_508,"new_buffer_size_skinning_static");
                    /* try { // try from 00ec31bc to 00ec31d2 has its CatchHandler @ 00ec3443 */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_508);
  rglString::rglString(local_5a8,"new_buffer_size_regular_dynamic");
                    /* try { // try from 00ec31e0 to 00ec31f6 has its CatchHandler @ 00ec343b */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_5a8);
  rglString::rglString(local_648,"new_buffer_size_regular_static");
                    /* try { // try from 00ec3204 to 00ec321a has its CatchHandler @ 00ec3433 */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_648);
  rglString::rglString(local_6e8,"new_buffer_size_regular_ffp_dynamic");
                    /* try { // try from 00ec3228 to 00ec323b has its CatchHandler @ 00ec342b */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_6e8);
  rglString::rglString(local_788,"new_buffer_size_regular_ffp_static");
                    /* try { // try from 00ec3246 to 00ec3286 has its CatchHandler @ 00ec3387 */
  rglIni_file::get_int_value_with_key((rglIni_file *)game_variables_ini,local_788);
  rgl_renderer._0_4_ = 0;
  rgl_renderer._4_4_ = 1;
  rgl_renderer._8_4_ = 2;
  rgl_renderer._12_4_ = 3;
  rgl_renderer._51912_4_ = 4;
  rglRenderer::restore_hardcoded_fxs_Imp((rglRenderer *)rgl_renderer);
  rglString::~rglString(local_788);
  rglString::~rglString(local_6e8);
  rglString::~rglString(local_648);
  rglString::~rglString(local_5a8);
  rglString::~rglString(local_508);
  rglString::~rglString(local_468);
  rglString::~rglString(local_3c8);
  rglString::~rglString(local_328);
  rglString::~rglString(local_288);
  rglString::~rglString(local_1e8);
  rglString::~rglString(local_148);
  rglString::~rglString(local_a8);
  local_78c = -1;
  rglResource_manager::init_resources
            ((rglResource_manager *)rgl_rm,1,(rglString *)mod_dir,&local_78c);
  rglCritical_section::leave((rglCritical_section *)directx_cs,true);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


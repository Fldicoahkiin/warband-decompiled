// _INIT_55  Linux 0x9dfcf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_55(void)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *__dest;
  size_t __n;
  long lVar7;
  rglRender_context *this;
  rglRender_context *prVar8;
  undefined1 *puVar9;
  rglString *prVar10;
  byte bVar11;
  
  bVar11 = 0;
  std::ios_base::Init::Init((Init *)&DAT_044de5a0);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_044de5a0,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  Language_Manager::Language_Manager((Language_Manager *)&language_manager);
  __cxa_atexit(Language_Manager::~Language_Manager,&language_manager,&DAT_019dba08);
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&rgl_debug);
  rgl_debug = &PTR_clear_0142ea78;
  _DAT_0449f280 = 0;
  DAT_0449f28c = 0;
  __cxa_atexit(rglIO_text_stream::~rglIO_text_stream,&rgl_debug,&DAT_019dba08);
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)rgl_debug_dx_copy);
  rgl_debug_dx_copy._0_8_ = &PTR_clear_0142ea78;
  rgl_debug_dx_copy._160_4_ = 0;
  rgl_debug_dx_copy[0xac] = 0;
  __cxa_atexit(rglIO_text_stream::~rglIO_text_stream,rgl_debug_dx_copy,&DAT_019dba08);
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&rgl_log);
  _DAT_0449efc0 = 0;
  DAT_0449efcc = 0;
  DAT_0449f070 = 1;
  DAT_0449f071 = 0;
  DAT_0449f072 = 0;
  rgl_log = &PTR_clear_0141efb0;
  __cxa_atexit(rglOutput_text_file_stream::~rglOutput_text_file_stream,&rgl_log,&DAT_019dba08);
  DAT_0449eeb0 = 0;
  DAT_0449eec0 = 0;
  DAT_0449eed8 = 0;
  DAT_0449eee0 = 0;
  DAT_0449eee8 = 0;
  DAT_0449eeb8 = rgl_cur_msec;
  _DAT_0449eec8 = rgl_cur_msec;
  puVar1 = (undefined8 *)&rgl_keys;
  DAT_0449eed0 = 0;
  DAT_0449eefc = 0;
  do {
    *(undefined4 *)puVar1 = 0;
    puVar1 = (undefined8 *)((long)puVar1 + 4);
  } while (puVar1 != &DAT_0449e6a0);
  DAT_0449eea0 = 0;
  DAT_0449eea4 = 0;
  DAT_0449eef0 = 0;
  DAT_0449eef4 = 0;
  DAT_0449eef8 = 0;
  DAT_0449eea8._0_4_ = 0;
  DAT_0449eea8._4_4_ = 0;
  DAT_0449eed4 = 0;
  __cxa_atexit(rglKeys::~rglKeys,&rgl_keys,&DAT_019dba08);
  this = (rglRender_context *)(rgl_renderer + 0xc0);
  do {
    prVar8 = this + 800;
    rglRender_context::rglRender_context(this);
    this = prVar8;
  } while (prVar8 != (rglRender_context *)(rgl_renderer + 0xc8c0));
  rgl_renderer._51392_8_ = 0;
  rgl_renderer._51400_8_ = 0;
  rgl_renderer._51408_8_ = 0;
  rgl_renderer._51424_8_ = 0;
  rgl_renderer._51432_8_ = 0;
  rgl_renderer._51440_8_ = 0;
  rgl_renderer._51464_4_ = 0;
  rgl_renderer._51472_8_ = 0;
  rgl_renderer._51496_8_ = 0;
  rgl_renderer._51480_8_ = 0x449d4c8;
  rgl_renderer._51488_8_ = 0x449d4c8;
  rgl_renderer._51512_4_ = 0;
  rgl_renderer._51520_8_ = 0;
  rgl_renderer._51544_8_ = 0;
  rgl_renderer._51528_8_ = 0x449d4f8;
  rgl_renderer._51536_8_ = 0x449d4f8;
  rgl_renderer._51560_4_ = 0;
  rgl_renderer._51568_8_ = 0;
  rgl_renderer._51592_8_ = 0;
  rgl_renderer._51576_8_ = 0x449d528;
  rgl_renderer._51584_8_ = 0x449d528;
  rgl_renderer._51608_4_ = 0;
  rgl_renderer._51616_8_ = 0;
  rgl_renderer._51640_8_ = 0;
  rgl_renderer._51624_8_ = 0x449d558;
  rgl_renderer._51632_8_ = 0x449d558;
  rgl_renderer._51712_4_ = 0;
  rgl_renderer._51720_8_ = 0;
  rgl_renderer._51744_8_ = 0;
  rgl_renderer._51728_8_ = 0x449d5c0;
  rgl_renderer._51736_8_ = 0x449d5c0;
  rgl_renderer._51760_4_ = 0;
  rgl_renderer._51768_8_ = 0;
  rgl_renderer._51792_8_ = 0;
  rgl_renderer._51776_8_ = 0x449d5f0;
  rgl_renderer._51784_8_ = 0x449d5f0;
  rgl_renderer._51808_4_ = 0;
  rgl_renderer._51816_8_ = 0;
  rgl_renderer._51840_8_ = 0;
  rgl_renderer._51824_8_ = 0x449d620;
  rgl_renderer._51832_8_ = 0x449d620;
  rgl_renderer._51856_4_ = 0;
  rgl_renderer._51864_8_ = 0;
  rgl_renderer._51888_8_ = 0;
  rgl_renderer._51872_8_ = 0x449d650;
  rgl_renderer._51880_8_ = 0x449d650;
                    /* try { // try from 009e00ef to 009e00f3 has its CatchHandler @ 009e16da */
  rglString::rglString((rglString *)(rgl_renderer + 0xcae0));
  rgl_renderer._51920_8_ = 0;
  rgl_renderer._52092_4_ = 0xfffffffe;
  rgl_renderer._52096_4_ = 0xfffffffe;
  rgl_renderer._52100_4_ = 0xfffffffe;
  rgl_renderer._52104_4_ = 0xfffffffe;
  rgl_renderer._52108_4_ = 0xfffffffe;
  rgl_renderer._52112_4_ = 0;
  rgl_renderer._52088_4_ = 0;
  rgl_renderer._52116_4_ = 0;
                    /* try { // try from 009e0154 to 009e0158 has its CatchHandler @ 009e1c4f */
  rglString::rglString((rglString *)(rgl_renderer + 0xcba8));
  rgl_renderer._52120_8_ = 0;
  rgl_renderer._52292_4_ = 0xfffffffe;
  rgl_renderer._52296_4_ = 0xfffffffe;
  rgl_renderer._52300_4_ = 0xfffffffe;
  rgl_renderer._52304_4_ = 0xfffffffe;
  rgl_renderer._52308_4_ = 0xfffffffe;
  rgl_renderer._52312_4_ = 0;
  rgl_renderer._52288_4_ = 0;
  rgl_renderer._52316_4_ = 0;
                    /* try { // try from 009e01b9 to 009e01bd has its CatchHandler @ 009e1c47 */
  rglString::rglString((rglString *)(rgl_renderer + 0xcc70));
  rgl_renderer._52320_8_ = 0;
  rgl_renderer._52492_4_ = 0xfffffffe;
  rgl_renderer._52496_4_ = 0xfffffffe;
  rgl_renderer._52500_4_ = 0xfffffffe;
  rgl_renderer._52504_4_ = 0xfffffffe;
  rgl_renderer._52508_4_ = 0xfffffffe;
  rgl_renderer._52512_4_ = 0;
  rgl_renderer._52488_4_ = 0;
  rgl_renderer._52516_4_ = 0;
                    /* try { // try from 009e021e to 009e0222 has its CatchHandler @ 009e1c3f */
  rglString::rglString((rglString *)(rgl_renderer + 0xcd38));
  rgl_renderer._52520_8_ = 0;
  rgl_renderer._52692_4_ = 0xfffffffe;
  rgl_renderer._52696_4_ = 0xfffffffe;
  rgl_renderer._52700_4_ = 0xfffffffe;
  rgl_renderer._52704_4_ = 0xfffffffe;
  rgl_renderer._52708_4_ = 0xfffffffe;
  rgl_renderer._52712_4_ = 0;
  rgl_renderer._52688_4_ = 0;
  rgl_renderer._52716_4_ = 0;
                    /* try { // try from 009e0283 to 009e0287 has its CatchHandler @ 009e1c37 */
  rglString::rglString((rglString *)(rgl_renderer + 0xce00));
  rgl_renderer._52720_8_ = 0;
  rgl_renderer._52892_4_ = 0xfffffffe;
  rgl_renderer._52896_4_ = 0xfffffffe;
  rgl_renderer._52900_4_ = 0xfffffffe;
  rgl_renderer._52904_4_ = 0xfffffffe;
  rgl_renderer._52908_4_ = 0xfffffffe;
  rgl_renderer._52912_4_ = 0;
  rgl_renderer._52888_4_ = 0;
  rgl_renderer._52916_4_ = 0;
                    /* try { // try from 009e02e8 to 009e02ec has its CatchHandler @ 009e1c2f */
  rglString::rglString((rglString *)(rgl_renderer + 0xcec8));
  rgl_renderer._52920_8_ = 0;
  rgl_renderer._53092_4_ = 0xfffffffe;
  rgl_renderer._53096_4_ = 0xfffffffe;
  rgl_renderer._53100_4_ = 0xfffffffe;
  rgl_renderer._53104_4_ = 0xfffffffe;
  rgl_renderer._53108_4_ = 0xfffffffe;
  rgl_renderer._53112_4_ = 0;
  rgl_renderer._53088_4_ = 0;
  rgl_renderer._53116_4_ = 0;
                    /* try { // try from 009e034d to 009e0351 has its CatchHandler @ 009e1c27 */
  rglString::rglString((rglString *)(rgl_renderer + 0xcfb0));
  rgl_renderer._53152_8_ = 0;
  rgl_renderer._53324_4_ = 0xfffffffe;
  rgl_renderer._53328_4_ = 0xfffffffe;
  rgl_renderer._53332_4_ = 0xfffffffe;
  rgl_renderer._53336_4_ = 0xfffffffe;
  rgl_renderer._53340_4_ = 0xfffffffe;
  rgl_renderer._53344_4_ = 0;
  rgl_renderer._53320_4_ = 0;
  rgl_renderer._53348_4_ = 0;
                    /* try { // try from 009e03b2 to 009e03b6 has its CatchHandler @ 009e1c1f */
  rglString::rglString((rglString *)(rgl_renderer + 0xd078));
  rgl_renderer._53352_8_ = 0;
  rgl_renderer._53524_4_ = 0xfffffffe;
  rgl_renderer._53528_4_ = 0xfffffffe;
  rgl_renderer._53532_4_ = 0xfffffffe;
  rgl_renderer._53536_4_ = 0xfffffffe;
  rgl_renderer._53540_4_ = 0xfffffffe;
  rgl_renderer._53544_4_ = 0;
  rgl_renderer._53520_4_ = 0;
  rgl_renderer._53548_4_ = 0;
                    /* try { // try from 009e0417 to 009e041b has its CatchHandler @ 009e1c17 */
  rglString::rglString((rglString *)(rgl_renderer + 0xd140));
  rgl_renderer._53552_8_ = 0;
  rgl_renderer._53724_4_ = 0xfffffffe;
  rgl_renderer._53728_4_ = 0xfffffffe;
  rgl_renderer._53732_4_ = 0xfffffffe;
  rgl_renderer._53736_4_ = 0xfffffffe;
  rgl_renderer._53740_4_ = 0xfffffffe;
  rgl_renderer._53744_4_ = 0;
  rgl_renderer._53720_4_ = 0;
  rgl_renderer._53748_4_ = 0;
                    /* try { // try from 009e047c to 009e0480 has its CatchHandler @ 009e1c0f */
  rglString::rglString((rglString *)(rgl_renderer + 0xd208));
  rgl_renderer._53752_8_ = 0;
  rgl_renderer._53924_4_ = 0xfffffffe;
  rgl_renderer._53928_4_ = 0xfffffffe;
  rgl_renderer._53932_4_ = 0xfffffffe;
  rgl_renderer._53936_4_ = 0xfffffffe;
  rgl_renderer._53940_4_ = 0xfffffffe;
  rgl_renderer._53944_4_ = 0;
  rgl_renderer._53920_4_ = 0;
  rgl_renderer._53948_4_ = 0;
                    /* try { // try from 009e04e1 to 009e04e5 has its CatchHandler @ 009e1c05 */
  rglString::rglString((rglString *)(rgl_renderer + 0xd2d0));
  rgl_renderer._53952_8_ = 0;
  rgl_renderer._54124_4_ = 0xfffffffe;
  rgl_renderer._54128_4_ = 0xfffffffe;
  rgl_renderer._54132_4_ = 0xfffffffe;
  rgl_renderer._54136_4_ = 0xfffffffe;
  rgl_renderer._54140_4_ = 0xfffffffe;
  rgl_renderer._54144_4_ = 0;
  rgl_renderer._54120_4_ = 0;
  rgl_renderer._54148_4_ = 0;
                    /* try { // try from 009e0546 to 009e054a has its CatchHandler @ 009e1bcc */
  rglString::rglString((rglString *)(rgl_renderer + 0xd398));
  rgl_renderer._54152_8_ = 0;
  rgl_renderer._54324_4_ = 0xfffffffe;
  rgl_renderer._54328_4_ = 0xfffffffe;
  rgl_renderer._54332_4_ = 0xfffffffe;
  rgl_renderer._54336_4_ = 0xfffffffe;
  rgl_renderer._54340_4_ = 0xfffffffe;
  rgl_renderer._54344_4_ = 0;
  rgl_renderer._54320_4_ = 0;
  rgl_renderer._54348_4_ = 0;
                    /* try { // try from 009e05ab to 009e05af has its CatchHandler @ 009e1bc4 */
  rglString::rglString((rglString *)(rgl_renderer + 0xd460));
  rgl_renderer._54352_8_ = 0;
  rgl_renderer._54524_4_ = 0xfffffffe;
  rgl_renderer._54528_4_ = 0xfffffffe;
  rgl_renderer._54532_4_ = 0xfffffffe;
  rgl_renderer._54536_4_ = 0xfffffffe;
  rgl_renderer._54540_4_ = 0xfffffffe;
  rgl_renderer._54544_4_ = 0;
  rgl_renderer._54520_4_ = 0;
  rgl_renderer._54548_4_ = 0;
  rgl_renderer._54584_8_ = 0;
  rgl_renderer._54592_8_ = 0;
  rgl_renderer._54600_8_ = 0;
                    /* try { // try from 009e0631 to 009e0635 has its CatchHandler @ 009e1bbc */
  rglString::rglString((rglString *)(rgl_renderer + 0xd5e8));
  rgl_renderer._54744_8_ = 0;
  rgl_renderer._54916_4_ = 0xfffffffe;
  rgl_renderer._54920_4_ = 0xfffffffe;
  rgl_renderer._54924_4_ = 0xfffffffe;
  rgl_renderer._54928_4_ = 0xfffffffe;
  rgl_renderer._54932_4_ = 0xfffffffe;
  rgl_renderer._54936_4_ = 0;
  rgl_renderer._54912_4_ = 0;
  rgl_renderer._54940_4_ = 0;
  rgl_renderer._40_8_ = 0;
                    /* try { // try from 009e06a1 to 009e092c has its CatchHandler @ 009e1b17 */
  rgl_renderer._80_8_ = operator_new__(0x800);
  puVar3 = (undefined4 *)(rgl_renderer._80_8_ + 0x800);
  puVar2 = (undefined4 *)rgl_renderer._80_8_;
  do {
    *puVar2 = 0x3f800000;
    puVar2[1] = 0;
    puVar4 = puVar2 + 0x10;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0x3f800000;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0x3f800000;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[3] = 0;
    puVar2[7] = 0;
    puVar2[0xb] = 0;
    puVar2[0xf] = 0x3f800000;
    puVar2 = puVar4;
  } while (puVar3 != puVar4);
  rgl_renderer._48_4_ = 0;
  rgl_renderer._51448_4_ = 0;
  rgl_renderer._54960_4_ = 0;
  rgl_renderer._54964_4_ = 0;
  rgl_renderer._54968_8_ = 0;
  rgl_renderer._54976_8_ = 0;
  rgl_renderer._54984_4_ = 0xffffffff;
  rgl_renderer._51904_8_ = 0;
  rgl_renderer._51896_8_ = 0;
  rgl_renderer._156_8_ = 0;
  rgl_renderer._164_8_ = 0;
  rgl_renderer._172_8_ = 0;
  rgl_renderer._180_8_ = 0;
  rgl_renderer._53140_4_ = 0xffffffff;
  rgl_renderer._53136_4_ = 0xffffffff;
  rgl_renderer._53132_4_ = 0xffffffff;
  rgl_renderer._53128_4_ = 0xffffffff;
  rgl_renderer._53124_4_ = 0xffffffff;
  rgl_renderer._54576_4_ = 0xffffffff;
  rgl_renderer._53144_4_ = 0xffffffff;
  rgl_renderer._54564_4_ = 0xffffffff;
  rgl_renderer._54560_4_ = 0xffffffff;
  rgl_renderer._54556_4_ = 0xffffffff;
  rgl_renderer._54572_4_ = 0xffffffff;
  rgl_renderer._54568_4_ = 0xffffffff;
  rgl_renderer._54580_4_ = 0;
  rgl_renderer._54948_4_ = 0;
  rgl_renderer._54952_4_ = 0;
  rgl_renderer[0xd6ad] = 0;
  __s = operator_new(0x94800);
  memset(__s,0,0x94800);
  puVar3 = (undefined4 *)((long)__s + 0x40);
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar2 = puVar3 + 0x252;
    puVar3[-2] = 0xffffffff;
    puVar3[-1] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[2] = 0xffffffff;
    puVar3[3] = 0;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    puVar3 = puVar2;
  } while ((undefined4 *)((long)__s + 0x94840) != puVar2);
  if (rgl_renderer._51400_8_ == rgl_renderer._51408_8_) {
                    /* try { // try from 009e1a8b to 009e1a9a has its CatchHandler @ 009e1b17 */
    lVar7 = FUN_00ebb090(rgl_renderer._51392_8_,rgl_renderer._51400_8_,1,
                         "vector::_M_emplace_back_aux");
    __dest = (void *)FUN_00ebb0e0(lVar7);
    puVar1 = (undefined8 *)((rgl_renderer._51400_8_ - rgl_renderer._51392_8_) + (long)__dest);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = __s;
    }
    __n = rgl_renderer._51400_8_ - rgl_renderer._51392_8_;
    if ((long)__n >> 3 != 0) {
      memmove(__dest,(void *)rgl_renderer._51392_8_,__n);
    }
    if (rgl_renderer._51392_8_ != 0) {
      operator_delete((void *)rgl_renderer._51392_8_);
    }
    rgl_renderer._51408_8_ = (long)__dest + lVar7 * 8;
    rgl_renderer._51392_8_ = __dest;
    rgl_renderer._51400_8_ = (long)__dest + __n + 8;
  }
  else {
    if (rgl_renderer._51400_8_ != 0) {
      *(void **)rgl_renderer._51400_8_ = __s;
    }
    rgl_renderer._51400_8_ = rgl_renderer._51400_8_ + 8;
  }
  rgl_renderer._51416_4_ = 0;
  rgl_renderer._51420_4_ = 0;
  rglRenderer::reset_postfx_editor_vector((rglRenderer *)rgl_renderer,false);
  rgl_renderer._4_4_ = 0;
  rgl_renderer._0_4_ = 0;
  rgl_renderer._12_4_ = 0;
  rgl_renderer._8_4_ = 0;
  rgl_renderer._152_4_ = 0;
  rgl_renderer._144_8_ = 0;
  rgl_renderer[0xd6ac] = 0;
  __cxa_atexit(rglRenderer::~rglRenderer,rgl_renderer,&DAT_019dba08);
  _DAT_0448fe88 = 0;
  _DAT_0448fe90 = 0;
  puVar3 = (undefined4 *)&DAT_0448feb8;
  _DAT_0448fe98 = 0;
  _DAT_0448fea0 = 0;
  _DAT_0448fea8 = 0;
  _DAT_0448feb0 = 0;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 0x10;
  } while (puVar3 != (undefined4 *)&DAT_04490bb8);
  puVar1 = (undefined8 *)&DAT_0448fd58;
  for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + (ulong)bVar11 * -2 + 1;
  }
  DAT_0448fce8 = 0;
  DAT_0448fc04 = 0;
  _DAT_0448fd10 = 0x3f800000;
  _DAT_0448fd14 = 0;
  _DAT_0448fd18 = 0;
  _DAT_0448fd20 = 0;
  _DAT_0448fd24 = 0x3f800000;
  _DAT_0448fd28 = 0;
  _DAT_0448fd30 = 0;
  _DAT_0448fd34 = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  _DAT_0448fd38 = 0x3f800000;
  _DAT_0448fd40 = 0;
  _DAT_0448fd44 = 0;
  _DAT_0448fd48 = 0;
  _DAT_0448fd1c = 0;
  _DAT_0448fd2c = 0;
  _DAT_0448fd3c = 0;
  _DAT_0448fd4c = 0x3f800000;
  DAT_0448fe00 = 0;
  _DAT_0448fe08 = 0;
  _DAT_0448fe10 = 0;
  _DAT_0448fe18 = 0;
  _DAT_0448fe20 = 0;
  rgl_gc = 0;
  DAT_0448fc6c = 0;
  __cxa_atexit(rglGraphics_context::~rglGraphics_context,&rgl_gc,&DAT_019dba08);
  rglConfig::set_default_variables((rglConfig *)rgl_config);
  rgl_skel_body_manager = 0;
  DAT_0448fa88 = 0;
  _DAT_0448fa90 = 0;
  __cxa_atexit(rglSkel_body_manager::~rglSkel_body_manager,&rgl_skel_body_manager,&DAT_019dba08);
  rglString::rglString((rglString *)module_ini_options);
  module_ini_options._632_4_ = 0;
                    /* try { // try from 009e0b7d to 009e0b81 has its CatchHandler @ 009e1a65 */
  Module_ini_options::reset_to_default((Module_ini_options *)module_ini_options);
  __cxa_atexit(Module_ini_options::~Module_ini_options,module_ini_options,&DAT_019dba08);
  lVar7 = 0x1f;
  puVar9 = module_dirs;
  rglPhysicsManager::rglPhysicsManager((rglPhysicsManager *)rgl_physics_manager);
  __cxa_atexit(rglPhysicsManager::~rglPhysicsManager,rgl_physics_manager,&DAT_019dba08);
  rglIni_file::rglIni_file((rglIni_file *)module_info_ini);
  __cxa_atexit(rglIni_file::~rglIni_file,module_info_ini,&DAT_019dba08);
  rglIni_file::rglIni_file((rglIni_file *)compatibility_ini);
  __cxa_atexit(rglIni_file::~rglIni_file,compatibility_ini,&DAT_019dba08);
  rglIni_file::rglIni_file((rglIni_file *)game_variables_ini);
  __cxa_atexit(rglIni_file::~rglIni_file,game_variables_ini,&DAT_019dba08);
  rglConfig::set_default_variables((rglConfig *)temp_config);
  rglRender_context::rglRender_context((rglRender_context *)&DAT_040ff200);
  rgl_shadow_map = 0;
  DAT_040ff1e8 = 0;
  DAT_040ff1f0 = 0;
  DAT_040ff520 = 0;
  __cxa_atexit(rglShadowmap::~rglShadowmap,&rgl_shadow_map,&DAT_019dba08);
  do {
                    /* try { // try from 009e0c73 to 009e0c77 has its CatchHandler @ 009e1a2e */
    rglString::rglString((rglString *)puVar9);
    lVar7 = lVar7 + -1;
    puVar9 = puVar9 + 0x98;
  } while (lVar7 != -1);
  __cxa_atexit(FUN_00eba7c0,0,&DAT_019dba08);
  Basic_game::Basic_game((Basic_game *)basic_game);
  __cxa_atexit(Basic_game::~Basic_game,basic_game,&DAT_019dba08);
  cur_meta_mission._20_4_ = 0;
  cur_meta_mission._324_4_ = 0;
  cur_meta_mission._312_4_ = 0;
  cur_meta_mission._16_4_ = 0;
  cur_meta_mission._8_4_ = 0xffffffff;
  cur_meta_mission._0_4_ = 0xffffffff;
  cur_meta_mission._4_4_ = 0xffffffff;
  cur_meta_mission._316_4_ = 0xffffffff;
  cur_meta_mission._320_4_ = 0xffffffff;
  cur_meta_mission._36_4_ = 0;
  cur_meta_mission._28_4_ = 0;
  cur_meta_mission._12_4_ = 0xffffffff;
  cur_meta_mission._340_4_ = 0xffffffff;
  cur_meta_mission._344_4_ = 0xffffffff;
  cur_meta_mission._348_4_ = 0xffffffff;
  cur_meta_mission._60_4_ = 0;
  cur_meta_mission._360_4_ = 0;
  cur_meta_mission._704_4_ = 0;
  cur_meta_mission._708_4_ = 0;
  cur_meta_mission[0x2c8] = 0;
  cur_meta_mission[0x40] = 0;
  __cxa_atexit(Meta_mission::~Meta_mission,cur_meta_mission,&DAT_019dba08);
  puVar3 = &game_keys;
  do {
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    puVar3 = puVar3 + 2;
  } while (puVar3 != &DAT_040f56a0);
  puVar9 = item_modifiers;
  Game_keys::load_controls((Game_keys *)&game_keys);
  __cxa_atexit(Game_keys::~Game_keys,&game_keys,&DAT_019dba08);
  rglSound_manager::rglSound_manager((rglSound_manager *)rgl_sound_manager);
  __cxa_atexit(rglSound_manager::~rglSound_manager,rgl_sound_manager,&DAT_019dba08);
  Game_screen::Game_screen((Game_screen *)&game_screen);
  __cxa_atexit(Game_screen::~Game_screen,&game_screen,&DAT_019dba08);
  DAT_040f3f48 = 0;
  presentation_manager = 0;
  __cxa_atexit(Presentation_manager::~Presentation_manager,&presentation_manager,&DAT_019dba08);
  tableau_manager = 0;
  DAT_040f3ee8 = 0;
  _DAT_040f3ef0 = 0;
  DAT_040f3ef8 = 0;
  DAT_040f3f00 = 0;
  _DAT_040f3f08 = 0;
  __cxa_atexit(Tableau_manager::~Tableau_manager,&tableau_manager,&DAT_019dba08);
  __cxa_atexit(String_manager::~String_manager,&string_manager,&DAT_019dba08);
  DAT_040f3da8 = 0;
  script_manager = 0;
  __cxa_atexit(Script_manager::~Script_manager,&script_manager,&DAT_019dba08);
  Multiplayer_data::Multiplayer_data((Multiplayer_data *)&multiplayer_data);
  __cxa_atexit(Multiplayer_data::~Multiplayer_data,&multiplayer_data,&DAT_019dba08);
  map_valid_max = 0x42480000;
  DAT_03117e0c = 0x42480000;
  map_valid_min = 0xc2480000;
  DAT_03117e04 = 0xc2480000;
  do {
                    /* try { // try from 009e0f03 to 009e0f07 has its CatchHandler @ 009e1a29 */
    rglString::rglString((rglString *)puVar9);
                    /* try { // try from 009e0f0f to 009e0f13 has its CatchHandler @ 009e19de */
    rglString::rglString((rglString *)(puVar9 + 0x98));
    puVar9 = puVar9 + 0x138;
  } while ((rglString *)puVar9 != (rglString *)&rgl_DOF_mode_selected);
  __cxa_atexit(FUN_00eba7f0,0,&DAT_019dba08);
  actions = 0;
  lVar7 = 0xe;
  prVar10 = (rglString *)&DAT_0215bb78;
  __cxa_atexit(Action_set::~Action_set,&actions,&DAT_019dba08);
  Game_sounds::Game_sounds((Game_sounds *)&game_sounds);
  __cxa_atexit(Game_sounds::~Game_sounds,&game_sounds,&DAT_019dba08);
  rglString::rglString((rglString *)rgl_selected_postfx_params);
  rgl_selected_postfx_params._152_4_ = 0;
  rgl_selected_postfx_params._156_4_ = 0;
  rgl_selected_postfx_params._160_4_ = 0x42800000;
  rgl_selected_postfx_params._164_4_ = 0x3f800000;
  rgl_selected_postfx_params._168_4_ = 0x3f800000;
  rgl_selected_postfx_params._172_4_ = 0x3f800000;
  rgl_selected_postfx_params._176_4_ = 0x3f800000;
  rgl_selected_postfx_params._180_4_ = 0x3f99999a;
  rgl_selected_postfx_params._184_4_ = 0x3f8ccccd;
  rgl_selected_postfx_params._188_4_ = 0x3f000000;
  rgl_selected_postfx_params._192_4_ = 0x3f800000;
  rgl_selected_postfx_params._196_4_ = 0x3f800000;
  rgl_selected_postfx_params._200_4_ = 0x3f800000;
  rgl_selected_postfx_params._204_4_ = 0x3f800000;
  __cxa_atexit(rglPostFX_params::~rglPostFX_params,rgl_selected_postfx_params,&DAT_019dba08);
  do {
                    /* try { // try from 009e102d to 009e1031 has its CatchHandler @ 009e19ab */
    rglString::rglString(prVar10);
    lVar7 = lVar7 + -1;
    prVar10 = prVar10 + 0xc0;
  } while (lVar7 != -1);
  DAT_030edd18 = 0;
  DAT_030edd28 = 0x1000;
  puVar3 = &DAT_030f5a08;
  DAT_030edd20 = 0;
  DAT_030ee130 = 0;
  DAT_030ee140 = 0x800;
  DAT_030ee138 = 0;
  DAT_030ee548 = 0;
  DAT_030ee558 = 0x40000;
  DAT_030ee550 = 0;
  DAT_030ee960 = 0;
  DAT_030ee970 = 0x400;
  DAT_030ee968 = 0;
  do {
    puVar2 = puVar3 + 0x270;
    puVar4 = puVar3;
    do {
      puVar4[0xc] = 0;
      *puVar4 = 0;
      puVar3 = puVar4 + 0xd;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4 = puVar3;
    } while (puVar3 != puVar2);
  } while (puVar3 != (undefined4 *)&DAT_03112e08);
                    /* try { // try from 009e112b to 009e112f has its CatchHandler @ 009e18e4 */
  rglString::rglString((rglString *)&DAT_031142c8);
  _DAT_030eedac = 0x3e4ccccd;
  _DAT_030eedb0 = 0x3e4ccccd;
  _DAT_030eedb4 = 0x3e4ccccd;
  _DAT_030eedc4 = CONCAT44(uRam00000000030eedb8,0x3e4ccccd);
  _DAT_031143a8 = 0;
  _DAT_031143b0 = 0;
  _DAT_031143b8 = 0;
  _DAT_030eedbc = 0x3e4ccccd3e4ccccd;
  _DAT_031143c8 = 0;
  _DAT_031143d0 = 0;
  puVar3 = &DAT_0215bc10;
  _DAT_031143d8 = 0;
  _DAT_031143e0 = 0;
  _DAT_031143e8 = 0;
  _DAT_031143f0 = 0;
  DAT_030edd10 = 0x40000000;
  DAT_030eee00 = 0x28;
  _DAT_030eedcc = 0x3f19999a;
  _DAT_030eedd0 = 0x3f0ccccd;
  _DAT_030eedd4 = 0x3f000000;
  DAT_030eee05 = 0;
  DAT_030eee04 = 0;
  _DAT_0215c6c8 = 0;
  _DAT_0215c6cc = 2;
  puVar1 = &DAT_03112fb8;
  do {
    puVar6 = puVar1 + 0x19;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined8 *)(puVar3 + 4) = 0;
    *(undefined8 *)(puVar3 + 6) = 0;
    puVar3[8] = 0x3f800000;
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar5 = puVar1 + 5;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1 = puVar5;
    } while (puVar6 != puVar5);
    puVar3 = puVar3 + 0x30;
    puVar1 = puVar6;
  } while (puVar6 != (undefined8 *)&DAT_03113b70);
  puVar1 = (undefined8 *)&terrain_gen;
  do {
    puVar1[0x1f6e72] = 0;
    puVar1[0x1f6e73] = 0;
    puVar6 = puVar1 + 5;
    puVar1[0x1f6e74] = 0;
    puVar1[0x1f6e75] = 0;
    puVar1[0x1f6e76] = 0;
    puVar1 = puVar6;
  } while (puVar6 != &DAT_0215bc28);
  lVar7 = 10;
  puVar9 = ground_specs;
  DAT_030ee548 = 0;
  _DAT_030ee55c = 0;
  DAT_030edd18 = 0;
  _DAT_030edd2c = 0;
  DAT_030ee130 = 0;
  _DAT_030ee144 = 0;
  DAT_030ee960 = 0;
  _DAT_030ee974 = 0;
  DAT_03112e0c = 0;
  DAT_03112e10 = 0;
  __cxa_atexit(Terrain_generator::~Terrain_generator,&terrain_gen,&DAT_019dba08);
  do {
                    /* try { // try from 009e1370 to 009e1374 has its CatchHandler @ 009e1978 */
    rglString::rglString((rglString *)puVar9);
    lVar7 = lVar7 + -1;
    puVar9 = puVar9 + 0xc0;
  } while (lVar7 != -1);
  __cxa_atexit(FUN_00eba830,0,&DAT_019dba08);
  DAT_0215b308 = 0;
  game_mesh_manager = 0;
  prVar10 = (rglString *)(conversation_man + 0x40);
  __cxa_atexit(Game_mesh_manager::~Game_mesh_manager,&game_mesh_manager,&DAT_019dba08);
  puVar1 = (undefined8 *)&DAT_0215a7b8;
  for (lVar7 = 0x60; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + (ulong)bVar11 * -2 + 1;
  }
  DAT_0215a698 = 0;
  _DAT_0215a6a0 = 0;
  _DAT_0215a6a8 = 0;
  lVar7 = 0x3ff;
  __cxa_atexit(Face_generator::~Face_generator,&face_gen,&DAT_019dba08);
  psys_manager = 0;
  DAT_0215a648 = 0;
  __cxa_atexit(Particle_system_manager::~Particle_system_manager,&psys_manager,&DAT_019dba08);
  do {
                    /* try { // try from 009e1443 to 009e1447 has its CatchHandler @ 009e189f */
    rglString::rglString(prVar10);
    lVar7 = lVar7 + -1;
    prVar10 = prVar10 + 0xa8;
  } while (lVar7 != -1);
  prVar10 = (rglString *)(conversation_man + 0x2a040);
  lVar7 = 0x3ff;
  do {
                    /* try { // try from 009e146b to 009e146f has its CatchHandler @ 009e186b */
    rglString::rglString(prVar10);
    lVar7 = lVar7 + -1;
    prVar10 = prVar10 + 0xa8;
  } while (lVar7 != -1);
                    /* try { // try from 009e1486 to 009e148a has its CatchHandler @ 009e181f */
  rglString::rglString((rglString *)(conversation_man + 0x54038));
  lVar7 = 0x29;
  puVar9 = skills;
  conversation_man._8_8_ = 0;
  __cxa_atexit(Conversation_manager::~Conversation_manager,conversation_man,&DAT_019dba08);
  do {
                    /* try { // try from 009e14bb to 009e14bf has its CatchHandler @ 009e1815 */
    rglString::rglString((rglString *)puVar9);
                    /* try { // try from 009e14ca to 009e14ce has its CatchHandler @ 009e181a */
    rglString::rglString((rglString *)(puVar9 + 0x98));
                    /* try { // try from 009e14d6 to 009e14da has its CatchHandler @ 009e17b7 */
    rglString::rglString((rglString *)(puVar9 + 0x130));
    lVar7 = lVar7 + -1;
    puVar9 = puVar9 + 0x1e0;
  } while (lVar7 != -1);
  __cxa_atexit(FUN_00ebb170,0,&DAT_019dba08);
  Steam_manager::Steam_manager((Steam_manager *)steam_manager);
  __cxa_atexit(Steam_manager::~Steam_manager,steam_manager,&DAT_019dba08);
  Achievement_manager::Achievement_manager((Achievement_manager *)achievement_manager);
  __cxa_atexit(Achievement_manager::~Achievement_manager,achievement_manager,&DAT_019dba08);
  rglString::rglString((rglString *)mod_dir);
  __cxa_atexit(rglString::~rglString,mod_dir,&DAT_019dba08);
  rglString::rglString((rglString *)selected_module_name);
  __cxa_atexit(rglString::~rglString,selected_module_name,&DAT_019dba08);
  rglString::rglString((rglString *)last_module_name);
  __cxa_atexit(rglString::~rglString,last_module_name,&DAT_019dba08);
  rglString::rglString((rglString *)command_line_module_name);
  __cxa_atexit(rglString::~rglString,command_line_module_name,&DAT_019dba08);
  __cxa_atexit(rglCritical_section::~rglCritical_section,texture_load_critical_section,&DAT_019dba08
              );
  __cxa_atexit(rglCritical_section::~rglCritical_section,texture_create_critical_section,
               &DAT_019dba08);
  __cxa_atexit(rglCritical_section::~rglCritical_section,directx_cs,&DAT_019dba08);
  __cxa_atexit(rglCritical_section::~rglCritical_section,directx_buffer_cs,&DAT_019dba08);
  __cxa_atexit(rglCritical_section::~rglCritical_section,using_call_vectors_cs,&DAT_019dba08);
  directx_calls = 0;
  DAT_020fd408 = 0;
  _DAT_020fd410 = 0;
  __cxa_atexit(std::vector<directx_thread_call,std::allocator<directx_thread_call>>::~vector,
               &directx_calls,&DAT_019dba08);
  DAT_044de580 = &DAT_044de590;
  FUN_00ebafc0(&DAT_044de580,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/","");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_044de580,&DAT_019dba08);
  Application::Application((Application *)&app);
  __cxa_atexit(Application::~Application,&app,&DAT_019dba08);
  CMyD3DApplication::CMyD3DApplication((CMyD3DApplication *)application);
  __cxa_atexit(CMyD3DApplication::~CMyD3DApplication,application,&DAT_019dba08);
  edit_window_data._0_4_ = 0xffffffff;
  edit_window_data._8_4_ = 0xffffffff;
  edit_window_data._4_4_ = 0;
  return;
}


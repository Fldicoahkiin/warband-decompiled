// rglRenderer::restore_resources()  Linux 0xed70d0

/* rglRenderer::restore_resources() */

void __thiscall rglRenderer::restore_resources(rglRenderer *this)

{
  long lVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  rglString arStack_a8 [152];
  long local_10;
  
  *(undefined4 *)(this + 0xd6b0) = 0;
  *(undefined4 *)(this + 0xd6b4) = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  glClearColor(0,0,0,0x3f800000);
  glDepthMask(1);
  glClear(0x4100);
  if ((DAT_0448fe70 != 0) && (*(char *)(DAT_0448fe70 + 5) == '\0')) {
    glDepthMask(0);
  }
  *(int *)(this + 0xc8f8) = *(int *)(this + 0xc8f8) + 1;
  rglString::rglString(arStack_a8,"render_to_depth_shader");
                    /* try { // try from 00ed7164 to 00ed7168 has its CatchHandler @ 00ed730a */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x58) = uVar2;
  rglString::~rglString(arStack_a8);
  rglString::rglString(arStack_a8,"render_to_depth_skin_shader");
                    /* try { // try from 00ed718f to 00ed7193 has its CatchHandler @ 00ed72f8 */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x60) = uVar2;
  rglString::~rglString(arStack_a8);
  rglString::rglString(arStack_a8,"render_to_depth_biased_shader");
                    /* try { // try from 00ed71ba to 00ed71be has its CatchHandler @ 00ed72f6 */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x68) = uVar2;
  rglString::~rglString(arStack_a8);
  rglString::rglString(arStack_a8,"render_character_shadow");
                    /* try { // try from 00ed71e5 to 00ed71e9 has its CatchHandler @ 00ed72f1 */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x70) = uVar2;
  rglString::~rglString(arStack_a8);
  rglString::rglString(arStack_a8,"render_character_shadow_with_skin");
                    /* try { // try from 00ed7210 to 00ed7214 has its CatchHandler @ 00ed730e */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x78) = uVar2;
  rglString::~rglString(arStack_a8);
  rglString::rglString(arStack_a8,"render_to_light_depth_shader");
                    /* try { // try from 00ed723b to 00ed723f has its CatchHandler @ 00ed730c */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x80) = uVar2;
  rglString::~rglString(arStack_a8);
  rglString::rglString(arStack_a8,"render_to_light_depth_skin_shader");
                    /* try { // try from 00ed7269 to 00ed726d has its CatchHandler @ 00ed7310 */
  uVar2 = rglResource_manager::get_shader((rglResource_manager *)rgl_rm,arStack_a8,true);
  *(undefined8 *)(this + 0x88) = uVar2;
  rglString::~rglString(arStack_a8);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0xd6b8) = 0;
  *(undefined8 *)(this + 0xd6c0) = 0;
  *(undefined4 *)(this + 0xd6c8) = 0xffffffff;
  *(undefined4 *)(this + 0xcacc) = 3;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  if (local_10 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


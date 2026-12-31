// directx_thread_step_inner(void*)  Linux 0xec46b0

/* directx_thread_step_inner(void*) */

char directx_thread_step_inner(void *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  long in_FS_OFFSET;
  bool local_3ed;
  uint local_3ec;
  rglString local_3e8 [20];
  int local_3d4;
  rglString local_348 [160];
  rglString local_2a8 [160];
  rglString local_208 [160];
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_3ed = param_1 == (void *)0x0;
  process_all_directx_calls(&local_3ed);
  cVar7 = local_3ed;
  if (((main_context != 0) && (DAT_0448fe00 != 0)) && (application[0x10] == '\0')) {
    if (local_3ed == false) goto LAB_00ec471b;
    if (application[0x11] == '\0') {
      rgl_renderer._48_4_ = rgl_renderer._48_4_ + 1;
      CMyD3DApplication::update_screen_info();
      glViewport(0,0,DAT_020b0e18,DAT_020b0e1c);
      if ((int)rgl_renderer._51916_4_ < 1) {
        uVar5 = 0x100;
      }
      else {
        uVar5 = 0x4100;
        glClearColor();
      }
      glDepthMask(1);
      glClear(uVar5);
      if ((DAT_0448fe70 != 0) && (*(char *)(DAT_0448fe70 + 5) == '\0')) {
        glDepthMask(0);
      }
      cVar2 = rglRenderer::render_all((rglRenderer *)rgl_renderer,(rglRender_context *)0x0);
      if ((cVar2 != '\0') && (rgl_config._180_4_ != 0)) {
        local_3ec = local_3ec & 0xffffff00;
        CD3DFont::BeginRendering((bool *)application._256_8_);
        glViewport(0,0,DAT_020b0e18,DAT_020b0e1c);
        local_3ec = 0x40000000;
        rglString::rglString(local_c8,application + 0x96);
                    /* try { // try from 00ec4845 to 00ec4849 has its CatchHandler @ 00ec4d49 */
        CD3DFont::DrawText(0,application._256_8_,&local_3ec,0xffffff00,local_c8,0);
        rglString::~rglString(local_c8);
        if ((rgl_config._204_4_ != 0) || (rgl_config._196_4_ != 0)) {
          if ((DAT_044de568 == '\0') && (iVar3 = __cxa_guard_acquire(&DAT_044de568), iVar3 != 0)) {
                    /* try { // try from 00ec4cb4 to 00ec4cb8 has its CatchHandler @ 00ec4d03 */
            rglString::rglString((rglString *)&DAT_044de320);
            __cxa_guard_release(&DAT_044de568);
            __cxa_atexit(rglString::~rglString,&DAT_044de320,&DAT_019dba08);
          }
          rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00ec48a7 to 00ec48ab has its CatchHandler @ 00ec4d2a */
          rglString::operator=((rglString *)&DAT_044de320,(rglString *)(rgl_debug_dx_copy + 0xb0));
          rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
          uVar1 = DAT_044de334;
          glViewport(0,0,DAT_020b0e18,DAT_020b0e1c);
          rglString::rglString(local_3e8);
          if (0 < (int)uVar1) {
            uVar6 = 0;
            do {
              pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6);
                    /* try { // try from 00ec4907 to 00ec497d has its CatchHandler @ 00ec4d44 */
              if ((*pcVar4 == ';') ||
                 (pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6),
                 *pcVar4 == '\n')) {
                if (0 < local_3d4) {
                  pcVar4 = (char *)rglString::char_p(local_3e8);
                  rglString::rglString(local_348,pcVar4);
                    /* try { // try from 00ec49a0 to 00ec49a4 has its CatchHandler @ 00ec4ce1 */
                  CD3DFont::DrawText(application._256_8_,&local_3ec,0xff64ff64,local_348,0);
                  rglString::~rglString(local_348);
                    /* try { // try from 00ec49bc to 00ec4a11 has its CatchHandler @ 00ec4d44 */
                  rglString::operator=(local_3e8,"");
                }
                local_3ec = 0x40000000;
              }
              else {
                pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6);
                    /* try { // try from 00ec4aa1 to 00ec4ae6 has its CatchHandler @ 00ec4d44 */
                if ((*pcVar4 == '<') &&
                   ((pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6 + 1),
                    *pcVar4 == 'c' &&
                    (pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6 + 2),
                    *pcVar4 == ':')))) {
                  if (0 < local_3d4) {
                    pcVar4 = (char *)rglString::char_p(local_3e8);
                    rglString::rglString(local_2a8,pcVar4);
                    /* try { // try from 00ec4b09 to 00ec4b0d has its CatchHandler @ 00ec4d61 */
                    CD3DFont::DrawText(application._256_8_,&local_3ec,0xff64ff64,local_2a8,0);
                    rglString::~rglString(local_2a8);
                    /* try { // try from 00ec4b25 to 00ec4b85 has its CatchHandler @ 00ec4d44 */
                    rglString::operator=(local_3e8,"");
                  }
                  pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6 + 4);
                  uVar5 = 0xff64ff64;
                  if ((byte)(*pcVar4 + 0x9eU) < 0x18) {
                    uVar5 = *(undefined4 *)(&DAT_0142d080 + (ulong)(byte)(*pcVar4 + 0x9eU) * 4);
                  }
                  uVar6 = uVar6 + 5;
                  if ((int)uVar6 < (int)uVar1) {
                    do {
                      pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6);
                      if (*pcVar4 == '>') break;
                      pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6);
                      if ((*pcVar4 == ';') ||
                         (pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6),
                         *pcVar4 == '\n')) {
                        if (0 < local_3d4) {
                          pcVar4 = (char *)rglString::char_p(local_3e8);
                          rglString::rglString(local_208,pcVar4);
                    /* try { // try from 00ec4c6d to 00ec4c71 has its CatchHandler @ 00ec4d8b */
                          CD3DFont::DrawText(application._256_8_,&local_3ec,uVar5,local_208,0);
                          rglString::~rglString(local_208);
                    /* try { // try from 00ec4c89 to 00ec4c8d has its CatchHandler @ 00ec4d44 */
                          rglString::operator=(local_3e8,"");
                        }
                        local_3ec = 0x40000000;
                      }
                      else {
                        pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6);
                        rglString::append(local_3e8,*pcVar4);
                      }
                      uVar6 = uVar6 + 1;
                    } while (uVar6 != uVar1);
                  }
                  if (0 < local_3d4) {
                    pcVar4 = (char *)rglString::char_p(local_3e8);
                    rglString::rglString(local_168,pcVar4);
                    /* try { // try from 00ec4ba6 to 00ec4baa has its CatchHandler @ 00ec4d76 */
                    CD3DFont::DrawText(application._256_8_,&local_3ec,uVar5,local_168,0);
                    rglString::~rglString(local_168);
                    /* try { // try from 00ec4bc2 to 00ec4c4c has its CatchHandler @ 00ec4d44 */
                    rglString::operator=(local_3e8,"");
                  }
                }
                else {
                  pcVar4 = (char *)rglString::operator[]((rglString *)&DAT_044de320,uVar6);
                  rglString::append(local_3e8,*pcVar4);
                }
              }
              uVar6 = uVar6 + 1;
            } while ((int)uVar6 < (int)uVar1);
          }
          if (0 < local_3d4) {
            pcVar4 = (char *)rglString::char_p(local_3e8);
            rglString::rglString(local_c8,pcVar4);
                    /* try { // try from 00ec4a34 to 00ec4a38 has its CatchHandler @ 00ec4d18 */
            CD3DFont::DrawText(application._256_8_,&local_3ec,0xff64ff64,local_c8,0);
            rglString::~rglString(local_c8);
          }
          rglString::~rglString(local_3e8);
        }
        CD3DFont::EndRendering();
      }
      if (tableau_rendered_this_frame == '\0') {
        SDL_GL_SwapWindow(main_window);
      }
      tableau_rendered_this_frame = '\0';
      goto LAB_00ec471b;
    }
  }
  cVar7 = '\0';
LAB_00ec471b:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar7;
}


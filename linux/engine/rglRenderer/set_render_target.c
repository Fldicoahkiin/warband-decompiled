// rglRenderer::set_render_target(rglTexture*, rglTexture*, int)  Linux 0xe279c0

/* rglRenderer::set_render_target(rglTexture*, rglTexture*, int) */

bool __thiscall
rglRenderer::set_render_target
          (rglRenderer *this,rglTexture *param_1,rglTexture *param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  bool bVar3;
  timespec local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(rglTexture **)(this + 0xd6b8) == param_1) && (*(int *)(this + 0xd6c8) == param_3)) {
    bVar3 = *(rglTexture **)(this + 0xd6c0) != param_2;
    goto LAB_00e27a8d;
  }
  if (param_1 == (rglTexture *)0x0) {
LAB_00e27ae8:
    param_1 = (rglTexture *)0x0;
    (*__glewBindFramebuffer)(0x8d40,0);
    glViewport(0,0,DAT_020b0e18,DAT_020b0e1c);
  }
  else {
    if (param_1[0xac] == (rglTexture)0x0) {
      if (((byte)param_1[0xbb] & 0x20) == 0) {
        local_48.tv_sec = 0;
        local_48.tv_nsec = 10000000;
        nanosleep(&local_48,(timespec *)0x0);
      }
      rglTexture::restore_Imp(param_1);
      if (param_1[0xac] == (rglTexture)0x0) {
        rgl_post_warning_line("set_render_target fails: Could not restore render target texture");
        *(undefined4 *)(this + 0xcacc) = 1;
        goto LAB_00e27ae8;
      }
    }
    if (*(int *)(param_1 + 0xb4) == 3) {
      failedAssert("/home/taleworlds/Develop/MBExp/rgl/rglRenderer.cpp",0x135c,
                   "Not implemented yet!");
    }
    else {
      (*__glewBindFramebuffer)(0x8d40,DAT_0448fd00);
      pcVar1 = __glewFramebufferTexture2D;
      uVar2 = rglTexture::get_cur_handle0(param_1);
      (*pcVar1)(0x8d40,0x8ce0,0xde1,uVar2,0);
      (*__glewFramebufferRenderbuffer)(0x8d40,0x8d00,0x8d41,*(undefined4 *)(param_1 + 0x108));
      glViewport(0,0,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
    }
  }
  *(rglTexture **)(this + 0xd6b8) = param_1;
  *(int *)(this + 0xd6c8) = param_3;
  bVar3 = true;
LAB_00e27a8d:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


// rglRenderer::set_render_target(rglTexture*, rglTexture*, int)  macOS 0x1008f386c

/* WARNING: Removing unreachable block (ram,0x0001008f38bd) */

void FUN_1008f386c(long param_1,long param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  timespec local_38;
  
  if ((*(long *)(param_1 + 0xd618) == param_2) && (*(int *)(param_1 + 0xd628) == param_4)) {
    return;
  }
  if (param_2 == 0) {
LAB_1008f395a:
    param_2 = 0;
    (**(code **)PTR____glewBindFramebuffer_100c10670)(0x8d40,0);
    uVar2 = DAT_10383ad9c;
    uVar1 = DAT_10383ad98;
  }
  else {
    if (*(char *)(param_2 + 0xac) == '\0') {
      if ((*(byte *)(param_2 + 0xbb) & 0x20) == 0) {
        local_38.tv_sec = 0;
        local_38.tv_nsec = 10000000;
        _nanosleep(&local_38,(timespec *)0x0);
      }
      FUN_100905d84(param_2);
      if (*(char *)(param_2 + 0xac) == '\0') {
        FUN_100a670f3("set_render_target fails: Could not restore render target texture");
        *(undefined4 *)(param_1 + 0xca2c) = 1;
        goto LAB_1008f395a;
      }
    }
    if (*(int *)(param_2 + 0xb4) == 3) {
      _pthread_self();
      goto LAB_1008f39c3;
    }
    (**(code **)PTR____glewBindFramebuffer_100c10670)(0x8d40,DAT_1014b2680);
    if (((*(byte *)(param_2 + 0xbb) & 0x10) == 0) || (*(int *)(param_2 + 0xf4) != 2)) {
      if (*(char *)(param_2 + 0xac) == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = **(undefined4 **)(param_2 + 0xd8);
      }
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0xf8);
    }
    (**(code **)PTR____glewFramebufferTexture2D_100c106f0)(0x8d40,0x8ce0,0xde1,uVar2,0);
    (**(code **)PTR____glewFramebufferRenderbuffer_100c106e8)
              (0x8d40,0x8d00,0x8d41,*(undefined4 *)(param_2 + 0x108));
    uVar2 = *(undefined4 *)(param_2 + 0xc4);
    uVar1 = *(undefined4 *)(param_2 + 0xc0);
  }
  _glViewport(0,0,uVar1,uVar2);
LAB_1008f39c3:
  *(long *)(param_1 + 0xd618) = param_2;
  *(int *)(param_1 + 0xd628) = param_4;
  return;
}


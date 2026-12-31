// FUN_00e2d030  Linux 0xe2d030

void FUN_00e2d030(rglRenderer *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  rglOpenGL_effect *this;
  undefined1 auVar3 [12];
  uint uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  ulong *puVar8;
  int iVar9;
  rglTexture *this_00;
  int *piVar10;
  undefined8 *puVar11;
  long in_FS_OFFSET;
  float fVar12;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  rglRenderer::set_render_target(param_1,(rglTexture *)*param_3,(rglTexture *)0x0,-1);
  if (*param_3 == 0) {
    if (*(char *)((long)param_2 + 0x241) == '\0') {
      glViewport(*(undefined4 *)(param_2 + 0x10),
                 *(int *)(param_2 + 0x13) -
                 (*(int *)((long)param_2 + 0x84) + *(int *)((long)param_2 + 0x8c)),
                 *(undefined4 *)(param_2 + 0x11));
    }
    else {
      glViewport(*(undefined4 *)((long)param_2 + 0x9c),
                 *(int *)((long)param_2 + 0xb4) -
                 (*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x15)),
                 *(undefined4 *)((long)param_2 + 0xa4));
    }
  }
  iVar9 = (int)param_3[0x15];
  if (iVar9 == 0) {
    pcVar7 = (char *)rglString::char_p((rglString *)(param_3 + 2));
    iVar9 = rglOpenGL_effect::GetTechniqueByName(*(rglOpenGL_effect **)(param_1 + 0xcac0),pcVar7);
    *(int *)(param_3 + 0x15) = iVar9;
  }
  lVar6 = *(long *)(param_1 + 0xcac0);
  *(int *)(param_1 + 0x40) = iVar9;
  *(int *)(lVar6 + 0x3bc) = iVar9;
  *(undefined8 *)(lVar6 + 0x3b0) = 0;
  *(undefined4 *)(lVar6 + 0x3b8) = 0;
  (*__glewUseProgram)();
  lVar6 = *(long *)(param_1 + 0xcac0);
  if (*(long *)(param_1 + 0xcac0) == 0) {
    lVar6 = g_pEffect;
  }
  (*__glewUseProgram)(*(undefined4 *)(lVar6 + 0x3bc));
  (*__glewBindBuffer)(0x8892,DAT_0448fd08);
  (*__glewEnableVertexAttribArray)(0);
  (*__glewVertexAttribPointer)(0,3,0x1406,0,0xc,0);
  if ((rgl_gc & 2) != 0) {
    (*__glewDisableVertexAttribArray)(1);
  }
  if ((rgl_gc & 4) != 0) {
    (*__glewDisableVertexAttribArray)(2);
  }
  if ((rgl_gc & 8) != 0) {
    (*__glewDisableVertexAttribArray)(3);
  }
  if ((rgl_gc & 0x10) != 0) {
    (*__glewDisableVertexAttribArray)(4);
  }
  if ((rgl_gc & 0x20) != 0) {
    (*__glewDisableVertexAttribArray)(5);
  }
  if ((rgl_gc & 0x40) != 0) {
    (*__glewDisableVertexAttribArray)(6);
  }
  if ((rgl_gc & 0x80) != 0) {
    (*__glewDisableVertexAttribArray)(7);
  }
  if ((rgl_gc & 0x100) != 0) {
    (*__glewDisableVertexAttribArray)(8);
  }
  rgl_gc = 1;
  if (0 < *(int *)((long)param_3 + 0xc4)) {
    piVar10 = (int *)((long)param_3 + 0xac);
    puVar11 = &DAT_0448fdd8;
    iVar9 = 0;
    do {
      iVar5 = *piVar10;
      if (iVar5 != -2) {
        if (iVar5 == -1) {
          this_00 = (rglTexture *)*param_2;
        }
        else if (iVar5 == -3) {
          this_00 = (rglTexture *)param_2[1];
        }
        else {
          this_00 = (rglTexture *)**(undefined8 **)(param_2[4] + (long)iVar5 * 8);
        }
        if (this_00 != (rglTexture *)0x0) {
          uVar2 = *puVar11;
          uVar4 = rglTexture::get_cur_handle0(this_00);
          rglGraphics_context::set_sampler_state
                    (0x448fc00,iVar9,(SamplerState *)(ulong)uVar4,(uint)uVar2);
        }
      }
      iVar9 = iVar9 + 1;
      piVar10 = piVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar9 < *(int *)((long)param_3 + 0xc4));
  }
  if (*param_3 == 0) {
    iVar9 = *(int *)(param_2 + 0x11);
    iVar5 = *(int *)((long)param_2 + 0x8c);
    if (*(char *)((long)param_2 + 0x241) != '\0') {
      iVar9 = *(int *)((long)param_2 + 0xa4);
      iVar5 = *(int *)(param_2 + 0x15);
    }
  }
  else {
    iVar9 = (int)param_3[1];
    iVar5 = *(int *)((long)param_3 + 0xc);
  }
  lVar6 = *(long *)(param_1 + 0xcac0);
  fVar12 = SUB124(ZEXT812(0x3f000000),0);
  auVar3._4_8_ = SUB128(ZEXT812(0x3f000000),4);
  auVar3._0_4_ = fVar12 * (1.0 / (float)iVar5);
  puVar8 = *(ulong **)(lVar6 + 0xe0);
  if (puVar8 == (ulong *)0x0) {
    puVar8 = operator_new__(0x40);
    *(ulong **)(lVar6 + 0xe0) = puVar8;
  }
  *puVar8 = (ulong)(uint)((1.0 / (float)iVar9) * fVar12) | auVar3._0_8_ << 0x20;
  puVar8[1] = CONCAT44(1.0 / (float)iVar5,1.0 / (float)iVar9);
  this = *(rglOpenGL_effect **)(param_1 + 0xcac0);
  *(undefined4 *)(lVar6 + 0xc4) = 1;
  rglOpenGL_effect::CommitChanges(this);
  glDisable(0xb44);
  (*__glewBindBuffer)(0x8892,DAT_0448fd08);
  glDrawArrays(7,0,4);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  glEnable(0xb44);
  return;
}


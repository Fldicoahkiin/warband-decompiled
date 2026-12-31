// rglScene::render_in_passes(rglRender_context*, int, int)  Linux 0xe00a80

/* rglScene::render_in_passes(rglRender_context*, int, int) */

void __thiscall
rglScene::render_in_passes(rglScene *this,rglRender_context *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  bool bVar5;
  rglRender_context *prVar6;
  float *pfVar7;
  long *plVar8;
  long in_FS_OFFSET;
  undefined8 uVar9;
  float in_XMM1_Da;
  float fVar10;
  undefined1 local_48 [8];
  long local_40;
  
  uVar9 = *(undefined8 *)(this + 0xa8);
  *(undefined4 *)(this + 0xd8) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined8 *)(this + 0xa0);
  *(rglScene **)(param_1 + 0x270) = this;
  *(undefined8 *)(param_1 + 0x204) = uVar9;
  uVar9 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(param_1 + 0x1fc) = uVar1;
  uVar1 = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(param_1 + 0x214) = uVar9;
  *(undefined8 *)(param_1 + 0x20c) = uVar1;
  rglCamera::compute_clip_planes((rglCamera *)(param_1 + 0xb8));
  rglRenderer::add_render_context_to_this_frame((rglRenderer *)rgl_renderer,param_1);
  plVar8 = *(long **)(this + 0xe0);
  local_48[0] = 0;
  fVar10 = in_XMM1_Da;
  if (plVar8 < *(long **)(this + 0xe8)) {
    do {
      while (lVar2 = *plVar8, in_XMM1_Da = fVar10, *(int *)(lVar2 + 0x10) % param_3 != param_2) {
LAB_00e00b30:
        plVar8 = plVar8 + 1;
        fVar10 = in_XMM1_Da;
        if (*(long **)(this + 0xe8) <= plVar8) goto LAB_00e00c60;
      }
      uVar9 = rglMatrix_frame::transform_to_parent
                        ((rglMatrix_frame *)(lVar2 + 0x68),(rglVec3 *)(lVar2 + 0xf4));
      pcVar3 = *(code **)(*(long *)*plVar8 + 0x30);
      in_XMM1_Da = fVar10;
      if (pcVar3 == rglEntity::radius) {
        pfVar7 = (float *)(*plVar8 + 0x104);
      }
      else {
        pfVar7 = (float *)(*pcVar3)();
      }
      if (0 < *(int *)(param_1 + 0xbc)) {
        prVar6 = param_1;
        do {
          in_XMM1_Da = (fVar10 - *(float *)(prVar6 + 200)) * *(float *)(prVar6 + 0xd8);
          bVar5 = -*pfVar7 <=
                  ((float)((ulong)uVar9 >> 0x20) - *(float *)(prVar6 + 0xc4)) *
                  *(float *)(prVar6 + 0xd4) +
                  *(float *)(prVar6 + 0xd0) * ((float)uVar9 - *(float *)(prVar6 + 0xc0)) +
                  in_XMM1_Da;
          if (prVar6 == param_1 + (ulong)(*(int *)(param_1 + 0xbc) - 1) * 0x20) {
            if (bVar5) goto LAB_00e00c3c;
            break;
          }
          prVar6 = prVar6 + 0x20;
        } while (bVar5);
        goto LAB_00e00b30;
      }
LAB_00e00c3c:
      plVar4 = (long *)*plVar8;
      plVar8 = plVar8 + 1;
      (**(code **)(*plVar4 + 0x58))(plVar4,param_1,local_48);
      fVar10 = in_XMM1_Da;
    } while (plVar8 < *(long **)(this + 0xe8));
  }
LAB_00e00c60:
  plVar8 = *(long **)(this + 0xf8);
  if (plVar8 < *(long **)(this + 0x100)) {
    do {
      while (lVar2 = *plVar8, fVar10 = in_XMM1_Da, param_2 != *(int *)(lVar2 + 0x10) % param_3) {
LAB_00e00c80:
        plVar8 = plVar8 + 1;
        in_XMM1_Da = fVar10;
        if (*(long **)(this + 0x100) <= plVar8) goto LAB_00e00db0;
      }
      uVar9 = rglMatrix_frame::transform_to_parent
                        ((rglMatrix_frame *)(lVar2 + 0x68),(rglVec3 *)(lVar2 + 0xf4));
      pcVar3 = *(code **)(*(long *)*plVar8 + 0x30);
      fVar10 = in_XMM1_Da;
      if (pcVar3 == rglEntity::radius) {
        pfVar7 = (float *)(*plVar8 + 0x104);
      }
      else {
        pfVar7 = (float *)(*pcVar3)();
      }
      if (0 < *(int *)(param_1 + 0xbc)) {
        prVar6 = param_1;
        do {
          fVar10 = (in_XMM1_Da - *(float *)(prVar6 + 200)) * *(float *)(prVar6 + 0xd8);
          bVar5 = -*pfVar7 <=
                  ((float)((ulong)uVar9 >> 0x20) - *(float *)(prVar6 + 0xc4)) *
                  *(float *)(prVar6 + 0xd4) +
                  *(float *)(prVar6 + 0xd0) * ((float)uVar9 - *(float *)(prVar6 + 0xc0)) + fVar10;
          if (prVar6 == param_1 + (ulong)(*(int *)(param_1 + 0xbc) - 1) * 0x20) {
            if (bVar5) goto LAB_00e00d8c;
            break;
          }
          prVar6 = prVar6 + 0x20;
        } while (bVar5);
        goto LAB_00e00c80;
      }
LAB_00e00d8c:
      plVar4 = (long *)*plVar8;
      plVar8 = plVar8 + 1;
      (**(code **)(*plVar4 + 0x58))(plVar4,param_1,local_48);
      in_XMM1_Da = fVar10;
    } while (plVar8 < *(long **)(this + 0x100));
  }
LAB_00e00db0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


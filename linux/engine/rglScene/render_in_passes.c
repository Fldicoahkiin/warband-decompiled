// rglScene::render_in_passes(rglRender_context*, int, int)  Linux 0xe00a80

/* rglScene::render_in_passes(rglRender_context*, int, int) */

void rglScene::render_in_passes(rglRender_context *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  bool bVar5;
  rglRender_context *prVar6;
  float *pfVar7;
  int in_ECX;
  long *plVar8;
  undefined4 in_register_00000034;
  rglRender_context *prVar9;
  long in_FS_OFFSET;
  undefined8 uVar10;
  float in_XMM1_Da;
  float fVar11;
  undefined1 local_48 [8];
  long local_40;
  
  prVar9 = (rglRender_context *)CONCAT44(in_register_00000034,param_2);
  uVar10 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0xa0);
  *(rglRender_context **)(prVar9 + 0x270) = param_1;
  *(undefined8 *)(prVar9 + 0x204) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(prVar9 + 0x1fc) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(prVar9 + 0x214) = uVar10;
  *(undefined8 *)(prVar9 + 0x20c) = uVar1;
  rglCamera::compute_clip_planes((rglCamera *)(prVar9 + 0xb8));
  rglRenderer::add_render_context_to_this_frame((rglRenderer *)rgl_renderer,prVar9);
  plVar8 = *(long **)(param_1 + 0xe0);
  local_48[0] = 0;
  fVar11 = in_XMM1_Da;
  if (plVar8 < *(long **)(param_1 + 0xe8)) {
    do {
      while (lVar2 = *plVar8, in_XMM1_Da = fVar11, *(int *)(lVar2 + 0x10) % in_ECX != param_3) {
LAB_00e00b30:
        plVar8 = plVar8 + 1;
        fVar11 = in_XMM1_Da;
        if (*(long **)(param_1 + 0xe8) <= plVar8) goto LAB_00e00c60;
      }
      uVar10 = rglMatrix_frame::transform_to_parent
                         ((rglMatrix_frame *)(lVar2 + 0x68),(rglVec3 *)(lVar2 + 0xf4));
      pcVar3 = *(code **)(*(long *)*plVar8 + 0x30);
      in_XMM1_Da = fVar11;
      if (pcVar3 == rglEntity::radius) {
        pfVar7 = (float *)(*plVar8 + 0x104);
      }
      else {
        pfVar7 = (float *)(*pcVar3)();
      }
      if (0 < *(int *)(prVar9 + 0xbc)) {
        prVar6 = prVar9;
        do {
          in_XMM1_Da = (fVar11 - *(float *)(prVar6 + 200)) * *(float *)(prVar6 + 0xd8);
          bVar5 = -*pfVar7 <=
                  ((float)((ulong)uVar10 >> 0x20) - *(float *)(prVar6 + 0xc4)) *
                  *(float *)(prVar6 + 0xd4) +
                  *(float *)(prVar6 + 0xd0) * ((float)uVar10 - *(float *)(prVar6 + 0xc0)) +
                  in_XMM1_Da;
          if (prVar6 == prVar9 + (ulong)(*(int *)(prVar9 + 0xbc) - 1) * 0x20) {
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
      (**(code **)(*plVar4 + 0x58))(plVar4,prVar9,local_48);
      fVar11 = in_XMM1_Da;
    } while (plVar8 < *(long **)(param_1 + 0xe8));
  }
LAB_00e00c60:
  plVar8 = *(long **)(param_1 + 0xf8);
  if (plVar8 < *(long **)(param_1 + 0x100)) {
    do {
      while (lVar2 = *plVar8, fVar11 = in_XMM1_Da, param_3 != *(int *)(lVar2 + 0x10) % in_ECX) {
LAB_00e00c80:
        plVar8 = plVar8 + 1;
        in_XMM1_Da = fVar11;
        if (*(long **)(param_1 + 0x100) <= plVar8) goto LAB_00e00db0;
      }
      uVar10 = rglMatrix_frame::transform_to_parent
                         ((rglMatrix_frame *)(lVar2 + 0x68),(rglVec3 *)(lVar2 + 0xf4));
      pcVar3 = *(code **)(*(long *)*plVar8 + 0x30);
      fVar11 = in_XMM1_Da;
      if (pcVar3 == rglEntity::radius) {
        pfVar7 = (float *)(*plVar8 + 0x104);
      }
      else {
        pfVar7 = (float *)(*pcVar3)();
      }
      if (0 < *(int *)(prVar9 + 0xbc)) {
        prVar6 = prVar9;
        do {
          fVar11 = (in_XMM1_Da - *(float *)(prVar6 + 200)) * *(float *)(prVar6 + 0xd8);
          bVar5 = -*pfVar7 <=
                  ((float)((ulong)uVar10 >> 0x20) - *(float *)(prVar6 + 0xc4)) *
                  *(float *)(prVar6 + 0xd4) +
                  *(float *)(prVar6 + 0xd0) * ((float)uVar10 - *(float *)(prVar6 + 0xc0)) + fVar11;
          if (prVar6 == prVar9 + (ulong)(*(int *)(prVar9 + 0xbc) - 1) * 0x20) {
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
      (**(code **)(*plVar4 + 0x58))(plVar4,prVar9,local_48);
      in_XMM1_Da = fVar11;
    } while (plVar8 < *(long **)(param_1 + 0x100));
  }
LAB_00e00db0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


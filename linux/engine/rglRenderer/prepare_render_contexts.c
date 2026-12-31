// rglRenderer::prepare_render_contexts(unsigned int const&)  Linux 0xe2c8e0

/* rglRenderer::prepare_render_contexts(unsigned int const&) */

void __thiscall rglRenderer::prepare_render_contexts(rglRenderer *this,uint *param_1)

{
  rglMesh rVar1;
  uint uVar2;
  rglMesh *prVar3;
  rglMesh *prVar4;
  uint uVar5;
  long lVar6;
  rglRender_context *prVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  rglRenderer *prVar11;
  ulong uVar12;
  
  if (*param_1 != 0) {
    prVar11 = this + 0xc0;
    uVar9 = 0;
    do {
      if (((*(long *)(prVar11 + 0x230) - *(long *)(prVar11 + 0x228) >> 3 == 0) ||
          (*(long *)(prVar11 + 0x270) == 0)) ||
         (*(char *)(*(long *)(prVar11 + 0x270) + 0x3f4) == '\0')) {
        lVar10 = *(long *)(prVar11 + 0x298);
      }
      else {
        rglRender_context::update_sun_visibility(*(rglRender_context **)(prVar11 + 0x298));
        lVar10 = *(long *)(prVar11 + 0x298);
        *(undefined4 *)(prVar11 + 0x290) = *(undefined4 *)(lVar10 + 0x290);
      }
      lVar8 = *(long *)(lVar10 + 0x280);
      lVar6 = *(long *)(lVar10 + 0x278);
      uVar12 = 0;
      if (lVar8 - lVar6 >> 3 != 0) {
        do {
          prVar3 = *(rglMesh **)(lVar6 + uVar12 * 8);
          rVar1 = prVar3[0x230];
          prVar4 = prVar3;
          while (rVar1 == (rglMesh)0x0) {
            prVar4 = *(rglMesh **)(prVar4 + 0xb0);
            rVar1 = prVar4[0x230];
          }
          if ((*(long *)(prVar4 + 0x220) - *(long *)(prVar4 + 0x218) >> 1) * -0x5555555555555555 !=
              0) {
            uVar2 = *(uint *)(*(long *)(*(long *)(prVar3 + 0x150) + 0x168) + 0xac);
            if ((uVar2 & 0x20000000) == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = uVar2 >> 0x1e & 1;
              if ((int)uVar2 < 0) {
                uVar5 = 3 - ((uVar2 & 0x40000000) == 0);
              }
            }
            *(uint *)(prVar3 + 700) = uVar5;
            *(undefined4 *)(prVar3 + 0x2c4) = 1;
            *(undefined4 *)(prVar3 + 0x2e4) = 1;
            add_mesh_to_render(this,(rglRender_context *)prVar11,prVar3);
            lVar6 = *(long *)(lVar10 + 0x278);
            lVar8 = *(long *)(lVar10 + 0x280);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (ulong)(lVar8 - lVar6 >> 3));
      }
      if (*(rglRender_context *)(prVar11 + 0x60) != (rglRender_context)0x0) {
        if (((rgl_DOF_mode_selected == '\0') && (rgl_HDR_mode_selected == '\0')) ||
           (prVar7 = *(rglRender_context **)(prVar11 + 0x298), *(long *)prVar7 != 0)) {
          if (*(int *)(this + 0xcacc) < 1) goto LAB_00e2caa4;
          prVar7 = *(rglRender_context **)(prVar11 + 0x298);
        }
        else {
          *(undefined4 *)(this + 0xcacc) = 2;
        }
        restore_PostFX_Pipeline(this,prVar7,(_D3DMULTISAMPLE_TYPE *)(this + 0xd6a8));
        *(undefined4 *)(this + 0xd128) = 0;
      }
LAB_00e2caa4:
      uVar9 = uVar9 + 1;
      prVar11 = prVar11 + 800;
    } while (uVar9 < *param_1);
  }
  return;
}


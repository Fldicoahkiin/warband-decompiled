// rglRender_context::pre_process_for_textures(bool const&)  Linux 0xe4dd00

/* rglRender_context::pre_process_for_textures(bool const&) */

int __thiscall rglRender_context::pre_process_for_textures(rglRender_context *this,bool *param_1)

{
  long lVar1;
  rglTexture *prVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  
  iVar7 = 0;
  cVar3 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar3 != '\0') {
    lVar4 = *(long *)(this + 0x260);
    lVar5 = *(long *)(this + 600);
    if (lVar4 - lVar5 >> 3 != 0) {
      uVar8 = 0;
      do {
        lVar1 = *(long *)(*(long *)(*(long *)(lVar5 + uVar8 * 8) + 0x940) + 0x150);
        if (*param_1 == false) {
          puVar6 = (undefined8 *)(lVar1 + 0x170);
          do {
            prVar2 = (rglTexture *)*puVar6;
            if (((prVar2 != (rglTexture *)0x0) && (((byte)prVar2[0xbb] & 0x10) != 0)) &&
               (*(int *)(prVar2 + 0xf4) == 0)) {
              iVar7 = iVar7 + 1;
              rglTexture::add_to_load_queue(prVar2);
            }
            puVar6 = puVar6 + 1;
          } while ((undefined8 *)(lVar1 + 0x198) != puVar6);
          lVar5 = *(long *)(this + 600);
          lVar4 = *(long *)(this + 0x260);
        }
        else if ((((*(uint *)(lVar1 + 0xb0) & 0x3000) != 0) &&
                 (prVar2 = *(rglTexture **)(lVar1 + 0x170), prVar2 != (rglTexture *)0x0)) &&
                ((((byte)prVar2[0xbb] & 0x10) != 0 && (*(int *)(prVar2 + 0xf4) == 0)))) {
          rglTexture::add_to_load_queue(prVar2);
          lVar5 = *(long *)(this + 600);
          lVar4 = *(long *)(this + 0x260);
          iVar7 = iVar7 + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(lVar4 - lVar5 >> 3));
    }
  }
  return iVar7;
}


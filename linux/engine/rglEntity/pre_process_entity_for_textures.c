// rglEntity::pre_process_entity_for_textures(rglVec3 const&) const  Linux 0xe08b10

/* rglEntity::pre_process_entity_for_textures(rglVec3 const&) const */

undefined8 __thiscall rglEntity::pre_process_entity_for_textures(rglEntity *this,rglVec3 *param_1)

{
  rglTexture *prVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  float __x;
  
  cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar2 != '\0') {
    __x = (*(float *)(param_1 + 4) - *(float *)(this + 0xf8)) *
          (*(float *)(param_1 + 4) - *(float *)(this + 0xf8)) +
          (*(float *)param_1 - *(float *)(this + 0xf4)) *
          (*(float *)param_1 - *(float *)(this + 0xf4)) +
          (*(float *)(param_1 + 8) - *(float *)(this + 0xfc)) *
          (*(float *)(param_1 + 8) - *(float *)(this + 0xfc));
    if ((__x < 0.0) && (NAN(SQRT(__x)))) {
      sqrtf(__x);
    }
    lVar3 = *(long *)(this + 0x120);
    uVar8 = 0;
    if (*(long *)(this + 0x128) - lVar3 >> 3 != 0) {
      do {
        lVar3 = *(long *)(lVar3 + uVar8 * 8);
        iVar7 = 0;
        cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
        if (cVar2 != '\0') {
          do {
            prVar1 = *(rglTexture **)(*(long *)(lVar3 + 0x150) + 0x170 + (long)iVar7 * 8);
            if (((prVar1 != (rglTexture *)0x0) && (((byte)prVar1[0xbb] & 0x10) != 0)) &&
               (*(int *)(prVar1 + 0xf4) == 0)) {
              rglTexture::add_to_load_queue(prVar1);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 != 5);
        }
        lVar3 = *(long *)(this + 0x120);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(*(long *)(this + 0x128) - lVar3 >> 3));
    }
    lVar5 = *(long *)(this + 0x110);
    lVar3 = *(long *)(this + 0x108);
    uVar8 = 0;
    if (lVar5 - lVar3 >> 3 != 0) {
      do {
        lVar6 = *(long *)(lVar3 + uVar8 * 8);
        uVar9 = 0;
        lVar6 = lVar6 + 0x40 + (long)*(int *)(lVar6 + 0xc4) * 0x18;
        lVar4 = *(long *)(lVar6 + 8);
        if (*(long *)(lVar6 + 0x10) - lVar4 >> 3 != 0) {
          do {
            lVar3 = *(long *)(lVar4 + uVar9 * 8);
            iVar7 = 0;
            cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
            if (cVar2 != '\0') {
              do {
                prVar1 = *(rglTexture **)(*(long *)(lVar3 + 0x150) + 0x170 + (long)iVar7 * 8);
                if (((prVar1 != (rglTexture *)0x0) && (((byte)prVar1[0xbb] & 0x10) != 0)) &&
                   (*(int *)(prVar1 + 0xf4) == 0)) {
                  rglTexture::add_to_load_queue(prVar1);
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 != 5);
            }
            lVar4 = *(long *)(lVar6 + 8);
            uVar9 = uVar9 + 1;
          } while (uVar9 < (ulong)(*(long *)(lVar6 + 0x10) - lVar4 >> 3));
          lVar3 = *(long *)(this + 0x108);
          lVar5 = *(long *)(this + 0x110);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(lVar5 - lVar3 >> 3));
    }
    iVar7 = (**(code **)(*(long *)this + 0x10))(this);
    if ((iVar7 == 9) && (lVar3 = *(long *)(this + 0x338), lVar3 != 0)) {
      lVar5 = *(long *)(lVar3 + 0x40);
      uVar8 = 0;
      if (*(long *)(lVar3 + 0x48) - lVar5 >> 3 != 0) {
        do {
          lVar5 = *(long *)(lVar5 + uVar8 * 8);
          iVar7 = 0;
          cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
          if (cVar2 != '\0') {
            do {
              prVar1 = *(rglTexture **)(*(long *)(lVar5 + 0x150) + 0x170 + (long)iVar7 * 8);
              if (((prVar1 != (rglTexture *)0x0) && (((byte)prVar1[0xbb] & 0x10) != 0)) &&
                 (*(int *)(prVar1 + 0xf4) == 0)) {
                rglTexture::add_to_load_queue(prVar1);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != 5);
          }
          lVar5 = *(long *)(lVar3 + 0x40);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (ulong)(*(long *)(lVar3 + 0x48) - lVar5 >> 3));
        lVar3 = *(long *)(this + 0x338);
      }
      lVar5 = *(long *)(lVar3 + 0x58);
      uVar8 = 0;
      if (*(long *)(lVar3 + 0x60) - lVar5 >> 3 != 0) {
        do {
          lVar5 = *(long *)(lVar5 + uVar8 * 8);
          uVar9 = 0;
          lVar5 = lVar5 + 0x40 + (long)*(int *)(lVar5 + 0xc4) * 0x18;
          lVar6 = *(long *)(lVar5 + 8);
          if (*(long *)(lVar5 + 0x10) - lVar6 >> 3 != 0) {
            do {
              lVar3 = *(long *)(lVar6 + uVar9 * 8);
              iVar7 = 0;
              cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
              if (cVar2 != '\0') {
                do {
                  prVar1 = *(rglTexture **)(*(long *)(lVar3 + 0x150) + 0x170 + (long)iVar7 * 8);
                  if (((prVar1 != (rglTexture *)0x0) && (((byte)prVar1[0xbb] & 0x10) != 0)) &&
                     (*(int *)(prVar1 + 0xf4) == 0)) {
                    rglTexture::add_to_load_queue(prVar1);
                  }
                  iVar7 = iVar7 + 1;
                } while (iVar7 != 5);
              }
              lVar6 = *(long *)(lVar5 + 8);
              uVar9 = uVar9 + 1;
            } while (uVar9 < (ulong)(*(long *)(lVar5 + 0x10) - lVar6 >> 3));
            lVar3 = *(long *)(this + 0x338);
          }
          lVar5 = *(long *)(lVar3 + 0x58);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (ulong)(*(long *)(lVar3 + 0x60) - lVar5 >> 3));
      }
    }
  }
  return 0;
}


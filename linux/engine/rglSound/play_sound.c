// rglSound::play_sound(rglSound_properties*) const  Linux 0xdeb4b0

/* rglSound::play_sound(rglSound_properties*) const */

void __thiscall rglSound::play_sound(rglSound *this,rglSound_properties *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (rgl_config._232_4_ != 0) {
    return;
  }
  iVar3 = 1;
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(this + 4);
  *(uint *)(param_1 + 0xc) = uVar1 | uVar2;
  if (((uVar1 | uVar2) & 3) == 0) {
    lVar5 = rglSound_manager::get_listener_frame((rglSound_manager *)rgl_sound_manager);
    fVar6 = *(float *)(lVar5 + 0x34) - *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(lVar5 + 0x30) - *(float *)(param_1 + 0x10);
    fVar7 = *(float *)(lVar5 + 0x38) - *(float *)(param_1 + 0x18);
    fVar7 = fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7;
    fVar6 = SQRT(fVar7);
    if (NAN(fVar6)) {
      fVar6 = sqrtf(fVar7);
    }
    iVar3 = (int)(*(uint *)(this + 4) & 0xf0) >> 4;
    if (iVar3 == 0) {
      fVar7 = 0.5758984;
    }
    else {
      fVar7 = (float)iVar3 * 0.0625;
      fVar7 = fVar7 * fVar7 * 0.47 + 0.53;
    }
    fVar7 = (1.0 - fVar7 * (3.5 / (fVar6 + 3.5))) * 255.0;
    fVar6 = floorf(fVar7);
    iVar4 = (int)fVar6;
    if (0.5 < fVar7 - fVar6) {
      iVar4 = (int)fVar6 + 1;
    }
    if (1 < iVar4) {
      iVar3 = 0xff;
      if (iVar4 < 0x100) {
        iVar3 = iVar4;
      }
      iVar4 = rglSound_manager::get_number_of_active_channels((rglSound_manager *)rgl_sound_manager)
      ;
      if ((99 < iVar4) && (0xd1 < iVar3)) {
        return;
      }
      goto LAB_00deb4e9;
    }
    iVar3 = 2;
  }
  rglSound_manager::get_number_of_active_channels((rglSound_manager *)rgl_sound_manager);
LAB_00deb4e9:
  iVar4 = *(int *)this;
  *(int *)(param_1 + 0x24) = iVar3;
  if (-1 < iVar4) {
    rglSound_manager::play_sound((rglSound_manager *)rgl_sound_manager,iVar4,param_1);
    return;
  }
  if (*(int *)(this + 0x24) < 1) {
    return;
  }
  rglSound_manager::play_sound
            ((rglSound_manager *)rgl_sound_manager,(rglString *)(this + 0x10),param_1);
  return;
}


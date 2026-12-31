// rglResource_manager::texture_deleter_step(long long const&)  Linux 0xe40990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglResource_manager::texture_deleter_step(long long const&) */

int __thiscall
rglResource_manager::texture_deleter_step(rglResource_manager *this,longlong *param_1)

{
  rglTexture *this_00;
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  
  lVar1 = rgl_cur_msec;
  lVar5 = *(long *)(this + 0x768);
  lVar3 = *(long *)(this + 0x760);
  _DAT_020c2248 = rgl_dt + _DAT_020c2248;
  lVar2 = lVar5 - lVar3 >> 3;
  if ((((100 < (int)lVar2) && (10.0 < _DAT_020c2248)) || (*param_1 < 0)) &&
     (_DAT_020c2248 = 0.0, lVar2 != 0)) {
    uVar4 = 0;
    iVar6 = 0;
    do {
      this_00 = *(rglTexture **)(lVar3 + uVar4 * 8);
      if (*param_1 < lVar1 - *(long *)(this_00 + 0x100)) {
        rglTexture::delete_full(this_00);
        iVar6 = iVar6 + 1;
        lVar3 = *(long *)(this + 0x760);
        lVar5 = *(long *)(this + 0x768);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(lVar5 - lVar3 >> 3));
    _DAT_020c2248 = 0.0;
    if (iVar6 != 0) {
      update_full_loaded_textures(this);
      return iVar6;
    }
  }
  return 0;
}


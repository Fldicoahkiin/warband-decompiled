// Game_sounds::play_sound_no(int, rglSound_properties*, int const&)  Linux 0x1028c90

/* Game_sounds::play_sound_no(int, rglSound_properties*, int const&) */

void __thiscall
Game_sounds::play_sound_no(Game_sounds *this,int param_1,rglSound_properties *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  rglSound *this_00;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
    **(undefined4 **)param_2 = 0xffffffff;
  }
  if ((((rgl_config._232_4_ != 0) || ((float)rgl_config._20_4_ <= 0.02)) || (param_1 < 0)) ||
     (*(int *)this <= param_1)) goto LAB_01028df8;
  lVar10 = (long)param_1 * 0x1a0 + *(long *)(this + 8);
  iVar2 = *(int *)(lVar10 + 0x19c);
  if (iVar2 < 1) goto LAB_01028df8;
  uVar9 = *param_3;
  if ((int)uVar9 < 1) {
    if (iVar2 != 1) {
      iVar7 = iVar2;
      goto LAB_01028d62;
    }
    iVar7 = 0;
  }
  else {
    uVar5 = (ulong)(iVar2 - 1);
    pbVar3 = (byte *)(lVar10 + 0x11c);
    iVar7 = 0;
    pbVar1 = (byte *)(lVar10 + 0x120 + uVar5 * 4);
    do {
      while ((*pbVar3 != 0 && (*pbVar3 != uVar9))) {
        pbVar3 = pbVar3 + 4;
        if (pbVar3 == pbVar1) goto LAB_01028d59;
      }
      pbVar3 = pbVar3 + 4;
      iVar7 = iVar7 + 1;
    } while (pbVar3 != pbVar1);
LAB_01028d59:
    if (iVar7 < 2) {
      uVar6 = 0;
    }
    else {
LAB_01028d62:
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar9 = *param_3;
      uVar5 = (long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar7;
      uVar6 = uVar5 & 0xffffffff;
      iVar7 = (int)uVar5;
      if ((int)uVar9 < 1) goto LAB_01028dc7;
      uVar5 = (ulong)(iVar2 - 1);
    }
    lVar4 = 0;
    do {
      uVar8 = (uint)*(byte *)(lVar10 + 0x11c + lVar4 * 4);
      iVar7 = (int)lVar4;
      if (((uVar8 == 0) || (uVar8 == uVar9)) &&
         (uVar8 = (int)uVar6 - 1, uVar6 = (ulong)uVar8, uVar8 == 0xffffffff)) break;
      iVar7 = (int)uVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 != uVar5 + 1);
  }
LAB_01028dc7:
  local_14 = *(int *)(lVar10 + 0x9c + (long)iVar7 * 4);
  *(int *)(param_2 + 8) = local_14;
  this_00 = (rglSound *)rglSound_manager::get_sound((rglSound_manager *)rgl_sound_manager,&local_14)
  ;
  rglSound::play_sound(this_00,param_2);
LAB_01028df8:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


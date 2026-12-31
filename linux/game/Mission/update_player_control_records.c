// Mission::update_player_control_records()  Linux 0xfe1b10

/* Mission::update_player_control_records() */

void __thiscall Mission::update_player_control_records(Mission *this)

{
  Mission *pMVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long in_FS_OFFSET;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 local_14c;
  undefined8 local_144;
  undefined8 local_13c;
  undefined4 local_134;
  undefined1 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = *(int *)(this + 0x53bd4);
  if (0x80 < iVar4) {
    iVar5 = *(int *)(this + 0x53bd0);
    do {
      iVar4 = iVar4 + -1;
      iVar5 = (iVar5 + 1) % 0x400;
    } while (iVar4 != 0x80);
    *(int *)(this + 0x53bd0) = iVar5;
    *(undefined4 *)(this + 0x53bd4) = 0x80;
    iVar4 = 0x80;
  }
  uVar2 = *(uint *)(this + 0xd0);
  if (-1 < (int)uVar2) {
    lVar8 = (ulong)(uVar2 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(this + 0x28) + (ulong)(uVar2 >> 4) * 8);
    uVar2 = *(uint *)(lVar8 + 0x120);
    lVar6 = lVar8;
    if (-1 < (int)uVar2) {
      lVar6 = (ulong)(uVar2 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(this + 0x28) + (ulong)(uVar2 >> 4) * 8);
    }
    lVar3 = *(long *)(lVar6 + 0xa38);
    if (lVar3 != 0) {
      uStack_154 = (undefined4)*(undefined8 *)(lVar8 + 0x9474);
      uStack_150 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x9474) >> 0x20);
      local_14c = *(undefined8 *)(lVar8 + 0x947c);
      local_60 = 0;
      local_144 = *(undefined8 *)(lVar8 + 0x9484);
      local_13c = *(undefined8 *)(lVar8 + 0x948c);
      local_134 = *(undefined4 *)(lVar8 + 0x9494);
      local_130 = *(undefined1 *)(lVar8 + 0x9498);
      local_120 = *(undefined8 *)(lVar6 + 0x2f4);
      local_10c = *(undefined8 *)(lVar8 + 0x4c);
      local_114 = *(undefined8 *)(lVar8 + 0x44);
      local_f0 = *(undefined8 *)(lVar3 + 0x68);
      local_e8 = *(undefined8 *)(lVar3 + 0x70);
      local_e0 = *(undefined8 *)(lVar3 + 0x78);
      local_d8 = *(undefined8 *)(lVar3 + 0x80);
      local_a8 = *(undefined8 *)(lVar6 + 0x2ec);
      local_d0 = *(undefined8 *)(lVar3 + 0x88);
      local_98 = *(undefined8 *)(lVar6 + 0x9208);
      local_c8 = *(undefined8 *)(lVar3 + 0x90);
      local_88 = *(undefined8 *)(lVar6 + 0x9218);
      local_c0 = *(undefined8 *)(lVar3 + 0x98);
      local_b8 = *(undefined8 *)(lVar3 + 0xa0);
      local_b0 = *(undefined8 *)(lVar6 + 0x2e4);
      local_a0 = *(undefined8 *)(lVar6 + 0x9200);
      local_90 = *(undefined8 *)(lVar6 + 0x9210);
      local_4c = *(undefined4 *)(lVar6 + 0x37c);
      uStack_48 = *(undefined4 *)(lVar6 + 0x2cc);
      if (1 < *(int *)(*(long *)(lVar3 + 0x338) + 0x78)) {
        local_60 = *(undefined4 *)(*(long *)(*(long *)(lVar3 + 0x338) + 0x70) + 0xe0);
      }
      local_158 = *(undefined4 *)(lVar6 + 0x2c);
      local_78 = (int)(&rgl_cur_msec)[*(int *)(lVar6 + 0x140)] - (int)*(undefined8 *)(lVar6 + 0x148)
      ;
      local_74 = (int)(&rgl_cur_msec)[*(int *)(lVar6 + 0x9310)] -
                 (int)*(undefined8 *)(lVar6 + 0x9318);
      local_128 = *(undefined8 *)(this + 0x59d00);
      local_58 = *(undefined4 *)(lVar6 + 0x124);
      local_118 = *(undefined4 *)(lVar6 + 0x24);
      local_104 = *(undefined4 *)(lVar6 + 0x9258);
      local_100 = *(undefined4 *)(lVar6 + 0x134);
      local_fc = *(undefined4 *)(lVar6 + 0x308);
      local_80 = *(undefined4 *)(lVar6 + 0x2a0);
      local_f8 = *(undefined8 *)(lVar6 + 0x370);
      local_7c = *(undefined4 *)(lVar6 + 0x2a4);
      local_70 = *(undefined4 *)(lVar6 + 0x7f8);
      local_6c = *(undefined4 *)(lVar6 + 0x800);
      local_54 = *(undefined4 *)(lVar6 + 0x9450);
      local_68 = *(undefined4 *)(lVar6 + 0x80c);
      local_64 = *(undefined4 *)(lVar6 + 0x828);
      local_5c = (int)*(float *)(lVar6 + 0xa30);
      pMVar1 = this + (long)((iVar4 + *(int *)(this + 0x53bd0)) % 0x400) * 0x118 + 0xdbd0;
      *(ulong *)pMVar1 = CONCAT44(uStack_154,*(undefined4 *)(lVar6 + 0x2c));
      *(ulong *)(pMVar1 + 0x10c) = CONCAT44(uStack_48,local_4c);
      lVar6 = (long)pMVar1 - (long)((ulong)(pMVar1 + 8) & 0xfffffffffffffff8);
      puVar9 = (undefined8 *)((long)&local_158 - lVar6);
      puVar10 = (undefined8 *)((ulong)(pMVar1 + 8) & 0xfffffffffffffff8);
      for (uVar7 = (ulong)((int)lVar6 + 0x114U >> 3); uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      *(int *)(this + 0x53bd4) = *(int *)(this + 0x53bd4) + 1;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


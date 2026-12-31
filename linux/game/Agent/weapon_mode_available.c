// Agent::weapon_mode_available(int) const  Linux 0x108a4c0

/* Agent::weapon_mode_available(int) const */

ulong Agent::weapon_mode_available(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong in_RDX;
  long lVar8;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ulong extraout_RDX_01;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  int in_ESI;
  undefined4 in_register_0000003c;
  Agent *this;
  uint uVar12;
  Agent *this_00;
  long lVar13;
  int iVar14;
  long in_FS_OFFSET;
  bool bVar15;
  undefined1 auVar16 [16];
  uint local_4c;
  int local_48;
  int local_44;
  long local_40;
  
  this = (Agent *)CONCAT44(in_register_0000003c,param_1);
  iVar5 = *(int *)(this + 0x988);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = iVar5;
  if (iVar5 < 0) {
    iVar4 = FUN_0107d3a0();
    in_RDX = extraout_RDX_00;
  }
  uVar2 = basic_game._32304_4_;
  lVar13 = cur_mission;
  uVar3 = *(uint *)(this + 0x984);
  if (basic_game._32304_4_ == 0) {
    uVar12 = 7;
    if (uVar3 < 8) {
      uVar12 = uVar3;
    }
  }
  else {
    uVar12 = 0xfa;
    if (uVar3 < 0xfb) {
      uVar12 = uVar3;
    }
  }
  if (module_ini_options._388_4_ == 0) {
    if (iVar5 < 0) {
      iVar5 = FUN_0107d3a0(this);
      lVar6 = (long)iVar5;
      in_RDX = extraout_RDX_01;
      if (uVar2 != 0) goto LAB_0108a615;
LAB_0108a7f0:
      uVar11 = (ulong)uVar3;
      if (7 < uVar3) {
        uVar11 = 7;
      }
    }
    else {
      lVar6 = (long)iVar5;
      if (basic_game._32304_4_ == 0) goto LAB_0108a7f0;
LAB_0108a615:
      uVar11 = (ulong)uVar3;
      if (0xfa < uVar3) {
        uVar11 = 0xfa;
      }
    }
    uVar10 = CONCAT71((int7)(uVar11 >> 8),in_ESI == 1);
    bVar15 = false;
    iVar5 = *(int *)(lVar6 * 0x10c0 + *(long *)(lVar13 + 0x10 + ((long)(int)uVar11 + 0x537) * 0x20)
                    + 0x58);
    if (in_ESI == 2) goto LAB_0108a902;
LAB_0108a656:
    iVar14 = 1;
    iVar5 = *(int *)((long)iVar4 * 0x10c0 +
                     *(long *)(lVar13 + 0x10 + ((long)(int)uVar12 + 0x537) * 0x20) + 0xc);
    this_00 = this + 0x9a4;
    do {
      while( true ) {
        if (-1 < *(int *)this_00) break;
LAB_0108a6a6:
        bVar15 = 3 < iVar14;
        uVar3 = 0;
LAB_0108a6b0:
        this_00 = this_00 + 8;
        iVar14 = iVar14 + 1;
        if (bVar15) goto LAB_0108a768;
      }
      lVar13 = (long)*(int *)this_00 * 0xd28 + item_kinds;
      uVar7 = *(undefined8 *)(lVar13 + 0xcb0);
      if ((*(int *)(lVar13 + 0xcfc) >> 8 & 3U) == 2) {
LAB_0108a6f8:
        auVar16._8_8_ = 0;
        auVar16._0_8_ = in_RDX;
        auVar16 = auVar16 << 0x40;
        if (((*(int *)(lVar13 + 0xcf8) >> 8 & 3U) != 2) &&
           (auVar16 = Item::strike_damage((Item *)this_00,1), 1 < auVar16._0_4_)) goto LAB_0108a69f;
      }
      else {
        auVar16 = Item::strike_damage((Item *)this_00,0);
        in_RDX = auVar16._8_8_;
        if (auVar16._0_4_ < 2) goto LAB_0108a6f8;
LAB_0108a69f:
        in_RDX = auVar16._8_8_;
        if (iVar5 == 2) goto LAB_0108a6a6;
      }
      if ((char)uVar10 != '\0') {
        uVar11 = *(ulong *)(lVar13 + 0xcb0);
        in_RDX = uVar11 & 0xff;
        if ((2 < (int)in_RDX - 2U) || ((uVar11 & 0x400000) == 0)) {
          if (((uint)uVar11 & 0x20400000) != 0x20400000) goto LAB_0108a6a6;
          if ((int)in_RDX == 10) {
            uVar7 = get_ammo_info(this,iVar14 + -1,(int *)&local_4c,&local_48,&local_44);
            in_RDX = (ulong)local_4c;
            uVar3 = (uint)CONCAT71((int7)((ulong)uVar7 >> 8),0 < (int)local_4c);
            bVar15 = 3 < iVar14 || 0 < (int)local_4c;
            goto LAB_0108a6b0;
          }
        }
        goto LAB_0108a5db;
      }
      uVar12 = (uint)uVar7 & 0xff;
      if (in_ESI == 2) {
        uVar3 = *(byte *)(lVar13 + 0xcb0) - 0x10;
        in_RDX = (ulong)uVar3;
        bVar1 = *(byte *)(lVar13 + 0xcb0) - 8 < 3;
        bVar15 = uVar3 < 2 || bVar1;
        if (((uVar3 >= 2 && !bVar1) ||
            (get_ammo_info(this,iVar14 + -1,(int *)&local_4c,&local_48,&local_44),
            in_RDX = extraout_RDX, (int)local_4c < 1)) ||
           ((uVar3 = 1, uVar12 == 9 &&
            (((*(byte *)(lVar13 + 0xcb2) & 0x10) != 0 && (*(int *)(this + 0x120) != -1))))))
        goto LAB_0108a6a6;
        goto LAB_0108a6b0;
      }
      in_RDX = CONCAT71(auVar16._9_7_,in_ESI == 3);
      uVar3 = (uint)CONCAT71(auVar16._1_7_,uVar12 == 4) & (uint)in_RDX;
      bVar15 = iVar14 < 4;
      this_00 = this_00 + 8;
      iVar14 = iVar14 + 1;
    } while (bVar15 && (char)uVar3 == '\0');
LAB_0108a768:
    uVar10 = (ulong)uVar3;
  }
  else {
    if (iVar5 < 0) {
      iVar14 = FUN_0107d3a0(this);
      lVar6 = (long)iVar14;
      if (uVar2 == 0) goto LAB_0108a552;
LAB_0108a790:
      lVar8 = 0xfa;
      if (uVar3 < 0xfb) {
        lVar8 = (long)(int)uVar3;
      }
      bVar15 = *(int *)(lVar6 * 0x10c0 + *(long *)(lVar13 + 0x10 + (lVar8 + 0x537) * 0x20) + 0xc) ==
               0;
      if (iVar5 < 0) {
        iVar5 = FUN_0107d3a0(this);
      }
      lVar6 = (long)iVar5;
      uVar10 = (ulong)uVar3;
      if (0xfa < uVar3) {
        uVar10 = 0xfa;
      }
    }
    else {
      lVar6 = (long)iVar5;
      if (basic_game._32304_4_ != 0) goto LAB_0108a790;
LAB_0108a552:
      lVar8 = 7;
      if (uVar3 < 8) {
        lVar8 = (long)(int)uVar3;
      }
      bVar15 = *(int *)(lVar6 * 0x10c0 + *(long *)(lVar13 + 0x10 + (lVar8 + 0x537) * 0x20) + 0xc) ==
               0;
      if (iVar5 < 0) {
        iVar5 = FUN_0107d3a0(this);
      }
      lVar6 = (long)iVar5;
      uVar10 = (ulong)uVar3;
      if (7 < uVar3) {
        uVar10 = 7;
      }
    }
    in_RDX = 0;
    iVar5 = (int)uVar10;
    if (in_ESI == 2) {
      iVar5 = 0;
LAB_0108a902:
      bVar9 = iVar5 != 0 | bVar15;
      uVar10 = CONCAT71((int7)(uVar10 >> 8),bVar9);
      if (bVar9 == 0) goto LAB_0108a656;
    }
    else {
      uVar10 = CONCAT71((int7)(uVar10 >> 8),in_ESI == 1);
      if ((*(int *)(lVar6 * 0x10c0 + *(long *)(lVar13 + 0x10 + ((long)iVar5 + 0x537) * 0x20) + 0xc)
           != 1) || (in_ESI != 1)) goto LAB_0108a656;
    }
    uVar10 = 0;
  }
LAB_0108a5db:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


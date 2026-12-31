// Agent::weapon_mode_available(int) const  Linux 0x108a4c0

/* Agent::weapon_mode_available(int) const */

ulong Agent::weapon_mode_available(void *result,Agent *this,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 in_register_00000014;
  ulong uVar8;
  long lVar9;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ulong extraout_RDX_01;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  Item *this_00;
  long lVar15;
  int iVar16;
  long in_FS_OFFSET;
  bool bVar17;
  undefined1 auVar18 [16];
  uint local_4c;
  int local_48;
  int local_44;
  long local_40;
  
  uVar8 = CONCAT44(in_register_00000014,param_3);
  iVar5 = *(int *)((long)result + 0x988);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar13 = (int)this;
  iVar4 = iVar5;
  if (iVar5 < 0) {
    iVar4 = FUN_0107d3a0(result,this,uVar8);
    uVar8 = extraout_RDX_00;
  }
  uVar2 = basic_game._32304_4_;
  lVar15 = cur_mission;
  uVar3 = *(uint *)((long)result + 0x984);
  if (basic_game._32304_4_ == 0) {
    uVar14 = 7;
    if (uVar3 < 8) {
      uVar14 = uVar3;
    }
  }
  else {
    uVar14 = 0xfa;
    if (uVar3 < 0xfb) {
      uVar14 = uVar3;
    }
  }
  if (module_ini_options._388_4_ == 0) {
    if (iVar5 < 0) {
      iVar5 = FUN_0107d3a0(result);
      lVar6 = (long)iVar5;
      uVar8 = extraout_RDX_01;
      if (uVar2 != 0) goto LAB_0108a615;
LAB_0108a7f0:
      uVar12 = (ulong)uVar3;
      if (7 < uVar3) {
        uVar12 = 7;
      }
    }
    else {
      lVar6 = (long)iVar5;
      if (basic_game._32304_4_ == 0) goto LAB_0108a7f0;
LAB_0108a615:
      uVar12 = (ulong)uVar3;
      if (0xfa < uVar3) {
        uVar12 = 0xfa;
      }
    }
    uVar11 = CONCAT71((int7)(uVar12 >> 8),iVar13 == 1);
    bVar17 = false;
    iVar5 = *(int *)(lVar6 * 0x10c0 + *(long *)(lVar15 + 0x10 + ((long)(int)uVar12 + 0x537) * 0x20)
                    + 0x58);
    if (iVar13 == 2) goto LAB_0108a902;
LAB_0108a656:
    iVar16 = 1;
    iVar5 = *(int *)((long)iVar4 * 0x10c0 +
                     *(long *)(lVar15 + 0x10 + ((long)(int)uVar14 + 0x537) * 0x20) + 0xc);
    this_00 = (Item *)((long)result + 0x9a4);
    do {
      while( true ) {
        if (-1 < *(int *)this_00) break;
LAB_0108a6a6:
        bVar17 = 3 < iVar16;
        uVar3 = 0;
LAB_0108a6b0:
        this_00 = this_00 + 8;
        iVar16 = iVar16 + 1;
        if (bVar17) goto LAB_0108a768;
      }
      lVar15 = (long)*(int *)this_00 * 0xd28 + item_kinds;
      uVar7 = *(undefined8 *)(lVar15 + 0xcb0);
      if ((*(int *)(lVar15 + 0xcfc) >> 8 & 3U) == 2) {
LAB_0108a6f8:
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar8;
        auVar18 = auVar18 << 0x40;
        if (((*(int *)(lVar15 + 0xcf8) >> 8 & 3U) != 2) &&
           (auVar18 = Item::strike_damage(this_00,1), 1 < auVar18._0_4_)) goto LAB_0108a69f;
      }
      else {
        auVar18 = Item::strike_damage(this_00,0);
        uVar8 = auVar18._8_8_;
        if (auVar18._0_4_ < 2) goto LAB_0108a6f8;
LAB_0108a69f:
        uVar8 = auVar18._8_8_;
        if (iVar5 == 2) goto LAB_0108a6a6;
      }
      if ((char)uVar11 != '\0') {
        uVar12 = *(ulong *)(lVar15 + 0xcb0);
        uVar8 = uVar12 & 0xff;
        if ((2 < (int)uVar8 - 2U) || ((uVar12 & 0x400000) == 0)) {
          if (((uint)uVar12 & 0x20400000) != 0x20400000) goto LAB_0108a6a6;
          if ((int)uVar8 == 10) {
            uVar7 = get_ammo_info(result,iVar16 + -1,(int *)&local_4c,&local_48,&local_44);
            uVar8 = (ulong)local_4c;
            uVar3 = (uint)CONCAT71((int7)((ulong)uVar7 >> 8),0 < (int)local_4c);
            bVar17 = 3 < iVar16 || 0 < (int)local_4c;
            goto LAB_0108a6b0;
          }
        }
        goto LAB_0108a5db;
      }
      uVar14 = (uint)uVar7 & 0xff;
      if (iVar13 == 2) {
        uVar3 = *(byte *)(lVar15 + 0xcb0) - 0x10;
        uVar8 = (ulong)uVar3;
        bVar1 = *(byte *)(lVar15 + 0xcb0) - 8 < 3;
        bVar17 = uVar3 < 2 || bVar1;
        if (((uVar3 >= 2 && !bVar1) ||
            (get_ammo_info(result,iVar16 + -1,(int *)&local_4c,&local_48,&local_44),
            uVar8 = extraout_RDX, (int)local_4c < 1)) ||
           ((uVar3 = 1, uVar14 == 9 &&
            (((*(byte *)(lVar15 + 0xcb2) & 0x10) != 0 && (*(int *)((long)result + 0x120) != -1))))))
        goto LAB_0108a6a6;
        goto LAB_0108a6b0;
      }
      uVar8 = CONCAT71(auVar18._9_7_,iVar13 == 3);
      uVar3 = (uint)CONCAT71(auVar18._1_7_,uVar14 == 4) & (uint)uVar8;
      bVar17 = iVar16 < 4;
      this_00 = this_00 + 8;
      iVar16 = iVar16 + 1;
    } while (bVar17 && (char)uVar3 == '\0');
LAB_0108a768:
    uVar11 = (ulong)uVar3;
  }
  else {
    if (iVar5 < 0) {
      iVar16 = FUN_0107d3a0(result);
      lVar6 = (long)iVar16;
      if (uVar2 == 0) goto LAB_0108a552;
LAB_0108a790:
      lVar9 = 0xfa;
      if (uVar3 < 0xfb) {
        lVar9 = (long)(int)uVar3;
      }
      bVar17 = *(int *)(lVar6 * 0x10c0 + *(long *)(lVar15 + 0x10 + (lVar9 + 0x537) * 0x20) + 0xc) ==
               0;
      if (iVar5 < 0) {
        iVar5 = FUN_0107d3a0(result);
      }
      lVar6 = (long)iVar5;
      uVar11 = (ulong)uVar3;
      if (0xfa < uVar3) {
        uVar11 = 0xfa;
      }
    }
    else {
      lVar6 = (long)iVar5;
      if (basic_game._32304_4_ != 0) goto LAB_0108a790;
LAB_0108a552:
      lVar9 = 7;
      if (uVar3 < 8) {
        lVar9 = (long)(int)uVar3;
      }
      bVar17 = *(int *)(lVar6 * 0x10c0 + *(long *)(lVar15 + 0x10 + (lVar9 + 0x537) * 0x20) + 0xc) ==
               0;
      if (iVar5 < 0) {
        iVar5 = FUN_0107d3a0(result);
      }
      lVar6 = (long)iVar5;
      uVar11 = (ulong)uVar3;
      if (7 < uVar3) {
        uVar11 = 7;
      }
    }
    uVar8 = 0;
    iVar5 = (int)uVar11;
    if (iVar13 == 2) {
      iVar5 = 0;
LAB_0108a902:
      bVar10 = iVar5 != 0 | bVar17;
      uVar11 = CONCAT71((int7)(uVar11 >> 8),bVar10);
      if (bVar10 == 0) goto LAB_0108a656;
    }
    else {
      uVar11 = CONCAT71((int7)(uVar11 >> 8),iVar13 == 1);
      if ((*(int *)(lVar6 * 0x10c0 + *(long *)(lVar15 + 0x10 + ((long)iVar5 + 0x537) * 0x20) + 0xc)
           != 1) || (iVar13 != 1)) goto LAB_0108a656;
    }
    uVar11 = 0;
  }
LAB_0108a5db:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


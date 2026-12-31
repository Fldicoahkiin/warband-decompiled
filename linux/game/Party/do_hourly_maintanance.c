// Party::do_hourly_maintanance()  Linux 0xe6d130

/* Party::do_hourly_maintanance() */

ulong __thiscall Party::do_hourly_maintanance(Party *this)

{
  int iVar1;
  uint3 uVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  Item *this_00;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_5c;
  
  uVar10 = get_skill_level(this,0xb);
  iVar19 = *(int *)(this + 0xc);
  iVar7 = (int)uVar10;
  fVar27 = (float)iVar7 * 0.2 + 1.0;
  if (((iVar19 != *(int *)(cur_game + 0x738)) || (*(float *)(cur_game + 0x14448) <= 0.0)) ||
     (*(int *)(cur_game + 0x1444c) == 0)) {
    if (*(int *)(this + 0x230) < 1) {
      if (-1 < (int)*(uint *)(this + 0x2a8)) {
        uVar10 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x2a8));
        iVar19 = *(int *)(this + 0xc);
        if (0 < *(int *)(uVar10 + 0x230)) goto LAB_00e6d196;
      }
    }
    else {
LAB_00e6d196:
      fVar27 = fVar27 * 0.0;
    }
  }
  else {
    fVar27 = fVar27 + fVar27;
  }
  uVar6 = rgl_config._76_4_;
  lVar5 = cur_game;
  uVar4 = skills._17740_4_;
  uVar9 = *(uint *)(this + 0x278);
  uVar14 = (ulong)uVar9;
  if (0 < (int)uVar9) {
    lVar13 = *(long *)(this + 0x260);
    fVar24 = 0.0;
    fVar26 = 0.0;
    if ((*(byte *)(lVar13 + 8) & 1) == 0) {
      puVar11 = (uint *)(lVar13 + 0x28);
      uVar15 = 0;
      do {
        uVar12 = uVar15;
        uVar15 = uVar12 + 1;
        if (uVar15 == uVar9) break;
        uVar21 = *puVar11;
        puVar11 = puVar11 + 8;
      } while ((uVar21 & 1) == 0);
      piVar17 = (int *)(lVar13 + 0x10);
      iVar8 = 0;
      iVar18 = 0;
      do {
        iVar18 = iVar18 + *piVar17;
        iVar8 = iVar8 + piVar17[-4];
        piVar17 = piVar17 + 8;
      } while (piVar17 != (int *)(lVar13 + 0x30 + (ulong)uVar12 * 0x20));
      fVar26 = (float)iVar18;
      fVar24 = (float)iVar8;
    }
    iVar8 = 3 - rgl_config._84_4_;
    lVar20 = *(long *)(cur_game + 0x141a8);
    piVar17 = (int *)(lVar13 + 0x10);
    bVar3 = false;
    iVar18 = 0;
    uVar10 = (ulong)(uint)rgl_config._76_4_;
    uVar15 = vc_rand_seed;
    do {
      while( true ) {
        lVar13 = (long)piVar17[-3] * 0x1070 + lVar20;
        if ((*(byte *)(lVar13 + 0x268) & 0x10) == 0) break;
        fVar23 = *(float *)(lVar13 + 0x2d8);
        uVar12 = *(ushort *)(lVar13 + 0x2b2) & 0xf;
        if ((int)uVar4 < (int)uVar12) {
          uVar12 = uVar4;
        }
        uVar12 = *(int *)(lVar13 + 0x290) + 0x23 + uVar12 * 2;
        fVar25 = (float)(int)uVar12;
        if (fVar23 < fVar25) {
          uVar15 = uVar15 * 0x343fd + 0x269ec3;
          uVar21 = uVar15 >> 0x10 & 0x7fff;
          uVar12 = (uVar21 / 0x3dc9) * 0x3dc9;
          fVar22 = ((float)(uVar21 % 0x3dc9) / 15817.0 + 0.5) * 0.33 * fVar27;
          if (piVar17[-3] == *(int *)(lVar5 + 0x74c)) {
            fVar22 = fVar22 * (float)iVar8;
          }
          fVar23 = fVar23 + fVar22;
          bVar3 = true;
          *(float *)(lVar13 + 0x2d8) = fVar23;
        }
        uVar10 = (ulong)uVar12;
        if (fVar25 < fVar23) {
          *(float *)(lVar13 + 0x2d8) = fVar25;
        }
LAB_00e6d319:
        iVar18 = iVar18 + 1;
        piVar17 = piVar17 + 8;
        if ((int)uVar9 <= iVar18) goto LAB_00e6d3d4;
      }
      iVar1 = *piVar17;
      fVar23 = 1.0;
      if (*(int *)(lVar5 + 0x738) == iVar19) {
        fVar23 = (float)(int)uVar6 * 0.25 + 0.75;
      }
      if (iVar1 < 1) goto LAB_00e6d319;
      iVar16 = 0;
      do {
        uVar15 = uVar15 * 0x343fd + 0x269ec3;
        uVar12 = uVar15 >> 0x10 & 0x7fff;
        uVar10 = (long)(int)uVar12 * -0x7b695953 & 0xffffffff;
        if ((float)(uVar12 % 0x3dc9) / 15817.0 <
            fVar27 * 0.02 * fVar23 * (1.0 - (fVar26 / fVar24) * 0.75)) {
          *piVar17 = *piVar17 + -1;
        }
        iVar16 = iVar16 + 1;
      } while (iVar1 != iVar16);
      iVar18 = iVar18 + 1;
      piVar17 = piVar17 + 8;
      bVar3 = true;
    } while (iVar18 < (int)uVar9);
LAB_00e6d3d4:
    if (bVar3) {
      vc_rand_seed = uVar15;
    }
  }
  if (*(int *)(lVar5 + 0x738) != iVar19) {
    return uVar10;
  }
  if (module_ini_options._364_4_ != 0) goto LAB_00e6d498;
  if ((*(float *)(lVar5 + 0x14448) <= 0.0) || (*(int *)(lVar5 + 0x1444c) == 0)) {
    lVar13 = *(long *)(lVar5 + 0x141a8);
    uVar10 = (ulong)*(uint *)(lVar13 + 0x1050);
    if ((int)*(uint *)(lVar13 + 0x1050) < 0) {
      iVar19 = *(int *)(lVar13 + 0x1050);
      fVar27 = *(float *)(this + 0x228) + 0.03;
      *(float *)(this + 0x228) = fVar27;
    }
    else {
      fVar26 = 0.0;
      if (0 < (int)uVar9) {
        iVar8 = 0;
        iVar19 = 0;
        do {
          iVar18 = count_members_in_stack(this,iVar19,0x10);
          iVar19 = iVar19 + 1;
          iVar8 = iVar8 + iVar18;
        } while (iVar19 != (int)uVar14);
        fVar26 = (float)iVar8 * 0.02;
      }
      fVar27 = *(float *)(this + 0x228);
      if (0.1 < fVar27) {
        fVar26 = fVar26 * 3.0;
      }
      uVar9 = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar15 = uVar9 >> 0x10 & 0x7fff;
      uVar10 = (ulong)((uVar15 / 0x3dc9) * 0x3dc9);
      vc_rand_seed = uVar9;
      if (fVar26 <= (float)(uVar15 % 0x3dc9) / 15817.0) {
        iVar19 = *(int *)(lVar13 + 0x1050);
      }
      else {
        iVar19 = *(int *)(lVar13 + 0x1050);
        lVar20 = (long)iVar19 * 0xd28 + item_kinds;
        while( true ) {
          uVar15 = *(uint *)(lVar13 + 0x1054);
          uVar2 = (uint3)(uVar15 >> 8);
          if ((iVar19 < 0) || (uVar12 = *(uint *)(lVar20 + 0xcf4), uVar12 == 0)) break;
          if (uVar15 >> 0x18 == 0x2a) {
            fVar24 = floorf((float)(int)uVar12 * 0.13);
            iVar8 = (int)fVar24;
            if (0.5 < (float)(int)uVar12 * 0.13 - fVar24) {
              iVar8 = (int)fVar24 + 1;
            }
            if (iVar8 < 1) {
              iVar8 = 1;
            }
            uVar21 = iVar8 + uVar12;
          }
          else {
            uVar21 = uVar12;
          }
          uVar15 = (uVar15 & 0xff) + 1;
          if ((int)uVar15 <= (int)uVar21) {
            uVar21 = uVar15;
          }
          uVar15 = (uint)uVar2 << 8 | uVar21;
          *(uint *)(lVar13 + 0x1054) = uVar15;
          if (uVar15 >> 0x18 == 0x2a) {
            fVar24 = floorf((float)(int)uVar12 * 0.13);
            iVar8 = (int)fVar24;
            if (0.5 < (float)(int)uVar12 * 0.13 - fVar24) {
              iVar8 = (int)fVar24 + 1;
            }
            if (iVar8 < 1) {
              iVar8 = 1;
            }
            uVar12 = iVar8 + uVar12;
          }
          uVar12 = uVar12 - (uVar21 & 0xff);
          uVar10 = (ulong)uVar12;
          if ((int)uVar12 < 1) goto LAB_00e6d9ec;
          fVar26 = fVar26 - 1.0;
          uVar9 = uVar9 * 0x343fd + 0x269ec3;
          uVar15 = uVar9 >> 0x10 & 0x7fff;
          uVar10 = (ulong)((uVar15 / 0x3dc9) * 0x3dc9);
          if ((fVar26 <= (float)(uVar15 % 0x3dc9) / 15817.0) || (iVar19 < 0)) goto LAB_00e6d927;
        }
        *(uint *)(lVar13 + 0x1054) = (uint)uVar2 << 8;
        uVar10 = 0;
LAB_00e6d9ec:
        *(undefined4 *)(lVar13 + 0x1050) = 0xffffffff;
        iVar19 = -1;
        uVar9 = uVar9 * 0x343fd + 0x269ec3;
LAB_00e6d927:
        vc_rand_seed = uVar9;
      }
      fVar27 = fVar27 - 0.03;
      if (fVar27 <= 0.1) {
        *(float *)(this + 0x228) = fVar27;
      }
      else {
        fVar27 = fVar27 - 0.1;
        *(float *)(this + 0x228) = fVar27;
      }
    }
    if (0.1 < fVar27) {
      fVar26 = *(float *)(this + 0x224) - 0.002;
    }
    else {
      fVar26 = *(float *)(this + 0x224);
    }
    fVar24 = 0.0;
    if (-1 < iVar19) {
      uVar10 = (long)iVar19 * 0xd28 + item_kinds;
      fVar24 = (float)*(int *)(uVar10 + 0xce0) * 8e-06;
    }
    *(float *)(this + 0x224) = fVar24 + fVar26;
LAB_00e6d9b1:
    if (fVar27 < 0.0) {
LAB_00e6da58:
      *(undefined4 *)(this + 0x228) = 0;
    }
    else if (1.0 < fVar27) goto LAB_00e6d67f;
  }
  else {
    fVar27 = *(float *)(this + 0x228) - 0.03;
    if (fVar27 < 0.0) goto LAB_00e6da58;
    if (fVar27 <= 1.0) {
      *(float *)(this + 0x228) = fVar27;
      goto LAB_00e6d9b1;
    }
LAB_00e6d67f:
    *(undefined4 *)(this + 0x228) = 0x3f800000;
  }
  if (*(float *)(this + 0x224) < 0.0) {
    *(undefined4 *)(this + 0x224) = 0;
  }
  else if (1.0 < *(float *)(this + 0x224)) {
    *(undefined4 *)(this + 0x224) = 0x3f800000;
  }
LAB_00e6d498:
  lVar13 = (long)*(int *)(lVar5 + 0x74c) * 0x1070 + *(long *)(lVar5 + 0x141a8);
  local_5c = (float)iVar7 * 0.001 + 0.0;
  if (*(float *)(lVar5 + 0x14448) <= 0.0) {
    local_5c = local_5c * 1.5;
  }
  uVar14 = *(ulong *)(lVar13 + 0x268);
  this_00 = (Item *)(lVar13 + 0x2f0);
  iVar19 = 0;
  while( true ) {
    iVar7 = 0x5a;
    if ((uVar14 & 0x10) != 0) {
      uVar9 = *(ushort *)(lVar13 + 0x2a6) & 0xf;
      if ((int)skills._6220_4_ < (int)uVar9) {
        uVar9 = skills._6220_4_;
      }
      uVar10 = (ulong)uVar9;
      iVar7 = 0x60;
      if (uVar9 < 0xb) {
        iVar7 = *(int *)(&DAT_0141d4e0 + uVar10 * 4);
      }
    }
    if (iVar7 <= iVar19) break;
    uVar10 = (ulong)*(int *)this_00;
    if (((-1 < *(int *)this_00) &&
        (uVar10 = uVar10 * 0xd28 + item_kinds, *(char *)(uVar10 + 0xcb0) == '\x01')) &&
       (this_00[7] == (Item)0x1e)) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar9 = vc_rand_seed >> 0x10 & 0x7fff;
      uVar10 = (long)(int)uVar9 * -0x7b695953 & 0xffffffff;
      if ((float)(uVar9 % 0x3dc9) / 15817.0 < local_5c) {
        uVar10 = Item::set_modifier(this_00,0);
        uVar14 = *(ulong *)(lVar13 + 0x268);
      }
    }
    iVar19 = iVar19 + 1;
    this_00 = this_00 + 8;
  }
  return uVar10;
}


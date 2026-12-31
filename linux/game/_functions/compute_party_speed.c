// compute_party_speed(Party const&)  Linux 0xe700b0

/* compute_party_speed(Party const&) */

float compute_party_speed(Party *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  Game *this;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  rglString *this_00;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_5e78;
  undefined **local_5e58 [2];
  rglString local_5e48 [152];
  undefined1 local_5db0;
  rglString local_5da8 [152];
  undefined4 local_5d10;
  undefined4 local_5d0c;
  undefined4 local_5d08;
  undefined4 local_5d00;
  undefined4 local_5cfc;
  undefined4 local_5cf8;
  undefined4 local_5cf4;
  undefined4 local_5cf0;
  rglString local_5ce8 [152];
  undefined4 local_5c50;
  undefined4 local_5c4c;
  undefined4 local_5c48;
  undefined4 local_5c44;
  undefined4 local_5c40;
  undefined4 local_5c3c;
  undefined4 local_5c34;
  undefined4 local_5c30;
  undefined4 local_5c2c;
  undefined4 local_5c28;
  undefined4 local_5c24;
  undefined4 local_5c20;
  undefined4 local_5c1c;
  undefined4 local_5c18;
  undefined4 local_5c14;
  undefined4 local_5c10;
  undefined4 local_5c0c;
  undefined4 local_5c08;
  undefined4 local_5c04;
  undefined8 local_5c00;
  int *local_5bf8;
  int *local_5bf0;
  undefined8 local_5be8;
  int local_5be0;
  undefined4 local_5bdc;
  undefined4 local_5bd8;
  undefined4 local_5bd4;
  undefined1 local_5bd0;
  undefined1 local_5bcf;
  undefined8 local_5bc8;
  undefined8 local_5bc0;
  undefined8 local_5bb8;
  undefined4 local_5bb0;
  undefined1 local_5bac;
  undefined4 local_5ba8;
  undefined8 local_5ba0;
  undefined4 local_5b98;
  undefined4 local_5b94;
  undefined4 local_5b8c;
  undefined4 local_5b88;
  undefined4 local_5b84;
  undefined4 local_5b78;
  undefined8 local_5b70;
  undefined4 local_5b68;
  undefined8 local_5b60;
  undefined4 local_5b58;
  undefined4 local_5b50;
  float local_5b44;
  float local_5b40;
  undefined4 local_5b3c;
  undefined4 local_5b38;
  undefined8 local_5b30;
  undefined4 local_5b28;
  undefined8 local_5b20;
  undefined4 local_5b18;
  undefined4 local_5b14;
  undefined4 local_5b10;
  undefined4 local_5b0c;
  undefined4 local_5b08;
  undefined4 local_5b04;
  undefined4 local_b00;
  undefined4 local_afc;
  undefined8 local_af8;
  undefined4 local_ae8;
  undefined4 local_ae4;
  undefined4 local_ae0;
  undefined4 local_adc;
  undefined4 local_ad8;
  undefined4 local_ad4;
  undefined4 local_ad0;
  int local_ab0;
  long local_aa8;
  undefined8 local_aa0;
  float local_a98;
  undefined8 local_a80;
  undefined8 local_a78;
  undefined8 local_a70;
  undefined8 local_a68;
  undefined8 local_a60;
  undefined8 local_a58;
  undefined8 local_a50;
  undefined8 local_a48;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined1 local_a30;
  rglString local_9e8 [2432];
  undefined4 local_68;
  undefined1 local_64;
  undefined4 local_60;
  undefined8 local_58;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar5 = Party::get_skill_level(param_1,0xe);
  local_5e58[0] = &PTR__Party_0141d6d0;
  local_5e78 = (float)(byte)param_1[0x25e] * 50.0;
  rglString::rglString(local_5e48);
                    /* try { // try from 00e70121 to 00e70125 has its CatchHandler @ 00e70bc4 */
  rglString::rglString(local_5da8);
                    /* try { // try from 00e7012e to 00e70132 has its CatchHandler @ 00e70ba2 */
  rglString::rglString(local_5ce8);
  this_00 = local_9e8;
  local_5bf8 = (int *)0x0;
  local_5bf0 = (int *)0x0;
  lVar13 = 0xf;
  local_5be8 = 0;
  local_5bc8 = 0;
  local_5bc0 = 0;
  local_5bb8 = 0;
  local_5ba8 = 1;
  local_5ba0 = DAT_040ff1a8;
  local_5b78 = 1;
  local_5b70 = DAT_040ff1a8;
  local_5b68 = 0;
  local_5b60 = rgl_cur_msec;
  local_5b38 = 1;
  local_5b30 = DAT_040ff1a8;
  local_5b28 = 1;
  local_5b20 = DAT_040ff1a8;
  local_ab0 = 1;
  local_aa8 = DAT_040ff1a8;
  local_a80 = 0;
  local_a78 = 0;
  local_a70 = 0;
  local_a48 = 0;
  local_a40 = 0;
  local_a38 = 0;
  do {
                    /* try { // try from 00e70253 to 00e70257 has its CatchHandler @ 00e70b08 */
    rglString::rglString(this_00);
    this = cur_game;
    lVar13 = lVar13 + -1;
    this_00 = this_00 + 0x98;
  } while (lVar13 != -1);
  local_68 = 0xffffffff;
  local_5c28 = 0xffffffff;
  local_5c44 = 0xffffffff;
  local_64 = 0;
  local_60 = 1;
  local_58 = DAT_040ff1a8;
  local_aa0 = 0;
  local_5c24 = 0;
  local_5c20 = 0;
  local_5c40 = 0;
  local_5d10 = 0;
  local_5d0c = 0;
  local_5d08 = 0;
  local_5b08 = 0;
  local_5b04 = 0;
  local_5b10 = 0;
  local_5b0c = 0;
  local_5b3c = 0;
  local_5b98 = 0;
  local_5b94 = 0;
  local_5b58 = 0;
  local_5b8c = 0;
  local_5b88 = 0;
  local_5b50 = 0;
  local_5c50 = 0x3e19999a;
  local_5bd8 = 0;
  local_5bd4 = 0x3f800000;
  local_5c00 = 0;
  local_b00 = 0;
  local_afc = 0;
  local_af8 = 0;
  local_5be0 = 0;
  local_ae4 = 0xffffffff;
  local_5bb0 = 0xffffffff;
  local_5c34 = 0x3f333333;
  local_5c30 = 0;
  local_a78 = local_a80;
  local_5c2c = 0;
  local_5d00 = 0x3f800000;
  local_5cfc = 0;
  local_5bc0 = local_5bc8;
  local_5cf8 = 0x3dcccccd;
  local_5cf4 = 0;
  local_5cf0 = 0;
  local_ad0 = 0;
  local_ae8 = 0;
  local_ae0 = 0;
  local_adc = 0;
  local_5b84 = 0x41200000;
  local_5c4c = 0xc47a0000;
  local_5c48 = 0;
  local_ad8 = 0xc7c35000;
  local_ad4 = 0xc9742400;
  local_5bd0 = 1;
  local_5bcf = 1;
  local_5db0 = 0;
  local_5bac = 0;
  local_a30 = 0;
  local_5c1c = 0;
  local_5c18 = 0;
  local_5c14 = 0;
  local_5c10 = 0;
  local_5c3c = 0xffffffff;
  local_5c0c = 0;
  local_5c08 = 0;
  local_5c04 = 0x3f800000;
  local_5b18 = 0x3f800000;
  local_5b14 = 0x3f800000;
  local_5bdc = 0;
  local_a68 = 0;
  uVar15 = vc_rand_seed * 0x343fd + 0x269ec3;
  local_a60 = 0;
  local_a58 = 0;
  local_a50 = 0;
  uVar9 = uVar15 * 0x343fd + 0x269ec3;
  uVar10 = uVar9 * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar10 * 0x343fd + 0x269ec3;
  local_aa8 = (&rgl_cur_msec)[local_ab0] + -100000;
  iVar12 = *(int *)(param_1 + 0xc);
  uVar7 = (long)local_5bf0 - (long)local_5bf8 >> 5;
  local_a98 = ((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
              (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
  local_5b44 = (float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
  local_5b44 = local_5b44 + local_5b44;
  local_5b40 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
  local_5b40 = local_5b40 + local_5b40;
  if (uVar7 < 0x20) {
    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
              ((vector<Party_stack,std::allocator<Party_stack>> *)&local_5bf8,0x20 - uVar7);
  }
  else if (uVar7 != 0x20) {
    local_5bf0 = local_5bf8 + 0x100;
  }
  local_5be0 = 0;
                    /* try { // try from 00e7071f to 00e70b02 has its CatchHandler @ 00e70bc9 */
  Game::collect_attached_parties_aux(this,iVar12,(Party *)local_5e58);
  Party::sort_heroes((Party *)local_5e58);
  fVar19 = 0.0;
  if (0 < local_5be0) {
    iVar12 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar14 = 0;
    fVar20 = 100000.0;
    fVar21 = 0.0;
    piVar16 = local_5bf8;
    do {
      lVar13 = (long)piVar16[1] * 0x1070 + *(long *)(cur_game + 0x141a8);
      uVar7 = *(ulong *)(lVar13 + 0x268);
      if ((uVar7 & 0x10) == 0) {
        if ((uVar7 & 0x400) == 0) {
          uVar9 = *(uint *)(lVar13 + 0x2ac) >> 4 & 0xf;
          if ((int)skills._12460_4_ < (int)uVar9) {
            uVar9 = skills._12460_4_;
          }
          fVar19 = ((float)(int)uVar9 * 0.04 + 1.0) * 6.9;
          goto LAB_00e7080a;
        }
        uVar9 = *(uint *)(lVar13 + 0x2ac) & 0xf;
        if ((int)skills._11980_4_ <= (int)uVar9) {
          uVar9 = skills._11980_4_;
        }
        iVar6 = *piVar16;
        fVar19 = ((float)(int)uVar9 * 0.04 + 1.2) * 6.9;
        if ((*(byte *)(piVar16 + 2) & 1) != 0) goto LAB_00e70818;
LAB_00e708a7:
        iVar18 = iVar18 + iVar6;
      }
      else {
        if (*(int *)(lVar13 + 0x1048) < 0) {
          uVar9 = *(uint *)(lVar13 + 0x2ac) >> 4 & 0xf;
          if ((int)skills._12460_4_ < (int)uVar9) {
            uVar9 = skills._12460_4_;
          }
          fVar19 = ((float)(int)uVar9 * 0.04 + 1.05) * 6.9;
        }
        else {
          uVar9 = *(uint *)(lVar13 + 0x2ac) & 0xf;
          if ((int)skills._11980_4_ < (int)uVar9) {
            uVar9 = skills._11980_4_;
          }
          fVar19 = ((float)(int)uVar9 * 0.04 + 1.25) * 6.9;
        }
LAB_00e7080a:
        iVar6 = *piVar16;
        if ((*(byte *)(piVar16 + 2) & 1) == 0) goto LAB_00e708a7;
LAB_00e70818:
        iVar17 = iVar17 + iVar6;
      }
      iVar14 = iVar14 + iVar6;
      fVar1 = fVar19;
      if (fVar20 <= fVar19) {
        fVar1 = fVar20;
      }
      fVar20 = fVar1;
      fVar21 = fVar21 + (float)iVar6 * fVar19;
      if ((uVar7 & 0x10) != 0) {
        uVar9 = *(ushort *)(lVar13 + 0x2a6) & 0xf;
        if ((int)skills._6220_4_ < (int)uVar9) {
          uVar9 = skills._6220_4_;
        }
        if (uVar9 < 0xb) {
          iVar6 = *(int *)(&DAT_0141d4e0 + (ulong)uVar9 * 4);
          if (iVar6 < 1) goto LAB_00e7083d;
        }
        else {
          iVar6 = 0x60;
        }
        lVar11 = 0;
        do {
          iVar4 = *(int *)(lVar13 + 0x2f0 + lVar11 * 8);
          if (-1 < iVar4) {
            lVar8 = (long)iVar4 * 0xd28 + item_kinds;
            cVar3 = *(char *)(lVar8 + 0xcb0);
            if (cVar3 == '\v') {
              local_5e78 = local_5e78 + *(float *)(lVar8 + 0xcec);
            }
            else {
              iVar12 = iVar12 + (uint)(cVar3 == '\x01');
            }
          }
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < iVar6);
      }
LAB_00e7083d:
      piVar16 = piVar16 + 8;
    } while (piVar16 != local_5bf8 + ((ulong)(local_5be0 - 1) + 1) * 8);
    fVar1 = *(float *)(param_1 + 0x224);
    fVar2 = *(float *)(param_1 + 0x228);
    fVar19 = 0.0;
    if (fVar21 != 0.0) {
      fVar19 = logf((float)((iVar12 >> 1) + iVar18 + 0x10 + (iVar17 >> 1)));
      fVar19 = (((fVar21 / (float)iVar14) * 0.8 +
                (float)((uint)fVar20 & -(uint)(fVar20 <= 10000.0)) * 0.2) *
               (1.0 - fVar2 * 0.1) *
               ((float)iVar5 * 0.03 + 1.0) * 2.6 *
               (1.0 / ((local_5e78 / (float)(iVar14 + 3 + iVar12 * 4)) * 0.007 + 1.0)) *
               ((fVar1 - 0.5) * 0.05 + 1.0)) / fVar19;
    }
  }
  Party::~Party((Party *)local_5e58);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar19;
}


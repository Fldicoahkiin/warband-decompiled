// Party::check_update_params()  Linux 0xe74450

/* Party::check_update_params() */

void __thiscall Party::check_update_params(Party *this)

{
  Game *pGVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  uint uVar8;
  rglString *prVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long in_FS_OFFSET;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_17c;
  int local_178 [3];
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  char local_c8 [136];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x288] == (Party)0x0) {
    if (this[0x289] == (Party)0x0) goto LAB_00e74489;
  }
  else {
    uVar13 = compute_party_speed(this);
    *(undefined4 *)(this + 0x280) = uVar13;
    update_speed_multiplier(this);
    this[0x288] = (Party)0x0;
    this[0x289] = (Party)0x1;
  }
  local_17c = 0;
  local_178[1] = 0;
  local_178[0] = 0;
  local_178[2] = 0;
  Game::get_total_counts_in_party_aux
            (cur_game,*(int *)(this + 0xc),&local_17c,local_178 + 1,local_178,local_178 + 2);
  pGVar1 = cur_game;
  lVar5 = (long)*(int *)(this + 0x214) * 0xd48 + *(long *)(cur_game + 0x141f8);
  fVar14 = *(float *)(lVar5 + 0x140);
  if (module_ini_options._372_4_ == 0) {
    if (-0.0001 <= fVar14) {
      if (fVar14 <= 0.0001) {
        fVar17 = 1.0;
        fVar15 = 1.0;
        fVar16 = 1.0;
      }
      else {
        fVar16 = 1.0 - fVar14;
        fVar17 = fVar16 * 0.65 + fVar14 * 0.2;
        fVar15 = fVar16 * 0.95 + fVar14;
        fVar16 = fVar14 * 0.5 + fVar16 * 0.75;
      }
    }
    else {
      fVar15 = (fVar14 + 1.0) * 0.65 + -fVar14 * 0.0;
      fVar16 = (fVar14 + 1.0) * 0.95 + -fVar14 * 0.95;
      fVar17 = fVar15;
    }
    if (*(int *)(this + 0x210) == 0) {
      fVar16 = fVar16 * 0.65 + 0.2;
      fVar15 = fVar15 * 0.65 + 0.2;
      fVar17 = fVar17 * 0.65 * 0.7 + 0.2;
    }
    uVar8 = 0xffff0000;
    uVar12 = (uint)(long)(fVar16 * 256.0);
    if (uVar12 < 0xff) {
      uVar8 = uVar12 << 0x10 | 0xff000000;
    }
    uVar3 = (uint)(long)(fVar15 * 256.0);
    uVar12 = 0xff00;
    if (uVar3 < 0xff) {
      uVar12 = uVar3 << 8;
    }
    uVar3 = (uint)(long)(fVar17 * 256.0);
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    uVar3 = uVar8 | uVar12 | uVar3;
LAB_00e74569:
    if (*(int *)(this + 0xc) != *(int *)(cur_game + 0x738)) goto LAB_00e74579;
LAB_00e7472d:
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(uint *)(lVar5 + 0x13c);
    if (*(int *)(this + 0x210) == 0) goto LAB_00e74569;
    local_168 = ((float)(uVar3 >> 0x10 & 0xff) / 255.0) * 1.2;
    local_164 = ((float)(uVar3 >> 8 & 0xff) / 255.0) * 1.2;
    local_160 = ((float)(uVar3 & 0xff) / 255.0) * 1.2;
    uVar3 = rgl_vec4_to_argb((rglVec3 *)&local_168);
    uVar3 = uVar3 | 0xff000000;
    if (*(int *)(this + 0xc) == *(int *)(pGVar1 + 0x738)) goto LAB_00e7472d;
LAB_00e74579:
    if ((((byte)this[0x25a] & 4) != 0) && (uVar3 = 0xffaa22dd, -0.01 <= fVar14)) {
      uVar3 = 0xff22aaff;
    }
  }
  if (local_178[0] == 0) {
    rgl_snprintf(local_c8,0x80,"%d",local_17c);
    uVar6 = *(ulong *)(this + 600);
    if ((uVar6 & 0x80000) != 0) goto LAB_00e74666;
LAB_00e745da:
    if ((uVar6 & 0x400) == 0) {
      local_16c = 0.5;
      if (((uVar6 & 0x3000) != 0) && (local_16c = 1.0, ((uint)uVar6 & 0x3000) == 0x1000)) {
        local_16c = 0.75;
      }
      rglString::rglString((rglString *)&local_168,local_c8);
                    /* try { // try from 00e74622 to 00e74626 has its CatchHandler @ 00e74d17 */
      Game::set_info_mesh(cur_game,*(rglMesh **)(this + 0x53f0),(rglString *)&local_168,false,uVar3,
                          &local_16c);
      goto LAB_00e74627;
    }
    if (DAT_044de0e8 == '\0') {
      local_16c = 0.5;
      if (((uVar6 & 0x3000) != 0) && (local_16c = 1.0, ((uint)uVar6 & 0x3000) == 0x1000)) {
        local_16c = 0.75;
      }
      prVar9 = (rglString *)(this + 0xb0);
      if (module_ini_options[0x1ec] == '\0') {
        if (this[0xa8] == (Party)0x0) {
          uVar12 = 0;
          if (*(int *)(this + 0xc4) != 0) {
            uVar8 = 0;
            do {
              uVar10 = uVar8 + 1;
              pcVar7 = (char *)rglString::operator[]((rglString *)(this + 0xb0),uVar8);
              uVar12 = (uVar12 * 0x3b + (int)*pcVar7) % 0xdf3;
              uVar8 = uVar10;
            } while (uVar10 < *(uint *)(this + 0xc4));
          }
          uVar6 = (ulong)uVar12;
          lVar5 = (&language_manager)[uVar6 * 3];
          iVar4 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar5 >> 3) * 0x286bca1b;
          if (0 < iVar4) {
            lVar11 = 0;
            while (cVar2 = rglString::same_as((rglString *)(lVar5 + lVar11),
                                              (rglString *)(this + 0xb0)), cVar2 == '\0') {
              lVar11 = lVar11 + 0x98;
              if (lVar11 == ((ulong)(iVar4 - 1) + 1) * 0x98) goto LAB_00e74ad1;
              lVar5 = (&language_manager)[uVar6 * 3];
            }
            prVar9 = (rglString *)(lVar11 + (&DAT_044b4228)[uVar6 * 3]);
            if (prVar9 != (rglString *)0x0) goto LAB_00e749ca;
          }
        }
LAB_00e74ad1:
        prVar9 = (rglString *)(this + 0x10);
      }
LAB_00e749ca:
      Game::set_info_mesh(cur_game,*(rglMesh **)(this + 0x53f0),prVar9,true,uVar3,&local_16c);
    }
    else {
      prVar9 = (rglString *)(this + 0xb0);
      if (module_ini_options[0x1ec] == '\0') {
        if (this[0xa8] == (Party)0x0) {
          uVar12 = 0;
          if (*(int *)(this + 0xc4) != 0) {
            uVar8 = 0;
            do {
              uVar10 = uVar8 + 1;
              pcVar7 = (char *)rglString::operator[]((rglString *)(this + 0xb0),uVar8);
              uVar12 = (uVar12 * 0x3b + (int)*pcVar7) % 0xdf3;
              uVar8 = uVar10;
            } while (uVar10 < *(uint *)(this + 0xc4));
          }
          uVar6 = (ulong)uVar12;
          lVar5 = (&language_manager)[uVar6 * 3];
          iVar4 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar5 >> 3) * 0x286bca1b;
          if (0 < iVar4) {
            lVar11 = 0;
            while (cVar2 = rglString::same_as((rglString *)(lVar5 + lVar11),
                                              (rglString *)(this + 0xb0)), cVar2 == '\0') {
              lVar11 = lVar11 + 0x98;
              if (((ulong)(iVar4 - 1) + 1) * 0x98 == lVar11) goto LAB_00e74aed;
              lVar5 = (&language_manager)[uVar6 * 3];
            }
            prVar9 = (rglString *)(lVar11 + (&DAT_044b4228)[uVar6 * 3]);
            if (prVar9 != (rglString *)0x0) goto LAB_00e74761;
          }
        }
LAB_00e74aed:
        prVar9 = (rglString *)(this + 0x10);
      }
LAB_00e74761:
      rglString::rglString((rglString *)&local_168,prVar9);
                    /* try { // try from 00e74771 to 00e747b7 has its CatchHandler @ 00e74d2a */
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
      local_16c = 0.5;
      if (((*(uint *)(this + 600) & 0x3000) != 0) &&
         (local_16c = 1.0, (*(uint *)(this + 600) & 0x3000) == 0x1000)) {
        local_16c = 0.75;
      }
      Game::set_info_mesh(cur_game,*(rglMesh **)(this + 0x53f0),(rglString *)&local_168,true,uVar3,
                          &local_16c);
      rglString::~rglString((rglString *)&local_168);
    }
    uVar6 = *(ulong *)(this + 600);
    fVar14 = 0.0;
    if ((((uVar6 & 0x3000) == 0) && (*(long *)(this + 0x5360) != 0)) &&
       (*(int *)((long)*(int *)(*(long *)(this + 0x5360) + 8) * 0x90 +
                 *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24) - 10U < 4)) {
      fVar14 = 0.75;
    }
    local_160 = 0.35;
    if (((uVar6 & 0x3000) != 0) && (local_160 = 0.7, ((uint)uVar6 & 0x3000) == 0x1000)) {
      local_160 = 0.525;
    }
    local_160 = local_160 +
                (float)(-(uint)(*(float *)(basic_game._31976_8_ + 0x3b8) < -0.8) & 0x3fc00000) +
                fVar14;
    local_168 = 0.0;
    local_164 = 0.5;
    rglMesh::translate_vertices(*(rglMesh **)(this + 0x53f0),(rglTrueVec3 *)&local_168);
  }
  else {
    rgl_snprintf(local_c8,0x80,"%d+%d",local_17c,local_178[0]);
    uVar6 = *(ulong *)(this + 600);
    if ((uVar6 & 0x80000) == 0) goto LAB_00e745da;
LAB_00e74666:
    local_16c = 1.0;
    rglString::rglString((rglString *)&local_168,"");
                    /* try { // try from 00e74699 to 00e7469d has its CatchHandler @ 00e74d2c */
    Game::set_info_mesh(cur_game,*(rglMesh **)(this + 0x53f0),(rglString *)&local_168,false,1,
                        &local_16c);
LAB_00e74627:
    rglString::~rglString((rglString *)&local_168);
  }
  this[0x289] = (Party)0x0;
LAB_00e74489:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


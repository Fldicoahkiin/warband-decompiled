// Agent::drop_item(int const&, int const&)  Linux 0x10b5a90

/* Agent::drop_item(int const&, int const&) */

void __thiscall Agent::drop_item(Agent *this,int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  rglString *prVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long in_FS_OFFSET;
  float fVar17;
  uint local_3f0;
  float local_3ec;
  rglString local_3e8 [160];
  char local_348 [256];
  char local_248 [520];
  long local_40;
  
  lVar15 = (long)*param_1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
    if (*(int *)(this + lVar15 * 8 + 0x9a4) < 0) {
      builtin_strncpy(local_348 + 0x10,"TEM",4);
      builtin_strncpy(local_348,"ERROR: INVALID I",0x10);
    }
    else {
      lVar7 = (long)*(int *)(this + lVar15 * 8 + 0x9a4) * 0xd28 + item_kinds;
      uVar4 = (uint)(byte)this[lVar15 * 8 + 0x9ab];
      if (*(int *)(lVar7 + 0x144) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        uVar6 = 0;
        do {
          uVar16 = uVar6 + 1;
          pcVar8 = (char *)rglString::operator[]((rglString *)(lVar7 + 0x130),uVar6);
          uVar10 = (ulong)((uint)((int)uVar10 * 0x3b + (int)*pcVar8) % 0xdf3);
          uVar6 = uVar16;
        } while (uVar16 < *(uint *)(lVar7 + 0x144));
      }
      lVar14 = (&language_manager)[uVar10 * 3];
      iVar5 = (int)((&DAT_0449f368)[uVar10 * 3] - lVar14 >> 3) * 0x286bca1b;
      if (iVar5 < 1) {
LAB_010b6040:
        prVar13 = (rglString *)(lVar7 + 0x98);
      }
      else {
        lVar12 = 0;
        while (cVar3 = rglString::same_as((rglString *)(lVar14 + lVar12),
                                          (rglString *)(lVar7 + 0x130)), cVar3 == '\0') {
          lVar12 = lVar12 + 0x98;
          if (lVar12 == ((ulong)(iVar5 - 1) + 1) * 0x98) goto LAB_010b6040;
          lVar14 = (&language_manager)[uVar10 * 3];
        }
        prVar13 = (rglString *)(lVar12 + (&DAT_044b4228)[uVar10 * 3]);
        if (prVar13 == (rglString *)0x0) goto LAB_010b6040;
      }
      rglString::rglString(local_3e8,prVar13);
                    /* try { // try from 010b5ed6 to 010b605c has its CatchHandler @ 010b6188 */
      rglString::replace_underscores_with_spaces(local_3e8);
      if (uVar4 == 0) {
        uVar9 = rglString::char_p(local_3e8);
        snprintf(local_348,0x80,"%s",uVar9);
      }
      else {
        uVar9 = rglString::char_p(local_3e8);
        lVar7 = (long)(int)uVar4 * 0x138;
        if (*(int *)(item_modifiers + lVar7 + 0xac) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar16 = 0;
          do {
            pcVar8 = (char *)rglString::operator[]
                                       ((rglString *)(item_modifiers + lVar7 + 0x98),uVar16);
            uVar16 = uVar16 + 1;
            uVar6 = ((int)*pcVar8 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar16 < *(uint *)(item_modifiers + lVar7 + 0xac));
        }
        uVar10 = (ulong)uVar6;
        lVar14 = (&language_manager)[uVar10 * 3];
        iVar5 = (int)((&DAT_0449f368)[uVar10 * 3] - lVar14 >> 3) * 0x286bca1b;
        if (iVar5 < 1) {
LAB_010b6120:
          prVar13 = (rglString *)(item_modifiers + (long)(int)uVar4 * 0x138);
        }
        else {
          lVar12 = 0;
          while (cVar3 = rglString::same_as((rglString *)(lVar14 + lVar12),
                                            (rglString *)(item_modifiers + lVar7 + 0x98)),
                cVar3 == '\0') {
            lVar12 = lVar12 + 0x98;
            if (lVar12 == ((ulong)(iVar5 - 1) + 1) * 0x98) goto LAB_010b6120;
            lVar14 = (&language_manager)[uVar10 * 3];
          }
          prVar13 = (rglString *)(lVar12 + (&DAT_044b4228)[uVar10 * 3]);
          if (prVar13 == (rglString *)0x0) goto LAB_010b6120;
        }
        uVar11 = rglString::char_p(prVar13);
        __snprintf_chk(local_348,0x80,1,0x100,uVar11,uVar9);
      }
      rglString::~rglString(local_3e8);
    }
    rglString::rglString(local_3e8,"ui_dropping");
                    /* try { // try from 010b6096 to 010b60a2 has its CatchHandler @ 010b619d */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_3e8);
    pcVar8 = (char *)rglString::char_p(prVar13);
    rgl_snprintf(local_248,0x200,pcVar8,local_348);
    rglString::~rglString(local_3e8);
    rglString::rglString(local_3e8,local_248);
    local_3f0 = local_3f0 & 0xffffff00;
    local_3ec = -NAN;
                    /* try { // try from 010b60f9 to 010b60fd has its CatchHandler @ 010b619b */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_3e8,(int *)&local_3ec,
               (bool *)&local_3f0);
    rglString::~rglString(local_3e8);
  }
  lVar7 = (long)*(int *)(this + lVar15 * 8 + 0x9a4) * 0xd28 + item_kinds;
  bVar1 = *(byte *)(lVar7 + 0xcb0);
  uVar4 = (uint)bVar1;
  if (uVar4 == 7) {
    uVar16 = 0xffffffff;
    uVar4 = 7;
    uVar6 = *(uint *)(this + lVar15 * 8 + 0x9a8);
    if (1 < (uVar6 & 0xffff)) {
      local_3ec = 0.0;
      drop_item_aux(this,param_1,&local_3ec);
      goto LAB_010b5b4d;
    }
LAB_010b5b9c:
    if (*(int *)(this + lVar15 * 8 + 0x9a4) < 0) {
      iVar5 = 0;
    }
    else {
      iVar2 = *(int *)(lVar7 + 0xcf4);
      iVar5 = 0;
      if (iVar2 != 0) {
        if (this[lVar15 * 8 + 0x9ab] == (Agent)0x2a) {
          fVar17 = floorf((float)iVar2 * 0.13);
          iVar5 = (int)fVar17;
          if (0.5 < (float)iVar2 * 0.13 - fVar17) {
            iVar5 = (int)fVar17 + 1;
          }
          if (iVar5 < 1) {
            iVar5 = 1;
          }
          iVar5 = iVar5 + iVar2;
        }
        else {
          iVar5 = iVar2;
        }
      }
    }
    if ((int)(iVar5 - (uVar6 & 0xff)) < 1) goto LAB_010b5b4d;
LAB_010b5b23:
    local_3ec = 0.0;
    drop_item_aux(this,param_1,&local_3ec);
    if (1 < (uVar16 & 0xfffffff7)) goto LAB_010b5b4d;
  }
  else {
    uVar16 = bVar1 - 8;
    if (bVar1 - 2 < 3) goto LAB_010b5b23;
    if (1 < uVar16) {
      if (1 < bVar1 - 0x10) {
        uVar6 = *(uint *)(this + lVar15 * 8 + 0x9a8);
        goto LAB_010b5b9c;
      }
      goto LAB_010b5b23;
    }
    local_3ec = 0.0;
    drop_item_aux(this,param_1,&local_3ec);
  }
  uVar6 = (uint)bVar1;
  if (*param_2 != uVar6) {
    lVar15 = 0;
    do {
      if (((*param_1 != (int)lVar15) && (-1 < *(int *)(this + lVar15 * 8 + 0x9a4))) &&
         (uVar6 == *(byte *)(item_kinds + 0xcb0 + (long)*(int *)(this + lVar15 * 8 + 0x9a4) * 0xd28)
         )) goto LAB_010b5b4d;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 4);
    local_3f0 = 0;
    do {
      iVar5 = *(int *)(this + (long)(int)local_3f0 * 8 + 0x9a4);
      if (-1 < iVar5) {
        if (uVar6 == 8) {
          if (*(char *)((long)iVar5 * 0xd28 + item_kinds + 0xcb0) != '\x05') {
joined_r0x010b5d6d:
            if ((1 < uVar4 - 0x10) ||
               (*(char *)((long)iVar5 * 0xd28 + item_kinds + 0xcb0) != '\x12')) goto LAB_010b5cb3;
          }
        }
        else if ((uVar6 != 9) || (*(char *)((long)iVar5 * 0xd28 + item_kinds + 0xcb0) != '\x06'))
        goto joined_r0x010b5d6d;
        local_3ec = 1.0;
        drop_item_aux(this,(int *)&local_3f0,&local_3ec);
      }
LAB_010b5cb3:
      local_3f0 = local_3f0 + 1;
    } while ((int)local_3f0 < 4);
  }
LAB_010b5b4d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


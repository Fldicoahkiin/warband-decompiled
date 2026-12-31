// Controls_window::refresh_control_buttons()  Linux 0xf04050

/* Controls_window::refresh_control_buttons() */

void __thiscall Controls_window::refresh_control_buttons(Controls_window *this)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  char *pcVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  Controls_window *pCVar11;
  rglString *prVar12;
  long *plVar13;
  Controls_window *pCVar14;
  uint uVar15;
  long in_FS_OFFSET;
  float fVar16;
  undefined8 uVar17;
  float local_280;
  undefined4 local_25c;
  undefined4 local_258;
  float fStack_254;
  float local_248;
  float fStack_244;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_228;
  float local_224;
  rglString local_218 [160];
  rglString local_178 [20];
  uint local_164;
  rglString local_d8 [152];
  long local_40;
  
  lVar9 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    rglString::rglString(local_d8);
                    /* try { // try from 00f0409c to 00f040be has its CatchHandler @ 00f04730 */
    Game_keys::get_map_control_assignment((Game_keys *)&game_keys,(int)lVar9,local_d8);
    (**(code **)(**(long **)(this + lVar9 * 8 + 0x5f0) + 0x198))
              (*(long **)(this + lVar9 * 8 + 0x5f0),local_d8);
    lVar9 = lVar9 + 1;
    rglString::~rglString(local_d8);
  } while (lVar9 != 9);
  pCVar11 = this + 800;
  pCVar14 = this + 0x4c0;
  do {
    if (*(long *)pCVar11 != 0) {
      rglString::rglString(local_218);
      if ((int)(&game_keys)[(long)*(int *)pCVar14 * 2] < 0) {
        rglString::rglString(local_178,"ui_no_key_assigned");
        if (local_164 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          uVar15 = 0;
          do {
                    /* try { // try from 00f043fe to 00f044cc has its CatchHandler @ 00f046f3 */
            pcVar6 = (char *)rglString::operator[](local_178,uVar15);
            uVar15 = uVar15 + 1;
            uVar8 = (ulong)((uint)((int)uVar8 * 0x3b + (int)*pcVar6) % 0xdf3);
          } while (uVar15 < local_164);
        }
        lVar9 = (&language_manager)[uVar8 * 3];
        iVar4 = (int)((&DAT_0449f368)[uVar8 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar4 < 1) {
LAB_00f04538:
                    /* try { // try from 00f04542 to 00f04558 has its CatchHandler @ 00f046f3 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_178);
          prVar12 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar10 = 0;
          while( true ) {
            cVar3 = rglString::same_as((rglString *)(lVar9 + lVar10),local_178);
            if (cVar3 != '\0') break;
            lVar10 = lVar10 + 0x98;
            if (((ulong)(iVar4 - 1) + 1) * 0x98 == lVar10) goto LAB_00f04538;
            lVar9 = (&language_manager)[uVar8 * 3];
          }
          prVar12 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar8 * 3]);
        }
        rglString::operator=(local_218,prVar12);
        bVar2 = true;
        rglString::~rglString(local_178);
      }
      else {
                    /* try { // try from 00f04178 to 00f0417c has its CatchHandler @ 00f0472b */
        rglKeys::get_key_description((int)local_d8);
                    /* try { // try from 00f0418a to 00f0418e has its CatchHandler @ 00f046f8 */
        rglString::operator=(local_218,local_d8);
        bVar2 = false;
        rglString::~rglString(local_d8);
      }
      plVar13 = *(long **)pCVar11;
                    /* try { // try from 00f041a8 to 00f043d1 has its CatchHandler @ 00f0472b */
      iVar4 = FUN_00ebaa60(local_218);
      fVar16 = (float)iVar4 * 0.018849999 * 0.39;
      if (fVar16 <= 0.07306389) {
        local_280 = 0.018849999;
      }
      else {
        local_280 = (0.07306389 / fVar16) * 0.018849999;
      }
      lVar9 = *plVar13;
      local_248 = local_280;
      fStack_244 = local_280;
      if (*(code **)(lVar9 + 0x100) == rglWidget_base::set_text_size) {
        if ((*(uint *)((long)plVar13 + 0x2dc) & 2) != 0) {
          *(uint *)((long)plVar13 + 0x2dc) = *(uint *)((long)plVar13 + 0x2dc) & 0xfffffffd;
        }
        plVar13[0x5a] = CONCAT44(local_280,local_280);
        if ((*(uint *)((long)plVar13 + 0x2dc) & 0x300) == 0x200) {
          local_238 = 0x3f800000;
          local_234 = 0x3f400000;
                    /* try { // try from 00f04587 to 00f04588 has its CatchHandler @ 00f0472b */
          (**(code **)(lVar9 + 0xf0))(plVar13,&local_238);
          lVar9 = *plVar13;
        }
        if ((*(byte *)((long)plVar13 + 0x2dd) & 2) != 0) {
          uVar17 = (**(code **)(lVar9 + 0x178))(plVar13);
          if ((*(byte *)((long)plVar13 + 0x2dd) & 1) == 0) {
            local_228 = (undefined4)uVar17;
          }
          else {
            local_228 = *(undefined4 *)((long)plVar13 + 0x1b4);
          }
          fVar16 = (float)((ulong)uVar17 >> 0x20);
          local_224 = fVar16;
          (**(code **)(*plVar13 + 0xf0))(plVar13,&local_228);
          *(float *)((long)plVar13 + 0x2cc) = fVar16 - *(float *)((long)plVar13 + 0x2d4) * 0.63;
          (**(code **)(*plVar13 + 0x178))(plVar13);
          goto LAB_00f043b3;
        }
      }
      else {
        (**(code **)(lVar9 + 0x100))(plVar13,&local_248);
LAB_00f043b3:
        lVar9 = *plVar13;
      }
      local_258 = 0;
      fStack_254 = 0.0145 - local_280 * 0.3;
      if (*(code **)(lVar9 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)((long)plVar13 + 0x2dc) & 1) != 0) {
          *(uint *)((long)plVar13 + 0x2dc) = *(uint *)((long)plVar13 + 0x2dc) & 0xfffffffe;
        }
        plVar13[0x59] = (ulong)(uint)fStack_254 << 0x20;
      }
      else {
                    /* try { // try from 00f044f0 to 00f04516 has its CatchHandler @ 00f0472b */
        (**(code **)(lVar9 + 0x108))(plVar13,&local_258);
        lVar9 = *plVar13;
      }
      (**(code **)(lVar9 + 0x198))(plVar13,local_218);
      plVar13 = *(long **)pCVar11;
      lVar9 = *plVar13;
      pcVar5 = *(code **)(lVar9 + 0x180);
      if (bVar2) {
        local_25c = 0xffff2200;
        if (pcVar5 != rglWidget_base::set_text_color) goto LAB_00f04510;
        *(undefined4 *)(plVar13 + 0x5c) = 0xffff2200;
LAB_00f0410f:
        pcVar5 = *(code **)(lVar9 + 0x88);
        if (pcVar5 != rglWidget_base::set_value_i) goto LAB_00f04310;
LAB_00f04122:
        *(undefined4 *)(plVar13 + 0x5f) = 0;
      }
      else {
        local_25c = 0xff000000;
        if (pcVar5 != rglWidget_base::set_text_color) {
LAB_00f04510:
          (*pcVar5)(plVar13,&local_25c);
          plVar13 = *(long **)pCVar11;
          lVar9 = *plVar13;
          goto LAB_00f0410f;
        }
        pcVar5 = *(code **)(lVar9 + 0x88);
        *(undefined4 *)(plVar13 + 0x5c) = 0xff000000;
        if (pcVar5 == rglWidget_base::set_value_i) goto LAB_00f04122;
LAB_00f04310:
        (*pcVar5)(plVar13,0);
      }
      rglString::~rglString(local_218);
    }
    pCVar11 = pCVar11 + 8;
    pCVar14 = pCVar14 + 4;
  } while (pCVar11 != this + 0x4c0);
  piVar7 = &game_keys;
  bVar2 = false;
  iVar4 = 0;
LAB_00f045c4:
  do {
    if ((*piVar7 == -1) && ((iVar4 != 0x31 || (module_ini_options._384_4_ != 0)))) {
      if (module_ini_options._388_4_ == 0) {
        if (1 < iVar4 - 0x32U) {
          bVar2 = true;
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 2;
        if (iVar4 == 0x34) break;
        goto LAB_00f045c4;
      }
      bVar2 = true;
    }
    iVar4 = iVar4 + 1;
    piVar7 = piVar7 + 2;
  } while (iVar4 != 0x34);
  plVar13 = *(long **)(this + 0x168);
  if (bVar2) {
    pcVar5 = *(code **)(*plVar13 + 0x1c8);
    if (pcVar5 != rglButton_base::disable) {
LAB_00f046e6:
      (*pcVar5)();
      goto LAB_00f04687;
    }
    *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar13 + 0x222) = 0;
    if (this[0x658] == (Controls_window)0x0) goto LAB_00f04695;
LAB_00f04633:
    pcVar5 = *(code **)(**(long **)(this + 0x170) + 0x1d0);
    if (pcVar5 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(this + 0x170) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
      goto LAB_00f046c1;
    }
  }
  else {
    pcVar5 = *(code **)(*plVar13 + 0x1d0);
    if (pcVar5 != rglWidget_base::undisable) goto LAB_00f046e6;
    *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) & 0xfffffffd;
LAB_00f04687:
    if (this[0x658] != (Controls_window)0x0) goto LAB_00f04633;
LAB_00f04695:
    plVar13 = *(long **)(this + 0x170);
    pcVar5 = *(code **)(*plVar13 + 0x1c8);
    if (pcVar5 == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
      goto LAB_00f046c1;
    }
  }
  (*pcVar5)();
LAB_00f046c1:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


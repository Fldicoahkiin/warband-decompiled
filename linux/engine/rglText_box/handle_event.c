// rglText_box::handle_event(rglWindow_event)  Linux 0xddfe20

/* rglText_box::handle_event(rglWindow_event) */

undefined8 __thiscall rglText_box::handle_event(rglText_box *this,int param_2)

{
  rglString *this_00;
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  bool bVar11;
  int *piVar12;
  int iVar13;
  long in_FS_OFFSET;
  int local_ec;
  rglString local_e8 [160];
  char local_48 [8];
  long local_40;
  
  uVar6 = DAT_020b508c;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 2) {
    this[0x328] = (rglText_box)0x1;
LAB_00ddff57:
    if (this[0x329] == (rglText_box)0x0) {
LAB_00ddff60:
      if (param_2 == 0x10) {
        if (*(code **)(*(long *)this + 0x170) == focus_obtained) {
          if ((DAT_020b01f8 == (rglText_box *)0x0) ||
             ((DAT_020b01f8 != this &&
              ((**(code **)(*(long *)DAT_020b01f8 + 0x168))(), this != DAT_020b01f8)))) {
            this[0x329] = (rglText_box)0x1;
            DAT_020b01f8 = this;
            *(undefined8 *)(this + 800) = (&rgl_cur_msec)[*(int *)(this + 0x318)];
            DAT_020b5084 = 1;
          }
        }
        else {
          (**(code **)(*(long *)this + 0x170))(this);
        }
        uVar10 = 1;
        rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
        if (this[0x32a] == (rglText_box)0x0) goto LAB_00ddff6c;
        pcVar2 = *(code **)(*(long *)this + 0x198);
        rglString::rglString(local_e8,"");
                    /* try { // try from 00de011a to 00de011c has its CatchHandler @ 00de049d */
        (*pcVar2)(this,local_e8);
        rglString::~rglString(local_e8);
        local_ec = -0x1000000;
        if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
          *(undefined4 *)(this + 0x2e0) = 0xff000000;
        }
        else {
          (**(code **)(*(long *)this + 0x180))(this,&local_ec);
        }
        this[0x32a] = (rglText_box)0x0;
        goto LAB_00de0156;
      }
    }
LAB_00ddff69:
    uVar10 = 0;
  }
  else {
    if (param_2 == 4) {
      this[0x328] = (rglText_box)0x0;
      goto LAB_00ddff57;
    }
    if (this[0x329] == (rglText_box)0x0) goto LAB_00ddff60;
    if (param_2 != 0x1000) {
      if ((param_2 == 0x10) && (this[0x328] == (rglText_box)0x0)) {
        bVar11 = false;
        uVar10 = 0;
        if (this[0x330] != (rglText_box)0x0) goto LAB_00ddfe9d;
LAB_00de0168:
        if (((param_2 == 0x1000) <= bVar11) &&
           ((((param_2 != 0x10 || (1.0 < DAT_020b0200)) || (0.75 < DAT_020b0204)) ||
            ((DAT_020b0200 < 0.0 || (DAT_020b0204 < 0.0)))))) goto LAB_00ddff6c;
        goto LAB_00ddfee7;
      }
      goto LAB_00ddff69;
    }
    this_00 = (rglString *)(this + 0x230);
    iVar5 = FUN_00dcbe80(this_00);
    if (this[0x330] == (rglText_box)0x0) {
      if (basic_game._33236_4_ != 0) {
        piVar12 = (int *)(basic_game + 0x81d8);
        iVar5 = basic_game._33236_4_;
        do {
          iVar13 = 0;
          FUN_00dd9330(iVar5,&local_ec,local_48,local_48 + 1,local_48 + 2);
          pcVar7 = local_48;
          if (0 < local_ec) {
            do {
              cVar3 = *pcVar7;
              iVar13 = iVar13 + 1;
              pcVar7 = pcVar7 + 1;
              rglString::append(this_00,cVar3);
            } while (iVar13 < local_ec);
          }
          cVar3 = is_language_chinese();
          if ((cVar3 != '\0') && (1 < local_ec)) {
            rglString::append(this_00,' ');
          }
          iVar5 = *piVar12;
          piVar12 = piVar12 + 1;
        } while (iVar5 != 0);
        (**(code **)(*(long *)this + 0x178))(this);
        puVar9 = (undefined4 *)(basic_game + 0x81d4);
        do {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        } while (puVar9 != (undefined4 *)(basic_game + 0x829c));
        bVar11 = true;
        goto LAB_00de0048;
      }
      if ((int)uVar6 < 0x20) {
        if (uVar6 != 8) goto LAB_00de02fa;
        iVar5 = *(int *)(this + 0x244);
        if (iVar5 < 1) goto LAB_00de0322;
        pcVar7 = (char *)rglString::operator[](this_00,iVar5 - 1);
        cVar3 = *pcVar7;
        cVar4 = is_language_chinese();
        if (((cVar4 == '\0') || (cVar3 != ' ')) || (iVar5 < 2)) {
          iVar13 = 1;
          uVar6 = (uint)cVar3;
LAB_00de03c4:
          if (((uVar6 & 0xc0) == 0x80) && (iVar13 < iVar5)) {
            iVar13 = iVar13 + 1;
            uVar6 = iVar5 - iVar13;
            while( true ) {
              pcVar7 = (char *)rglString::operator[](this_00,uVar6);
              uVar6 = uVar6 - 1;
              if ((((int)*pcVar7 & 0xc0U) != 0x80) || (iVar5 <= iVar13)) break;
              iVar13 = iVar13 + 1;
            }
          }
        }
        else {
          pcVar7 = (char *)rglString::operator[](this_00,iVar5 - 2);
          uVar6 = (uint)*pcVar7;
          iVar13 = 1;
          if ((uVar6 & 0xc0) == 0x80) {
            iVar13 = 2;
            goto LAB_00de03c4;
          }
        }
        iVar5 = *(int *)(this + 0x244) - iVar13;
        goto LAB_00de031a;
      }
      if ((*(int *)(this + 0x32c) <= iVar5) || ((uVar6 & 0xfffffffd) == 0x3c)) {
LAB_00de02fa:
        bVar11 = false;
        goto LAB_00de0048;
      }
      pcVar7 = local_48;
      iVar5 = 0;
      FUN_00dd9330(uVar6,&local_ec,pcVar7,local_48 + 1,local_48 + 2);
      if (0 < local_ec) {
        do {
          cVar3 = *pcVar7;
          iVar5 = iVar5 + 1;
          pcVar7 = pcVar7 + 1;
          rglString::append(this_00,cVar3);
        } while (iVar5 < local_ec);
      }
      cVar3 = is_language_chinese();
      if ((cVar3 != '\0') && (1 < local_ec)) {
        rglString::append(this_00,' ');
      }
LAB_00de0322:
      bVar11 = false;
      (**(code **)(*(long *)this + 0x178))(this);
    }
    else {
      if (9 < uVar6 - 0x30) {
        if ((uVar6 != 8) || (*(int *)(this + 0x244) < 1)) goto LAB_00de02fa;
        iVar5 = *(int *)(this + 0x244) + -1;
        iVar13 = 1;
LAB_00de031a:
        rglString::delete_range(this_00,iVar5,iVar13);
        goto LAB_00de0322;
      }
      if (0 < *(int *)(this + 0x244)) {
        pcVar7 = (char *)rglString::char_p(this_00);
        strtol(pcVar7,(char **)0x0,10);
      }
      uVar1 = *(undefined4 *)(this + 0x2fc);
      *(undefined4 *)(this + 0x2fc) = 0;
      bVar11 = false;
      (**(code **)(*(long *)this + 0x88))(this);
      *(undefined4 *)(this + 0x2fc) = uVar1;
    }
LAB_00de0048:
    if ((DAT_020b508c == 0xd) || (DAT_020b508c == 0x1b)) {
      if (this[0x330] == (rglText_box)0x0) {
        if (bVar11) goto LAB_00de0156;
        uVar10 = 1;
      }
      else {
        uVar10 = 1;
LAB_00ddfe9d:
        uVar8 = 0;
        if (0 < *(int *)(this + 0x244)) {
          pcVar7 = (char *)rglString::char_p((rglString *)(this + 0x230));
          uVar8 = strtol(pcVar7,(char **)0x0,10);
          uVar8 = uVar8 & 0xffffffff;
        }
        (**(code **)(*(long *)this + 0x88))(this,uVar8);
        if ((param_2 == 0x10) || (param_2 == 0x1000)) goto LAB_00de0168;
      }
LAB_00ddfee7:
      rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
      if (*(code **)(*(long *)this + 0x168) == focus_released) {
        DAT_020b01f8 = (rglText_box *)0x0;
        this[0x329] = (rglText_box)0x0;
        DAT_020b5084 = 0;
        if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
          *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
          *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
        }
        else {
          (**(code **)(*(long *)this + 0xc0))(this,0x10000);
        }
      }
      else {
        (**(code **)(*(long *)this + 0x168))(this);
      }
      goto LAB_00ddff6c;
    }
LAB_00de0156:
    uVar10 = 1;
  }
LAB_00ddff6c:
  cVar3 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar3 != '\0') {
    uVar10 = 1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


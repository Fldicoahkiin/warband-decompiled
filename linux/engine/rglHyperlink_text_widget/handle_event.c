// rglHyperlink_text_widget::handle_event(rglWindow_event)  Linux 0xed2800

/* rglHyperlink_text_widget::handle_event(rglWindow_event) */

undefined8 __thiscall
rglHyperlink_text_widget::handle_event(rglHyperlink_text_widget *this,uint param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  undefined8 uVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  float fVar12;
  float fVar13;
  
  fVar13 = DAT_020b0204;
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 & 7) == 0) {
    if ((param_2 & 8) != 0) {
      fVar13 = DAT_020b0200;
      if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
        fVar13 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
        auVar11 = ZEXT812(0x3f800000);
        if (auVar11._0_4_ <= fVar13) {
          auVar11._4_8_ = auVar11._4_8_;
          auVar11._0_4_ = fVar13;
        }
        fVar13 = (DAT_020b0200 - 0.5) * auVar11._0_4_ + 0.5;
      }
      lVar8 = *(long *)(this + 0x380) - *(long *)(this + 0x378) >> 2;
      if (lVar8 != 0) {
        pfVar7 = *(float **)(this + 0x318);
        lVar5 = 0;
        do {
          if ((((*pfVar7 + *(float *)(this + 0x1a4) <= fVar13) &&
               (pfVar6 = (float *)(lVar5 * 0x10 + *(long *)(this + 0x330)),
               fVar13 < *pfVar6 + *(float *)(this + 0x1a4))) &&
              (pfVar7[1] + *(float *)(this + 0x1a8) <= DAT_020b0204)) &&
             (DAT_020b0204 < *(float *)(this + 0x1a8) + pfVar6[1])) {
            if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
              *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
              *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
            }
            else {
              (**(code **)(*(long *)this + 0xc0))(this,0x10000);
            }
            rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
            *(int *)(this + 0x394) = (int)lVar5;
            uVar9 = 1;
            goto LAB_00ed294e;
          }
          lVar5 = lVar5 + 1;
          pfVar7 = pfVar7 + 4;
        } while (lVar5 != lVar8);
      }
      uVar9 = 1;
      goto LAB_00ed294e;
    }
  }
  else {
    fVar12 = DAT_020b0200;
    if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar12 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
      auVar10 = ZEXT812(0x3f800000);
      if (auVar10._0_4_ <= fVar12) {
        auVar10._4_8_ = auVar10._4_8_;
        auVar10._0_4_ = fVar12;
      }
      fVar12 = (DAT_020b0200 - 0.5) * auVar10._0_4_ + 0.5;
    }
    iVar4 = -1;
    iVar1 = *(int *)(this + 0x390);
    *(undefined4 *)(this + 0x390) = 0xffffffff;
    lVar8 = *(long *)(this + 0x380) - *(long *)(this + 0x378) >> 2;
    if (lVar8 != 0) {
      pfVar7 = *(float **)(this + 0x318);
      lVar5 = 0;
      do {
        if (((*pfVar7 + *(float *)(this + 0x1a4) <= fVar12) &&
            (pfVar6 = (float *)(lVar5 * 0x10 + *(long *)(this + 0x330)),
            fVar12 < *pfVar6 + *(float *)(this + 0x1a4))) &&
           ((pfVar7[1] + *(float *)(this + 0x1a8) <= fVar13 &&
            (fVar13 < *(float *)(this + 0x1a8) + pfVar6[1])))) {
          iVar4 = *(int *)(*(long *)(this + 0x378) + lVar5 * 4);
          *(int *)(this + 0x390) = iVar4;
          goto LAB_00ed293a;
        }
        lVar5 = lVar5 + 1;
        pfVar7 = pfVar7 + 4;
      } while (lVar8 != lVar5);
      iVar4 = -1;
    }
LAB_00ed293a:
    if (iVar1 != iVar4) {
      (**(code **)(*(long *)this + 0x178))(this);
    }
  }
  uVar9 = 0;
LAB_00ed294e:
  cVar3 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar3 != '\0') {
    uVar9 = 1;
  }
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


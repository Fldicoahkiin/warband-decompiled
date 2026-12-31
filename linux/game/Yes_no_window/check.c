// Yes_no_window::check(float)  Linux 0xee5620

/* Yes_no_window::check(float) */

void Yes_no_window::check(float param_1)

{
  uint uVar1;
  long *plVar2;
  rglString *prVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  rglString *this;
  long in_RDI;
  float extraout_XMM0_Da;
  
  plVar2 = *(long **)(in_RDI + 0x180);
  DAT_020b0e28 = 1;
  if (plVar2 == (long *)0x0) {
LAB_00ee5672:
    plVar2 = *(long **)(in_RDI + 0x188);
    if (plVar2 != (long *)0x0) {
      if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
        uVar1 = *(uint *)(plVar2 + 0x1b);
        *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
        bVar5 = (byte)(uVar1 >> 0x10) & 1;
      }
      else {
        bVar5 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      }
      if (bVar5 == 0) {
        if (DAT_0449e2a4 == 0) {
          return;
        }
        if (DAT_0449e6a0._4_4_ != 0) {
          return;
        }
      }
      if (*(undefined4 **)(in_RDI + 0x1b0) != (undefined4 *)0x0) {
        **(undefined4 **)(in_RDI + 0x1b0) = 1;
      }
      goto LAB_00ee56ce;
    }
    if ((DAT_0449e310 == 0) || (DAT_0449e710 != 0)) {
      return;
    }
  }
  else {
    if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar2 + 0x1b);
      *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      param_1 = extraout_XMM0_Da;
    }
    if (bVar5 == 0) goto LAB_00ee5672;
  }
  if (*(undefined4 **)(in_RDI + 0x1b0) != (undefined4 *)0x0) {
    **(undefined4 **)(in_RDI + 0x1b0) = 0;
  }
  if ((*(rglString **)(in_RDI + 0x1b8) != (rglString *)0x0) && (*(long *)(in_RDI + 0x168) != 0)) {
    param_1 = (float)rglString::operator=
                               (*(rglString **)(in_RDI + 0x1b8),
                                (rglString *)(*(long *)(in_RDI + 0x168) + 0x230));
  }
  puVar4 = *(undefined4 **)(in_RDI + 0x1d0);
  if ((puVar4 != (undefined4 *)0x0) && (plVar2 = *(long **)(in_RDI + 0x178), plVar2 != (long *)0x0))
  {
    if (*(code **)(*plVar2 + 0x90) == rglWidget_base::get_value_i) {
      *puVar4 = (int)plVar2[0x5f];
    }
    else {
      uVar6 = (**(code **)(*plVar2 + 0x90))(param_1);
      *puVar4 = uVar6;
    }
  }
  if ((*(rglString **)(in_RDI + 0x1c0) != (rglString *)0x0) && (*(long *)(in_RDI + 400) != 0)) {
    rglString::operator=
              (*(rglString **)(in_RDI + 0x1c0),(rglString *)(*(long *)(in_RDI + 400) + 0x230));
  }
  if ((*(rglString **)(in_RDI + 0x1c8) != (rglString *)0x0) && (*(long *)(in_RDI + 0x198) != 0)) {
    rglString::operator=
              (*(rglString **)(in_RDI + 0x1c8),(rglString *)(*(long *)(in_RDI + 0x198) + 0x230));
  }
LAB_00ee56ce:
  prVar3 = *(rglString **)(in_RDI + 0x308);
  if (prVar3 != (rglString *)0x0) {
    this = prVar3 + *(long *)(prVar3 + -8) * 0x98;
    if (prVar3 != this) {
      do {
        this = this + -0x98;
        rglString::~rglString(this);
      } while (*(rglString **)(in_RDI + 0x308) != this);
    }
    operator_delete__(this + -8);
    *(undefined8 *)(in_RDI + 0x308) = 0;
  }
  *(undefined8 *)(in_RDI + 0x180) = 0;
  Game_screen::pop_active_window((Game_screen *)&game_screen);
  return;
}


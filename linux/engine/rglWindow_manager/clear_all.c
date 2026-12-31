// rglWindow_manager::clear_all()  Linux 0xdcfa60

/* rglWindow_manager::clear_all() */

void __thiscall rglWindow_manager::clear_all(rglWindow_manager *this)

{
  rglWidget_base *this_00;
  void *pvVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  int iVar7;
  long *plVar8;
  rglString *this_01;
  rglString *prVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  
  basic_game[0x81d0] = 1;
  lVar4 = *(long *)(this + 8);
  lVar5 = *(long *)this;
  this[0xff3c] = (rglWindow_manager)0x1;
  this[0xff3d] = (rglWindow_manager)0x1;
  *(undefined4 *)(this + 0xc00) = 0x3f400000;
  *(undefined8 *)(this + 0x18) = 0;
  *(long *)(this + 0xc10) = (&rgl_cur_msec)[*(int *)(this + 0xc08)] + -100000;
  *(long *)(this + 0xc20) = (&rgl_cur_msec)[*(int *)(this + 0xc18)] + -100000;
  *(long *)(this + 0xc30) = (&rgl_cur_msec)[*(int *)(this + 0xc28)] + -100000;
  *(long *)(this + 0xc70) = (&rgl_cur_msec)[*(int *)(this + 0xc68)] + -100000;
  if (lVar4 - lVar5 >> 3 != 0) {
    uVar11 = 0;
    do {
      this_00 = *(rglWidget_base **)(lVar5 + uVar11 * 8);
      if (this_00 != (rglWidget_base *)0x0) {
        if (*(code **)(*(long *)this_00 + 8) == rglPopup::~rglPopup) {
          plVar8 = *(long **)(this_00 + 0x3b0);
          plVar10 = *(long **)(this_00 + 0x3b8);
          *(undefined ***)this_00 = &PTR__rglContainer_widget_01418130;
          if (plVar8 != plVar10) {
            do {
              if ((long *)*plVar8 != (long *)0x0) {
                (**(code **)(*(long *)*plVar8 + 8))();
              }
              plVar8 = plVar8 + 1;
            } while (*(long **)(this_00 + 0x3b8) != plVar8);
            plVar10 = *(long **)(this_00 + 0x3b0);
          }
          *(long **)(this_00 + 0x3b8) = plVar10;
          if (plVar10 != (long *)0x0) {
            ::operator_delete(plVar10);
          }
          rglString::~rglString((rglString *)(this_00 + 0x318));
          rglWidget_base::~rglWidget_base(this_00);
          ::operator_delete(this_00);
        }
        else {
          (**(code **)(*(long *)this_00 + 8))(this_00);
        }
        *(undefined8 *)(*(long *)this + uVar11 * 8) = 0;
        lVar4 = *(long *)(this + 8);
        lVar5 = *(long *)this;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)(lVar4 - lVar5 >> 3));
  }
  if (lVar4 != lVar5) {
    *(long *)(this + 8) = lVar5;
  }
  pvVar1 = *(void **)(this + 0xc50);
  if (pvVar1 != (void *)0x0) {
    plVar8 = (long *)((long)pvVar1 + 0x48);
    iVar7 = 0;
    plVar10 = plVar8;
    if (0 < *(int *)((long)pvVar1 + 0xc0)) {
      do {
        lVar4 = *plVar10;
        if (plVar10[1] - lVar4 >> 3 != 0) {
          uVar11 = 0;
          do {
            plVar12 = *(long **)(lVar4 + uVar11 * 8);
            if ((plVar12 != (long *)0x0) && ((char)plVar12[0x79] == '\0')) {
              (**(code **)(*plVar12 + 8))();
              lVar4 = *plVar10;
            }
            *(undefined8 *)(lVar4 + uVar11 * 8) = 0;
            lVar4 = *plVar10;
            uVar11 = uVar11 + 1;
          } while (uVar11 < (ulong)(plVar10[1] - lVar4 >> 3));
        }
        plVar10[1] = lVar4;
        iVar7 = iVar7 + 1;
        plVar10 = plVar10 + 3;
      } while (iVar7 < *(int *)((long)pvVar1 + 0xc0));
    }
    plVar10 = (long *)((long)pvVar1 + 0xc0);
    rglString::~rglString((rglString *)((long)pvVar1 + 0x110));
    while (plVar12 = plVar10, plVar8 != plVar10) {
      while( true ) {
        plVar10 = plVar12 + -3;
        lVar4 = plVar12[-2];
        pvVar6 = (void *)*plVar10;
        if (lVar4 - (long)pvVar6 >> 3 != 0) {
          uVar11 = 0;
          do {
            plVar2 = *(long **)((long)pvVar6 + uVar11 * 8);
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 8))();
              *(undefined8 *)(*plVar10 + uVar11 * 8) = 0;
              pvVar6 = (void *)*plVar10;
              lVar4 = plVar12[-2];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < (ulong)(lVar4 - (long)pvVar6 >> 3));
        }
        if (pvVar6 == (void *)0x0) break;
        ::operator_delete(pvVar6);
        plVar12 = plVar10;
        if (plVar8 == plVar10) goto LAB_00dcfd18;
      }
    }
LAB_00dcfd18:
    ::operator_delete(pvVar1);
    *(undefined8 *)(this + 0xc50) = 0;
  }
  *(undefined8 *)(this + 0xc70) = (&rgl_cur_msec)[*(int *)(this + 0xc68)];
  if (*(long **)(this + 0xc60) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xc60) + 8))();
  }
  *(undefined4 *)(this + 0x4e6c) = 0xffffffff;
  *(undefined4 *)(this + 0x4e70) = 0xff101010;
  this_01 = (rglString *)(this + 0x1050);
  do {
    prVar9 = this_01 + 0x98;
    rglString::operator=(this_01,"");
    this_01 = prVar9;
  } while ((rglString *)(this + 0x3fd0) != prVar9);
  *(undefined4 *)(this + 0x42a4) = 0;
  *(undefined4 *)(this + 0x42a8) = 0xbcf5c28f;
  *(undefined4 *)(this + 0x42a0) = 0;
  *(undefined8 *)(this + 0xc60) = 0;
  *(undefined4 *)(this + 0x4e90) = 0;
  if (*(long **)(this + 0xc78) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xc78) + 8))();
  }
  uVar3 = rgl_config._336_4_;
  *(undefined8 *)(this + 0xc78) = 0;
  *(undefined4 *)(this + 0x4e94) = 0;
  this[0x4e99] = (rglWindow_manager)0x0;
  *(undefined4 *)(this + 0x4d28) = 0;
  *(undefined4 *)(this + 0x4958) = 0;
  this[0x4ea1] = (rglWindow_manager)0x0;
  this[0x4ea2] = (rglWindow_manager)0x0;
  this[0x4ea0] = (rglWindow_manager)(uVar3 != 0);
  *(undefined4 *)(this + 0x26c) = 0;
  this[0x4ea3] = (rglWindow_manager)0x1;
  this[0xc49] = (rglWindow_manager)0x1;
  *(undefined4 *)(this + 0xc58) = 0xbf800000;
  return;
}


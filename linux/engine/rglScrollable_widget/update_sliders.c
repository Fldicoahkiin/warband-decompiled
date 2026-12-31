// rglScrollable_widget::update_sliders()  Linux 0xdddd50

/* rglScrollable_widget::update_sliders() */

void __thiscall rglScrollable_widget::update_sliders(rglScrollable_widget *this)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  rglScrollable_widget *prVar8;
  float fVar9;
  
  prVar8 = this + 0x828;
  lVar6 = 0;
  do {
    plVar2 = *(long **)(this + lVar6 * 8 + 0x818);
    *(int *)prVar8 = 0;
    if (plVar2 != (long *)0x0) {
      if (*(code **)(*plVar2 + 0x1b8) == rglWidget_base::hide) {
        *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 1;
      }
      else {
        (**(code **)(*plVar2 + 0x1b8))();
      }
      fVar9 = *(float *)(*(long *)(this + 0x830) + 0x1b4 + lVar6 * 4) -
              *(float *)(*(long *)(this + 0x830) + 0x1bc + lVar6 * 4);
      if ((*(float *)(prVar8 + -0x674) <= fVar9 && fVar9 != *(float *)(prVar8 + -0x674)) &&
         (1e-07 < fVar9)) {
        plVar2 = *(long **)(this + lVar6 * 8 + 0x818);
        *(int *)prVar8 = 1;
        lVar5 = *plVar2;
        if (*(code **)(lVar5 + 0x1c0) == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)plVar2 + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (**(code **)(lVar5 + 0x1c0))();
          if (*(int *)prVar8 == 0) goto LAB_00ddddc8;
          lVar5 = **(long **)(this + lVar6 * 8 + 0x818);
        }
        (**(code **)(lVar5 + 0x1e0))(*(float *)(prVar8 + -0x674) / fVar9);
      }
    }
LAB_00ddddc8:
    lVar6 = lVar6 + 1;
    prVar8 = prVar8 + 4;
    if (lVar6 == 2) {
      plVar2 = *(long **)(this + 0x830);
      plVar3 = (long *)plVar2[0x5d];
      *(undefined4 *)((long)plVar2 + 0x1ac) = 0;
      *(undefined4 *)(plVar2 + 0x36) = 0;
      if (plVar3 == (long *)0x0) {
        *(undefined8 *)((long)plVar2 + 0x1a4) = *(undefined8 *)((long)plVar2 + 0x1ac);
      }
      else {
        (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
      }
      lVar6 = *plVar2;
      if (*(code **)(lVar6 + 0xe8) != rglContainer_widget::update_children) {
        (**(code **)(lVar6 + 0xe8))(plVar2);
        return;
      }
      puVar7 = (undefined8 *)plVar2[0x76];
      if (puVar7 != (undefined8 *)plVar2[0x77]) {
        while( true ) {
          uVar4 = *puVar7;
          puVar7 = puVar7 + 1;
          (**(code **)(lVar6 + 0xe0))(plVar2,uVar4);
          if ((undefined8 *)plVar2[0x77] == puVar7) break;
          lVar6 = *plVar2;
        }
      }
      return;
    }
  } while( true );
}


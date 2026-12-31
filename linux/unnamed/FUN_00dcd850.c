// FUN_00dcd850  Linux 0xdcd850

undefined4 FUN_00dcd850(rglContainer_widget *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  rglWidget_base *prVar7;
  
  if ((param_2 & 7) == 0) {
    lVar3 = *(long *)(param_1 + 0x3b0);
    iVar4 = (int)(*(long *)(param_1 + 0x3b8) - lVar3 >> 3) + -1;
    if (-1 < iVar4) {
      lVar6 = (long)iVar4 << 3;
      do {
        if (((byte)(*(rglWidget_base **)(lVar3 + lVar6))[0x1c4] & 3) == 0) {
          if (*(code **)(*(long *)param_1 + 0x200) == rglContainer_widget::is_over_widget) {
            cVar1 = rglContainer_widget::is_over_widget
                              (param_1,*(rglWidget_base **)(lVar3 + lVar6),(rglVec2 *)&DAT_020b0200)
            ;
          }
          else {
            cVar1 = (**(code **)(*(long *)param_1 + 0x200))();
          }
          if (cVar1 == '\0') goto LAB_00dcd990;
          uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x3b0) + lVar6) + 0x158))
                            (*(long **)(*(long *)(param_1 + 0x3b0) + lVar6),param_2);
        }
        else {
LAB_00dcd990:
          uVar2 = 0;
        }
        lVar6 = lVar6 + -8;
        iVar4 = iVar4 + -1;
        if ((iVar4 < 0) || ((char)uVar2 != '\0')) goto LAB_00dcd893;
        lVar3 = *(long *)(param_1 + 0x3b0);
      } while( true );
    }
  }
  else {
    plVar5 = *(long **)(param_1 + 0x3b0);
    if (plVar5 != *(long **)(param_1 + 0x3b8)) {
      do {
        prVar7 = (rglWidget_base *)*plVar5;
        if (((byte)prVar7[0x1c4] & 3) == 0) {
          if (*(code **)(*(long *)param_1 + 0x200) == rglContainer_widget::is_over_widget) {
            cVar1 = rglContainer_widget::is_over_widget(param_1,prVar7,(rglVec2 *)&DAT_020b0200);
          }
          else {
            cVar1 = (**(code **)(*(long *)param_1 + 0x200))();
            prVar7 = (rglWidget_base *)*plVar5;
          }
          if (((((byte)(param_2 >> 2) ^ 1) & 1) == 0) || (cVar1 == '\0')) {
            if (prVar7[0x222] != (rglWidget_base)0x0) {
              (**(code **)(*(long *)prVar7 + 0x158))(prVar7,4);
              *(undefined1 *)(*plVar5 + 0x222) = 0;
            }
          }
          else if (prVar7[0x222] == (rglWidget_base)0x0) {
            (**(code **)(*(long *)prVar7 + 0x158))(prVar7,2);
            *(undefined1 *)(*plVar5 + 0x222) = 1;
          }
          else {
            (**(code **)(*(long *)prVar7 + 0x158))(prVar7,1);
          }
        }
        plVar5 = plVar5 + 1;
      } while (*(long **)(param_1 + 0x3b8) != plVar5);
    }
  }
  uVar2 = 0;
LAB_00dcd893:
  cVar1 = rglWidget_base::handle_event((rglWidget_base *)param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 1;
  }
  return uVar2;
}


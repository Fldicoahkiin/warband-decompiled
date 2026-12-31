// rglTab_control_widget::handle_event(rglWindow_event)  Windows 0x45d810

undefined4 __thiscall FUN_0045d810(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  float10 fVar4;
  float local_134;
  float local_130;
  float local_12c;
  undefined8 local_128;
  undefined1 local_120 [140];
  undefined1 auStack_94 [4];
  undefined1 local_90 [144];
  
  local_134 = 0.0;
  if ((param_2 == 2) || (param_2 == 1)) {
    bVar2 = true;
    if (param_1[0xb6] == 1) {
      if (param_2 == 1) {
        FUN_00452e60("tab_item_mouse_offset_y1");
        local_128 = (double)DAT_0086c2c0;
        local_134 = 1.4013e-45;
        fVar4 = (float10)FUN_00456ec0(local_90);
        if ((float10)local_128 <= fVar4) {
          bVar2 = false;
        }
      }
      if (((uint)local_134 & 1) != 0) {
        local_134 = (float)((uint)local_134 & 0xfffffffe);
        FUN_00452ed0();
      }
      if (bVar2) {
        param_1[0xb6] = 2;
        FUN_00452e60("tab_item_size_y");
        fVar4 = (float10)FUN_00456ec0(local_120);
        local_128 = (double)CONCAT44(local_128._4_4_,(float)fVar4);
        FUN_00452e60("tab_item_size_x");
        fVar4 = (float10)FUN_00456ec0(local_90);
        local_130 = (float)fVar4;
        local_12c = (float)(undefined4)local_128;
        (**(code **)(*param_1 + 0x74))(&local_130);
        FUN_00452ed0();
        FUN_00452ed0();
        if (param_1[0xb5] == 0xd) {
          FUN_00452e60("ui_general_op_hl");
          iVar1 = *param_1;
          FUN_0043d1e0((int)&local_128 + 4);
          uVar3 = FUN_0041c2b0();
          (**(code **)(iVar1 + 0x90))(0,uVar3);
          FUN_00452ed0();
        }
        if (param_1[0xb5] == 0xe) {
          FUN_00452e60("ui_video_op_hl");
          iVar1 = *param_1;
          FUN_0043d1e0((int)&local_128 + 4);
          uVar3 = FUN_0041c2b0();
          (**(code **)(iVar1 + 0x90))(0,uVar3);
          FUN_00452ed0();
        }
        if (param_1[0xb5] == 0xf) {
          FUN_00452e60("ui_control_hl");
          iVar1 = *param_1;
          FUN_0043d1e0((int)&local_128 + 4);
          uVar3 = FUN_0041c2b0();
          (**(code **)(iVar1 + 0x90))(0,uVar3);
          FUN_00452ed0();
        }
        FUN_00452e60("tab_item_mouse_event_size_y");
        fVar4 = (float10)FUN_00456ec0(auStack_94);
        local_12c = (float)fVar4;
        FUN_00452e60("tab_item_mouse_event_size_x");
        fVar4 = (float10)FUN_00456ec0((int)&local_128 + 4);
        local_134 = (float)fVar4;
        local_130 = local_12c;
        (**(code **)(*param_1 + 0x74))(&local_134);
        FUN_00452ed0();
        FUN_00452ed0();
      }
      if (param_2 == 1) {
        return 1;
      }
    }
    if (param_2 == 2) {
      return 1;
    }
  }
  if ((param_2 != 4) && (param_2 != 1)) {
    return 0;
  }
  if (param_1[0xb6] != 2) {
    return 1;
  }
  if (param_2 == 1) {
    FUN_00452e60("tab_item_mouse_offset_y1");
    local_134 = (float)((uint)local_134 | 2);
    local_128 = (double)DAT_0086c2c0;
    fVar4 = (float10)FUN_00456ec0(local_120);
    if (fVar4 <= (float10)local_128) {
      bVar2 = false;
      goto LAB_0045dadc;
    }
  }
  bVar2 = true;
LAB_0045dadc:
  if (((uint)local_134 & 2) != 0) {
    FUN_00452ed0();
  }
  if (bVar2) {
    param_1[0xb6] = 1;
    FUN_00452e60("tab_item_size_y");
    fVar4 = (float10)FUN_00456ec0(local_90);
    local_128 = (double)CONCAT44(local_128._4_4_,(float)fVar4);
    FUN_00452e60("tab_item_size_x");
    fVar4 = (float10)FUN_00456ec0(local_120);
    local_130 = (float)fVar4;
    local_12c = (float)(undefined4)local_128;
    (**(code **)(*param_1 + 0x74))(&local_130);
    FUN_00452ed0();
    FUN_00452ed0();
    if (param_1[0xb5] == 0xd) {
      FUN_00452e60("ui_general_op_off");
      iVar1 = *param_1;
      FUN_0043d1e0((int)&local_128 + 4);
      uVar3 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x90))(0,uVar3);
      FUN_00452ed0();
    }
    if (param_1[0xb5] == 0xe) {
      FUN_00452e60("ui_video_op_off");
      iVar1 = *param_1;
      FUN_0043d1e0((int)&local_128 + 4);
      uVar3 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x90))(0,uVar3);
      FUN_00452ed0();
    }
    if (param_1[0xb5] == 0xf) {
      FUN_00452e60("ui_control_off");
      iVar1 = *param_1;
      FUN_0043d1e0((int)&local_128 + 4);
      uVar3 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x90))(0,uVar3);
      FUN_00452ed0();
    }
    FUN_00452e60("tab_item_mouse_event_size_y");
    fVar4 = (float10)FUN_00456ec0(auStack_94);
    local_12c = (float)fVar4;
    FUN_00452e60("tab_item_mouse_event_size_x");
    fVar4 = (float10)FUN_00456ec0((int)&local_128 + 4);
    local_134 = (float)fVar4;
    local_130 = local_12c;
    (**(code **)(*param_1 + 0x74))(&local_134);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  return 1;
}


// FUN_005c1590  Windows 0x5c1590

void __fastcall FUN_005c1590(int param_1)

{
  uint *puVar1;
  uint uVar2;
  HWND pHVar3;
  int cy;
  int cx;
  LPARAM LVar4;
  uint *puVar5;
  undefined4 uVar6;
  LPCSTR pCVar7;
  WPARAM WVar8;
  uint *puVar9;
  UINT UVar10;
  WPARAM local_194;
  uint *local_190;
  undefined1 local_18c [4];
  uint *local_188;
  uint *local_184;
  undefined4 local_180;
  HWND local_17c;
  tagRECT local_178;
  undefined1 local_168 [144];
  tagRECT local_d8;
  undefined4 local_c8 [3];
  undefined4 local_bc;
  undefined4 local_b4;
  undefined1 local_ac [4];
  uint local_a8;
  undefined4 local_98;
  uint local_94;
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  local_c8[0] = 1;
  local_b4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x43d);
  FUN_00452e60("ui_game");
  FUN_0045b0b0(local_168);
  local_bc = FUN_00452f30();
  FUN_00452ed0();
  SendMessageA(pHVar3,0x1307,0,(LPARAM)local_c8);
  FUN_00452e60("ui_video");
  FUN_0045b0b0(local_168);
  local_bc = FUN_00452f30();
  FUN_00452ed0();
  SendMessageA(pHVar3,0x1307,1,(LPARAM)local_c8);
  FUN_00452e60("ui_audio");
  FUN_0045b0b0(local_168);
  local_bc = FUN_00452f30();
  FUN_00452ed0();
  SendMessageA(pHVar3,0x1307,2,(LPARAM)local_c8);
  FUN_00452e60("ui_advanced");
  FUN_0045b0b0(local_168);
  local_bc = FUN_00452f30();
  FUN_00452ed0();
  SendMessageA(pHVar3,0x1307,3,(LPARAM)local_c8);
  GetWindowRect(*(HWND *)(param_1 + 0x39c),&local_d8);
  GetWindowRect(pHVar3,&local_178);
  local_178.left = local_178.left + -10;
  local_178.right = local_178.right + -10;
  local_178.top = local_178.top + -0x3c;
  local_178.bottom = local_178.bottom + -0x3c;
  UVar10 = 0x14;
  cy = FUN_00624870();
  cx = FUN_00624870();
  SetWindowPos(pHVar3,(HWND)0x0,local_178.left - local_d8.left,local_178.top - local_d8.top,cx,cy,
               UVar10);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x45f);
  if (pHVar3 != (HWND)0x0) {
    SendMessageA(pHVar3,0x14b,0,0);
    FUN_005aa760(local_18c,0);
    local_17c = (HWND)(((int)local_184 - (int)local_188) / 0x90);
    local_194 = 0;
    if (local_17c != (HWND)0x0) {
      do {
        LVar4 = FUN_00452f30();
        SendMessageA(pHVar3,0x14a,local_194,LVar4);
        local_194 = local_194 + 1;
      } while (local_194 < local_17c);
    }
    FUN_00452e60("ui_use_desktop_resolution");
    FUN_0045b0b0(local_168);
    LVar4 = FUN_00452f30();
    SendMessageA(pHVar3,0x14a,0,LVar4);
    FUN_00452ed0();
    if (local_188 != (uint *)0x0) {
      puVar5 = local_188;
      if (local_188 != local_184) {
        do {
          FUN_00452ed0();
          puVar5 = puVar5 + 0x24;
        } while (puVar5 != local_184);
      }
      FUN_00624159(local_188);
    }
  }
  local_17c = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x4df);
  WVar8 = 0;
  if (local_17c != (HWND)0x0) {
    SendMessageA(local_17c,0x14b,0,0);
    local_188 = (uint *)0x0;
    local_184 = (uint *)0x0;
    local_180 = 0;
    local_94 = 0xf;
    local_98 = 0;
    local_a8 = local_a8 & 0xffffff00;
    FUN_004072b0("./languages",0xb);
    FUN_005c13f0(local_ac,local_18c);
    uVar2 = ((int)local_184 - (int)local_188) / 0x1c;
    if (uVar2 != 0) {
      local_190 = local_188 + 1;
      do {
        puVar5 = local_190;
        if (0xf < local_190[5]) {
          puVar5 = (uint *)*local_190;
        }
        FUN_00452e60(puVar5);
        FUN_00571260(local_168);
        LVar4 = FUN_00452f30();
        SendMessageA(local_17c,0x14a,WVar8,LVar4);
        FUN_00452ed0();
        local_190 = local_190 + 7;
        WVar8 = WVar8 + 1;
      } while (WVar8 < uVar2);
    }
    if (0xf < local_94) {
      FUN_00624159(local_a8);
    }
    local_94 = 0xf;
    local_98 = 0;
    local_a8 = local_a8 & 0xffffff00;
    if (local_188 != (uint *)0x0) {
      puVar5 = local_188;
      if (local_188 != local_184) {
        puVar9 = local_188 + 6;
        do {
          if (0xf < *puVar9) {
            FUN_00624159(puVar9[-5]);
            puVar5 = local_188;
          }
          *puVar9 = 0xf;
          puVar9[-1] = 0;
          *(undefined1 *)(puVar9 + -5) = 0;
          puVar1 = puVar9 + 1;
          puVar9 = puVar9 + 7;
        } while (puVar1 != local_184);
      }
      FUN_00624159(puVar5);
    }
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x467);
  FUN_00452e60("ui_m_ultra_high");
  FUN_0045b0b0(local_168);
  LVar4 = FUN_00452f30();
  WVar8 = SendMessageA(pHVar3,0x14a,0,LVar4);
  FUN_00452ed0();
  SendMessageA(pHVar3,0x151,WVar8,2);
  FUN_00452e60("ui_m_high");
  FUN_0045b0b0(local_168);
  LVar4 = FUN_00452f30();
  WVar8 = SendMessageA(pHVar3,0x14a,0,LVar4);
  FUN_00452ed0();
  SendMessageA(pHVar3,0x151,WVar8,1);
  FUN_00452e60("ui_m_low");
  FUN_0045b0b0(local_168);
  LVar4 = FUN_00452f30();
  WVar8 = SendMessageA(pHVar3,0x14a,0,LVar4);
  FUN_00452ed0();
  SendMessageA(pHVar3,0x151,WVar8,0);
  FUN_00452e60("ui_directx_9");
  FUN_0045b0b0(local_168);
  LVar4 = FUN_00452f30();
  WVar8 = 0;
  UVar10 = 0x14a;
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x468);
  WVar8 = SendMessageA(pHVar3,UVar10,WVar8,LVar4);
  FUN_00452ed0();
  LVar4 = 1;
  UVar10 = 0x151;
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x468);
  SendMessageA(pHVar3,UVar10,WVar8,LVar4);
  FUN_00452e60("ui_directx_7");
  FUN_0045b0b0(local_168);
  LVar4 = FUN_00452f30();
  WVar8 = 0;
  UVar10 = 0x14a;
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x468);
  WVar8 = SendMessageA(pHVar3,UVar10,WVar8,LVar4);
  FUN_00452ed0();
  LVar4 = 0;
  UVar10 = 0x151;
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x468);
  SendMessageA(pHVar3,UVar10,WVar8,LVar4);
  FUN_00585c60(1);
  FUN_00452e60("ui_configure_caption");
  uVar6 = FUN_0045b0b0(local_168);
  FUN_004536e0(uVar6);
  FUN_00452ed0();
  LVar4 = FUN_00452f30();
  SendMessageA(*(HWND *)(param_1 + 0x39c),0xc,0,LVar4);
  FUN_00452e60("ui_texture_detail");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x43f,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_max_frame_rate");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x449,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_screen_size");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x460,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_antialiasing");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x462,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_shadow_quality");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x492,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_enable_vertex_shaders");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x493,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_create_brf");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),1099,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_disable_blood");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x443,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_disable_music");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x446,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_disable_sound");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x452,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_enable_cheats");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x442,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_enable_edit_mode");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x44c,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_force_single_threading");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x44a,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_enable_pixel_shaders");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x441,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_enable_sound_variation");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x44d,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_show_framerate");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x445,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_force_vsync");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x487,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_ondemand_textures");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x489,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_use_speedtree");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x488,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_start_windowed");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x444,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_cancel2");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),2,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_ok2");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),1,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_auto_adjust");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x45e,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_language");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x4e0,pCVar7);
  FUN_00452ed0();
  FUN_00452e60("ui_enable_version_check");
  FUN_0045b0b0(local_168);
  pCVar7 = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x39c),0x4e2,pCVar7);
  FUN_00452ed0();
  LVar4 = 0x64000a;
  WVar8 = 0;
  UVar10 = 0x406;
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x43e);
  SendMessageA(pHVar3,UVar10,WVar8,LVar4);
  FUN_0056d450(*(undefined4 *)(param_1 + 0x3a8));
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  FUN_00452ed0();
  return;
}


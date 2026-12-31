// CD3DApplication::DisplayErrorMsg(unsigned int, unsigned int)  Windows 0x401550

int __thiscall FUN_00401550(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 local_20c [4];
  char local_208 [516];
  
  ShowWindow(*(HWND *)(param_1 + 0xc0),-(uint)(param_3 != 1) & 2);
  if (DAT_0086bad4 != '\0') {
    return param_2;
  }
  if (param_2 < -0x7dfffffe) {
    if (param_2 == -0x7dffffff) {
      iVar3 = 0x39;
      pcVar5 = 
      "Could not initialize Direct3D. You may\nwant to check that the latest version of\nDirectX is correctly installed on your\nsystem.  Also make sure that this program\nwas compiled with header files that match\nthe installed DirectX DLLs."
      ;
      pcVar6 = local_208;
      goto LAB_004015f0;
    }
    if (param_2 == -0x7ff8fff2) {
      builtin_strncpy(local_208,"Not enough memory.",0x13);
      goto switchD_00401682_caseD_8200000b;
    }
switchD_00401682_default:
    pcVar6 = "Generic application error. Enable\ndebug output for detailed information.";
    pcVar5 = local_208;
    for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    local_20c = (undefined1  [4])param_2;
    pcVar1 = *(code **)(PTR_vftable_008617a0 + 0x28);
    *pcVar5 = *pcVar6;
    piVar2 = (int *)(*pcVar1)("-Error: Code GE");
    piVar2 = (int *)(**(code **)(*piVar2 + 0x20))(local_20c + -4);
    (**(code **)(*piVar2 + 0x28))(&DAT_007bf1fc);
    goto switchD_00401682_caseD_8200000b;
  }
  if (-0x7789fe84 < param_2) {
    if (param_2 != -0x7789f7d9) goto switchD_00401682_default;
    pcVar6 = "A serious problem occured inside the display driver.";
    pcVar5 = local_208;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *pcVar5 = *pcVar6;
    goto LAB_00401601;
  }
  if (param_2 == -0x7789fe84) {
    pcVar4 = "Not enough video memory.";
    pcVar8 = local_208;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    goto LAB_004015f4;
  }
  switch(param_2) {
  case -0x7dfffffd:
    pcVar6 = "Could not find any compatible Direct3D\ndevices.";
    pcVar5 = local_208;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    break;
  case -0x7dfffffc:
    pcVar6 = 
    "This sample cannot run in a desktop\nwindow with the current display settings.\nPlease change your desktop settings to a\n16- or 32-bit display mode and re-run this\nsample."
    ;
    pcVar5 = local_208;
    for (iVar3 = 0x2a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *(undefined2 *)pcVar5 = *(undefined2 *)pcVar6;
    break;
  case -0x7dfffffb:
    pcVar4 = "No hardware-accelerated Direct3D devices\nwere found.";
    pcVar8 = local_208;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    goto LAB_004015f4;
  case -0x7dfffffa:
    pcVar6 = 
    "This sample requires functionality that is\nnot available on your Direct3D hardware\naccelerator."
    ;
    pcVar5 = local_208;
    for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    break;
  case -0x7dfffff9:
    pcVar6 = 
    "Your Direct3D hardware accelerator cannot\nrender into a window.\nPress F2 while the app is running to see a\nlist of available devices and modes."
    ;
    pcVar5 = local_208;
    for (iVar3 = 0x24; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    break;
  case -0x7dfffff8:
    pcVar6 = 
    "Your Direct3D hardware accelerator cannot\nrender into a window with the current\ndesktop display settings.\nPress F2 while the app is running to see a\nlist of available devices and modes."
    ;
    pcVar5 = local_208;
    for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *(undefined2 *)pcVar5 = *(undefined2 *)pcVar6;
    break;
  case -0x7dfffff7:
    pcVar6 = 
    "This sample requires functionality that is\nnot available on your Direct3D hardware\naccelerator with the current desktop display\nsettings.\nPress F2 while the app is running to see a\nlist of available devices and modes."
    ;
    pcVar5 = local_208;
    for (iVar3 = 0x36; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *(undefined2 *)pcVar5 = *(undefined2 *)pcVar6;
    break;
  case -0x7dfffff6:
    iVar3 = 0x16;
    pcVar5 = 
    "A D3D object has a non-zero reference\ncount (meaning things were not properly\ncleaned up).";
    pcVar6 = local_208;
    goto LAB_004015f0;
  case -0x7dfffff5:
    break;
  case -0x7dfffff4:
    pcVar4 = "Could not reset the Direct3D device.";
    pcVar8 = local_208;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    goto LAB_004015f4;
  case -0x7dfffff3:
    iVar3 = 0x36;
    pcVar5 = 
    "Warning: Nothing will be rendered.\nThe reference rendering device was selected, but your\ncomputer only has a reduced-functionality reference device\ninstalled.  Install the DirectX SDK to get the full\nreference device.\n"
    ;
    pcVar6 = local_208;
LAB_004015f0:
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    pcVar8 = pcVar6 + 2;
    pcVar4 = pcVar5 + 2;
    *(undefined2 *)pcVar6 = *(undefined2 *)pcVar5;
LAB_004015f4:
    *pcVar8 = *pcVar4;
    break;
  default:
    goto switchD_00401682_default;
  }
switchD_00401682_caseD_8200000b:
  if (param_3 == 1) {
LAB_00401601:
    DAT_0086bad4 = '\x01';
    puVar7 = (undefined4 *)(local_20c + 3);
    do {
      pcVar6 = (char *)((int)puVar7 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    } while (*pcVar6 != '\0');
    pcVar6 = "\n\nThis application will now exit.";
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)pcVar6;
    MessageBoxA((HWND)0x0,local_208,"Mount&Blade Warband",0x10);
    if (*(HWND *)(param_1 + 0xc0) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0xc0),0x10,0,0);
      return param_2;
    }
  }
  else {
    if (param_3 == 2) {
      puVar7 = (undefined4 *)(local_20c + 3);
      do {
        pcVar6 = (char *)((int)puVar7 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      } while (*pcVar6 != '\0');
      pcVar6 = 
      "\n\nSwitching to the reference rasterizer,\na software device that implements the entire\nDirect3D feature set, but runs very slowly."
      ;
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        puVar7 = puVar7 + 1;
      }
      *(undefined2 *)puVar7 = *(undefined2 *)pcVar6;
    }
    MessageBoxA((HWND)0x0,local_208,"Mount&Blade Warband",0x30);
  }
  return param_2;
}


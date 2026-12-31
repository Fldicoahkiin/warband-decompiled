// nv_dds::CDDSImage::load_from_file_in_memory(unsigned char*, unsigned int, bool)  Windows 0x439120

undefined4 FUN_00439120(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      return 4;
    }
    switch(param_1) {
    case 0x14:
      return 0x18;
    case 0x15:
    case 0x16:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x47:
    case 0x4b:
    case 0x4d:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x70:
      return 0x20;
    default:
      goto switchD_00439144_caseD_17;
    case 0x1a:
    case 0x50:
    case 0x51:
    case 0x6f:
      return 0x10;
    case 0x1c:
    case 0x32:
    case 0x55:
      goto switchD_00439144_caseD_15;
    case 0x24:
    case 0x71:
      return 0x40;
    case 0x74:
      return 0x80;
    }
  }
  if (param_1 < 0x34545845) {
    if (((param_1 != 0x34545844) && (param_1 != 0x32545844)) && (param_1 != 0x33545844)) {
switchD_00439144_caseD_17:
      piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\nUnexpected format!:");
      iVar1 = *piVar2;
      uVar3 = FUN_0040edc0(param_1,0);
      (**(code **)(iVar1 + 0x28))(uVar3);
      return 0x20;
    }
  }
  else if (param_1 != 0x35545844) goto switchD_00439144_caseD_17;
switchD_00439144_caseD_15:
  return 8;
}


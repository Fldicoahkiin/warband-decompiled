// Load_save_window::activate()  Windows 0x5db870

void __fastcall FUN_005db870(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  *(bool *)(param_1 + 0xcc4) = *(int *)(DAT_00dd9b30 + 0x18) == 5;
  FUN_0045c160(0x86c2a8);
  FUN_00452e60("load_save");
  uVar2 = FUN_005beb10(local_120,1);
  *(undefined4 *)(param_1 + 0xbf0) = uVar2;
  FUN_00452ed0();
  FUN_00583020();
  puVar5 = (undefined4 *)(param_1 + 0xbf4);
  *puVar5 = 0;
  *(undefined4 *)(param_1 + 0xbf8) = 0;
  *(undefined4 *)(param_1 + 0xbfc) = 0;
  *(undefined4 *)(param_1 + 0xc00) = 0;
  *(undefined4 *)(param_1 + 0xc04) = 0;
  *(undefined4 *)(param_1 + 0xc08) = 0;
  *(undefined4 *)(param_1 + 0xc0c) = 0;
  *(undefined4 *)(param_1 + 0xc10) = 0;
  *(undefined4 *)(param_1 + 0xc14) = 0;
  piVar4 = (int *)(param_1 + 0x25c);
  iVar7 = 0;
  do {
    if ((*piVar4 != 0) || (*(char *)(param_1 + 0xcc4) != '\0')) {
      FUN_005cdab0(*(undefined4 *)(param_1 + 0xbf0),iVar7,puVar5);
    }
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 1;
    piVar4 = piVar4 + 0x4c;
  } while (iVar7 < 9);
  iVar7 = -1;
  *(undefined4 *)(param_1 + 0xc2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc28) = 0xffffffff;
  if (*(char *)(param_1 + 0xcc4) == '\0') {
    FUN_00452e60("save_b_done_h");
    FUN_00452e60("ui_restore");
    local_124 = 0.0;
    iVar6 = 0;
    do {
      if (DAT_00dcf458 <= iVar6) break;
      cVar1 = FUN_00453140(local_120);
      if (cVar1 != '\0') {
        iVar7 = iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar7 == -1);
    if (-1 < iVar7) {
      pcVar3 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar3);
      local_124 = (float)dVar8;
    }
    uVar10 = 0;
    uVar9 = 0;
    uVar2 = FUN_0045b0b0(local_90);
    uVar2 = FUN_005c5730(*(undefined4 *)(param_1 + 0xbf0),uVar2,uVar9,uVar10,local_124);
    *(undefined4 *)(param_1 + 0xc18) = uVar2;
    FUN_00452ed0();
  }
  else {
    FUN_00452e60("save_b_done_h");
    FUN_00452e60("ui_save");
    local_124 = 0.0;
    iVar6 = 0;
    do {
      if (DAT_00dcf458 <= iVar6) break;
      cVar1 = FUN_00453140(local_90);
      if (cVar1 != '\0') {
        iVar7 = iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar7 == -1);
    if (-1 < iVar7) {
      pcVar3 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar3);
      local_124 = (float)dVar8;
    }
    uVar10 = 0;
    uVar9 = 0;
    uVar2 = FUN_0045b0b0(local_120);
    uVar2 = FUN_005c5730(*(undefined4 *)(param_1 + 0xbf0),uVar2,uVar9,uVar10,local_124);
    *(undefined4 *)(param_1 + 0xc18) = uVar2;
    FUN_00452ed0();
  }
  FUN_00452ed0();
  FUN_00452e60("save_b_done");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0xc18) + 0xe0))();
  FUN_00452e60("save_b_cancel_h");
  FUN_00452e60("ui_cancel");
  iVar7 = -1;
  local_124 = 0.0;
  iVar6 = 0;
  do {
    if (DAT_00dcf458 <= iVar6) break;
    cVar1 = FUN_00453140(local_120);
    if (cVar1 != '\0') {
      iVar7 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar7 == -1);
  if (-1 < iVar7) {
    pcVar3 = (char *)FUN_00452f30();
    dVar8 = _atof(pcVar3);
    local_124 = (float)dVar8;
  }
  uVar10 = 0;
  uVar9 = 0;
  uVar2 = FUN_0045b0b0(local_90);
  uVar2 = FUN_005c5730(*(undefined4 *)(param_1 + 0xbf0),uVar2,uVar9,uVar10,local_124);
  *(undefined4 *)(param_1 + 0xc1c) = uVar2;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("save_b_cancel");
  FUN_00457160();
  FUN_00452e60("save_b_delete_h");
  FUN_00452e60("ui_delete");
  iVar7 = -1;
  local_124 = 0.0;
  iVar6 = 0;
  do {
    if (DAT_00dcf458 <= iVar6) break;
    cVar1 = FUN_00453140(local_120);
    if (cVar1 != '\0') {
      iVar7 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar7 == -1);
  if (-1 < iVar7) {
    pcVar3 = (char *)FUN_00452f30();
    dVar8 = _atof(pcVar3);
    local_124 = (float)dVar8;
  }
  uVar10 = 0;
  uVar9 = 0;
  uVar2 = FUN_0045b0b0(local_90);
  uVar2 = FUN_005c5730(*(undefined4 *)(param_1 + 0xbf0),uVar2,uVar9,uVar10,local_124);
  *(undefined4 *)(param_1 + 0xc20) = uVar2;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("save_b_delete");
  FUN_00457160();
                    /* WARNING: Could not recover jumptable at 0x005dbd14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc20) + 0xe0))();
  return;
}


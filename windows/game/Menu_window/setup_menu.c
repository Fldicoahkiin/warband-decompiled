// Menu_window::setup_menu()  Windows 0x5a8980

void __fastcall FUN_005a8980(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  char *_String;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  undefined1 *puVar11;
  float local_148;
  undefined1 local_141;
  float fStack_140;
  float local_13c;
  float fStack_138;
  float fStack_134;
  double dStack_130;
  undefined1 local_128 [144];
  undefined1 auStack_98 [148];
  
  FUN_00452e60("game_menu_width");
  local_148 = 0.0;
  iVar3 = FUN_00456e80(local_128);
  if (-1 < iVar3) {
    _String = (char *)FUN_00452f30();
    dVar10 = _atof(_String);
    local_148 = (float)dVar10;
  }
  local_13c = local_148;
  FUN_00452ed0();
  if (local_148 == 0.0) {
    local_13c = 0.65;
  }
  iVar7 = *(int *)(DAT_008b82a0 + 0x1436c) * 0x260 + DAT_008b8528;
  local_141 = 0;
  iVar3 = FUN_004a5860(iVar7 + 0x90);
  if (iVar3 == 0) {
    iVar3 = iVar7;
  }
  puVar4 = (undefined4 *)FUN_004de1b0(local_128,iVar3,&local_141);
  FUN_00452fb0((void *)(DAT_008b82a0 + 0x714),puVar4);
  FUN_00452ed0();
  uVar5 = FUN_00453d40(local_128);
  FUN_00546ce0(uVar5);
  FUN_00452ed0();
  puVar4 = (undefined4 *)(param_1 + 0x178);
  iVar3 = 0x10;
  do {
    (**(code **)(*(int *)*puVar4 + 0xd8))();
    (**(code **)(*(int *)*puVar4 + 0xe4))();
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0;
  local_148 = 0.0;
  if (0 < *(int *)(iVar7 + 0x254)) {
    do {
      if (0xf < *(int *)(param_1 + 0x1b8)) break;
      *(undefined1 *)(DAT_008b82a0 + 0x1624c) = 0;
      FUN_00453200();
      cVar2 = FUN_0051a7d0(8);
      if (cVar2 != '\0') {
        iVar8 = *(int *)(iVar7 + 600) + iVar3;
        local_141 = 0;
        iVar6 = FUN_004a5860(iVar8 + 0x120);
        if (iVar6 == 0) {
          iVar6 = iVar8;
        }
        iVar8 = **(int **)(param_1 + 0x178 + *(int *)(param_1 + 0x1b8) * 4);
        puVar11 = local_128;
        FUN_004de1b0(auStack_98,iVar6,&local_141);
        uVar5 = FUN_00453d40(puVar11);
        (**(code **)(iVar8 + 200))(&dStack_130,uVar5);
        FUN_00452ed0();
        FUN_00452ed0();
        if ((*(uint *)(iVar7 + 0x120) & 0x10) == 0) {
          (**(code **)(**(int **)(param_1 + 0x178 + *(int *)(param_1 + 0x1b8) * 4) + 0xdc))();
        }
        if (*(char *)(DAT_008b82a0 + 0x1624c) != '\0') {
          (**(code **)(**(int **)(param_1 + 0x178 + *(int *)(param_1 + 0x1b8) * 4) + 0xe0))();
        }
        if (DAT_00dd80dc != 0) {
          (**(code **)(**(int **)(param_1 + 0x178 + *(int *)(param_1 + 0x1b8) * 4) + 4))
                    (&DAT_00dd80d0);
        }
        *(float *)(param_1 + 0x1bc + *(int *)(param_1 + 0x1b8) * 4) = local_148;
        *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
      }
      local_148 = (float)((int)local_148 + 1);
      iVar3 = iVar3 + 0x2e8;
    } while ((int)local_148 < *(int *)(iVar7 + 0x254));
  }
  fVar1 = (float)*(int *)(param_1 + 0x1b8) * 0.04;
  if (fVar1 <= 0.24) {
    fVar1 = 0.24;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    piVar9 = (int *)(param_1 + 0x178);
    dStack_130 = (double)(local_13c * 0.5);
    do {
      iVar3 = iVar3 + 1;
      fStack_138 = (float)dStack_130 - *(float *)(*piVar9 + 0x1ac) * 0.5;
      fStack_134 = fVar1 - (float)iVar3 * 0.04;
      fStack_140 = (float)iVar3;
      FUN_00456bf0(&fStack_138);
      piVar9 = piVar9 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1b8));
  }
  fStack_140 = (float)*(int *)(param_1 + 0x1b8) * 0.04;
  fStack_134 = fStack_140;
  if (fStack_140 <= 0.24) {
    fStack_134 = 0.24;
  }
  fStack_138 = local_13c + 0.1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x204) + 0x760) + 0x74))(&fStack_138);
  FUN_00456fd0();
  return;
}


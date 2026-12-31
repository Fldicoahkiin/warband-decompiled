// Meeting_redirector::redirect(bool&)  Windows 0x608bf0

void __thiscall FUN_00608bf0(char *param_1,undefined1 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*param_1 != '\0') {
    if ((*(int *)(param_1 + 8) < 1) && (*(int *)(DAT_008b82a0 + 0x708) == 0)) {
      *(uint *)(DAT_008b82a0 + 0x708) = *(uint *)(DAT_008b82a0 + 0x708) | 1;
    }
    piVar1 = (int *)(DAT_008b82a0 + 0x708);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      FUN_005af970(iVar3,0);
      *piVar1 = 0;
    }
    *param_1 = '\0';
  }
  puVar5 = (undefined4 *)(DAT_008b82a0 + 0x700);
  if (*(int *)(DAT_008b82a0 + 0x700) != 0) {
    FUN_005af970(*(int *)(DAT_008b82a0 + 0x700),0);
    *puVar5 = 0;
  }
  *(undefined4 *)(DAT_008b82a0 + 0x700) = 0;
  puVar4 = &DAT_0085f3a8;
  do {
    uVar2 = *puVar4;
    if ((uVar2 & DAT_00dd8484) != 0) {
      DAT_00dd8484 = DAT_00dd8484 & ~uVar2;
      goto LAB_00608c93;
    }
    puVar4 = puVar4 + 2;
  } while ((int)puVar4 < 0x85f4a8);
  uVar2 = 0;
LAB_00608c93:
  *param_2 = 1;
  if (uVar2 == 1) {
    *param_1 = '\x01';
    FUN_00608b40();
  }
  else {
    if (uVar2 == 2) {
      FUN_004a6120(*(undefined4 *)(&DAT_00dd8448 + DAT_00dd8580 * 4));
      uVar8 = 3;
      uVar7 = 0xffffffff;
      uVar6 = DAT_00dd8588;
    }
    else {
      if (uVar2 == 0x40) {
        iVar3 = FUN_004a6120(*(undefined4 *)(&DAT_00dd844c + DAT_00dd8580 * -4));
        uVar7 = *(undefined4 *)(&DAT_00dd844c + DAT_00dd8580 * -4);
        uVar8 = 4;
      }
      else {
        if (uVar2 != 0x20) {
          if (uVar2 == 0x80) {
            *(undefined4 *)(DAT_00dd9b0c + 4) = 1;
            *(undefined4 *)(DAT_00dd9b0c + 0x18) = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 0x100) {
            *(undefined4 *)(DAT_00dd9b10 + 4) = 4;
            *(undefined4 *)(DAT_00dd9b10 + 0x18) = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 4) {
            FUN_005b7b40();
            (**(code **)(*DAT_00dd9b18 + 0x18))();
            DAT_00dd9b18[6] = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 0x4000) {
            *(undefined4 *)(DAT_00dd9b08 + 0x18) = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 0x800) {
            FUN_005fbe70(*(undefined4 *)(DAT_008b82a0 + 0x14370),
                         *(undefined4 *)(DAT_008b82a0 + 0x1437c),
                         *(undefined4 *)(DAT_008b82a0 + 0x14374),
                         *(undefined4 *)(DAT_008b82a0 + 0x14378));
            *(undefined4 *)(DAT_00dd9b20 + 0x18) = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 0x1000) {
            *(undefined4 *)(DAT_00dd9b48 + 0x18) = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 0x2000) {
            *(undefined4 *)(DAT_00dd9b44 + 0x18) = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 8) {
            FUN_005b7c00(*(undefined4 *)(DAT_008b82a0 + 0x1437c),
                         *(undefined4 *)(DAT_008b82a0 + 0x14374),
                         *(undefined4 *)(DAT_008b82a0 + 0x14378));
            FUN_005d5370();
            (**(code **)(*DAT_00dd9b18 + 0x18))();
            DAT_00dd9b18[6] = 100;
            FUN_00551890();
            return;
          }
          if (uVar2 == 0x200) {
            FUN_00592a40();
            FUN_005b7220();
            FUN_00551890();
            return;
          }
          iVar3 = FUN_004e0610();
          if (iVar3 == 1) {
            FUN_00597000();
            FUN_00592a40();
            FUN_005b7220();
            FUN_00551890();
            return;
          }
          (**(code **)(*DAT_00dd9b38 + 0x18))();
          DAT_00dd9b38[6] = 100;
          FUN_00551890();
          return;
        }
        iVar3 = FUN_004a6120(DAT_00dd8584);
        uVar8 = 2;
        uVar7 = DAT_00dd8584;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x244) + 4);
    }
    FUN_005fba60(uVar6,0xffffffff,uVar7,uVar8);
  }
  *(undefined4 *)(DAT_00dd9b20 + 0x18) = 100;
  FUN_00551890();
  return;
}


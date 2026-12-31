// Mission::clear_scene()  Windows 0x477f10

/* WARNING: Removing unreachable block (ram,0x004780e7) */
/* WARNING: Removing unreachable block (ram,0x004780b6) */
/* WARNING: Removing unreachable block (ram,0x004782f2) */

void __fastcall FUN_00477f10(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 local_5;
  int local_4;
  
  uVar2 = FUN_00474f90((int *)(param_1 + 0x44));
  if ((int)uVar2 < *(int *)(param_1 + 0x44)) {
    do {
      iVar7 = (uVar2 & 0xf) * 0x2108;
      iVar4 = (uVar2 >> 4) * 4;
      iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x60) + iVar4) + 0x201c + iVar7);
      if (iVar8 != 0) {
        FUN_00446040(*(undefined4 *)(iVar8 + 8));
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x60) + iVar4) + 0x201c + iVar7) = 0;
      }
      FUN_004773e0((int *)(param_1 + 0x44),uVar2);
      iVar8 = *(int *)(param_1 + 0x44);
      uVar2 = uVar2 + 1;
      if ((int)uVar2 < iVar8) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x60) + (uVar2 >> 4) * 4) + 4 +
                      (uVar2 & 0xf) * 0x2108) != 0) break;
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < iVar8);
      }
    } while ((int)uVar2 < *(int *)(param_1 + 0x44));
  }
  iVar4 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  iVar8 = iVar4 >> 0x1f;
  uVar2 = 0;
  if (iVar4 / 0x2108 + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      iVar4 = *(int *)(iVar8 + 0x201c + *(int *)(param_1 + 0x38));
      if (iVar4 != 0) {
        FUN_00446040(*(undefined4 *)(iVar4 + 8));
        *(undefined4 *)(iVar8 + 0x201c + *(int *)(param_1 + 0x38)) = 0;
      }
      uVar2 = uVar2 + 1;
      iVar8 = iVar8 + 0x2108;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38)) / 0x2108));
  }
  FUN_00475820(&local_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  uVar2 = 0;
  if (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 != 0) {
    do {
      FUN_00475690(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2));
  }
  if (*(int *)(param_1 + 0x88) != *(int *)(param_1 + 0x8c)) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x88);
  }
  if (*(int *)(param_1 + 0x78) != *(int *)(param_1 + 0x7c)) {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x78);
  }
  iVar8 = *(int *)(param_1 + 0xc75c);
  uVar2 = 0;
  if (0 < iVar8) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x298) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar8);
  }
  if ((int)uVar2 < iVar8) {
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 0x268 +
                   (uVar2 & 0xf) * 0x298) != '\0') {
        local_5 = 0;
        FUN_00477d80(uVar2,&local_5);
      }
      iVar8 = *(int *)(param_1 + 0xc75c);
      uVar2 = uVar2 + 1;
      if (iVar8 <= (int)uVar2) break;
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x298) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar8);
    } while ((int)uVar2 < iVar8);
  }
  iVar8 = *(int *)(param_1 + 4);
  uVar2 = 0;
  if (0 < iVar8) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar8);
  }
  if ((int)uVar2 < iVar8) {
    local_5 = 0;
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4);
      iVar4 = (uVar2 & 0xf) * 0x6200;
      if (*(int *)(iVar4 + 0x868 + iVar8) != 0) {
        uVar1 = *(undefined4 *)(*(int *)(iVar4 + 0x868 + iVar8) + 8);
        FUN_004a9ca0();
        FUN_00446040(uVar1);
      }
      FUN_00477a80(uVar2,&local_5);
      iVar8 = *(int *)(param_1 + 4);
      uVar2 = uVar2 + 1;
      if (iVar8 <= (int)uVar2) break;
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x6200) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar8);
    } while ((int)uVar2 < iVar8);
  }
  puVar3 = &DAT_00de9004;
  do {
    if (puVar3[-0x3c85] == 2) {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 1) = 0;
    }
    puVar3 = puVar3 + 0x4084;
  } while ((int)puVar3 < 0x1da93a4);
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2 != 0) {
    do {
      FUN_00446040(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc720) + uVar2 * 4) + 8));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2));
  }
  if (*(int *)(param_1 + 0xc720) != *(int *)(param_1 + 0xc724)) {
    *(int *)(param_1 + 0xc724) = *(int *)(param_1 + 0xc720);
  }
  puVar3 = (undefined4 *)(param_1 + 0xb90);
  iVar8 = 0x80;
  do {
    puVar6 = puVar3 + -0x20;
    puVar5 = puVar6;
    puVar9 = puVar3 + -0x30;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar5 = puVar3 + -0x10;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[0xb] = 0;
    puVar3 = puVar3 + 0x4c;
    iVar8 = iVar8 + -1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    }
  } while (iVar8 != 0);
  if (DAT_00dd8048 != 0) {
    uVar2 = (&DAT_008b84c8)[*(int *)(param_1 + 0xbd38) * 2];
    iVar8 = (&DAT_008b84cc)[*(int *)(param_1 + 0xbd38) * 2];
    *(uint *)(param_1 + 0xbd40) = uVar2 + 300000;
    *(uint *)(param_1 + 0xbd44) = iVar8 + (uint)(0xfffb6c1f < uVar2);
  }
  FUN_00447e60();
  *(undefined1 *)(param_1 + 0x56a41) = 1;
  local_4 = 0;
  do {
    iVar8 = local_4;
    FUN_00477700(&local_4);
    local_4 = iVar8 + 1;
  } while (local_4 < 0xfb);
  return;
}


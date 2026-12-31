// Map_event::terminate()  Windows 0x55ece0

void __fastcall FUN_0055ece0(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_420;
  int local_418;
  int local_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  uint local_400 [128];
  uint local_200 [128];
  
  if (*(int *)(param_1 + 0x10) == 1) {
    local_414 = 0;
    FUN_00548a20(*(undefined4 *)(param_1 + 0xd4),local_200,&local_414);
    local_418 = 0;
    FUN_00548a20(*(undefined4 *)(param_1 + 0xd8),local_400,&local_418);
    uVar1 = *(undefined4 *)(param_1 + 0xd4);
    local_420 = 0;
    iVar4 = FUN_00548280(uVar1);
    if (iVar4 != 0) {
      iVar4 = FUN_004a6120(uVar1);
      *(undefined4 *)(iVar4 + 0x290) = 0x3ecccccd;
      *(undefined4 *)(iVar4 + 0x2d0) = 0;
      *(undefined4 *)(iVar4 + 0x288) = (&DAT_008b84c8)[*(int *)(iVar4 + 0x280) * 2];
      *(undefined4 *)(iVar4 + 0x28c) = (&DAT_008b84cc)[*(int *)(iVar4 + 0x280) * 2];
      *(undefined4 *)(iVar4 + 0x20c) = 0xffffffff;
      local_420 = FUN_00559ec0(0x10);
      iVar10 = (*(int *)(iVar4 + 0x26c) - *(int *)(iVar4 + 0x268) >> 2) + -1;
      if (-1 < iVar10) {
        do {
          iVar11 = DAT_008b82a0;
          uVar5 = *(uint *)(*(int *)(iVar4 + 0x268) + iVar10 * 4);
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
          }
          uVar5 = FUN_004a1f70(uVar5);
          iVar7 = DAT_008b82a0;
          if (*(char *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x278 +
                       (uVar5 & 0xf) * 0x5d28) != '\0') {
            uVar5 = *(uint *)(*(int *)(iVar4 + 0x268) + iVar10 * 4);
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
            }
            uVar5 = FUN_004a1f70(uVar5);
            *(undefined4 *)
             (*(int *)(*(int *)(iVar7 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x2d0 +
             (uVar5 & 0xf) * 0x5d28) = 0;
            FUN_0054b5f0(*(undefined4 *)(*(int *)(iVar4 + 0x268) + iVar10 * 4));
          }
          iVar10 = iVar10 + -1;
        } while (-1 < iVar10);
      }
    }
    iVar4 = DAT_008b82a0;
    uVar5 = *(uint *)(param_1 + 0xd8);
    if (((uVar5 < *(uint *)(DAT_008b82a0 + 0x140c4)) &&
        (uVar6 = FUN_004a1f70(uVar5), -1 < (int)uVar6)) &&
       (*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + (uVar6 >> 4) * 4) + 4 + (uVar6 & 0xf) * 0x5d28
                ) == 1)) {
      if (*(uint *)(iVar4 + 0x140c4) <= uVar5) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
      }
      uVar5 = FUN_004a1f70(uVar5);
      iVar4 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar5 >> 4) * 4);
      *(undefined4 *)(iVar4 + 0x290) = 0x3dcccccd;
      *(undefined4 *)(iVar4 + 0x2d0) = 0;
      *(undefined4 *)(iVar4 + 0x288) = (&DAT_008b84c8)[*(int *)(iVar4 + 0x280) * 2];
      *(undefined4 *)(iVar4 + 0x28c) = (&DAT_008b84cc)[*(int *)(iVar4 + 0x280) * 2];
      iVar10 = 0;
      *(undefined4 *)(iVar4 + 0x20c) = 0xffffffff;
      if (0 < *(int *)(iVar4 + 0x250)) {
        piVar8 = *(int **)(iVar4 + 0x244);
        iVar11 = *(int *)(iVar4 + 0x250);
        do {
          if (((*(byte *)(piVar8 + 2) & 1) != 0) || (iVar7 = *piVar8, iVar7 < 0)) {
            iVar7 = 0;
          }
          iVar10 = iVar10 + iVar7;
          piVar8 = piVar8 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      local_420 = local_420 + iVar10;
      iVar10 = (*(int *)(iVar4 + 0x26c) - *(int *)(iVar4 + 0x268) >> 2) + -1;
      if (-1 < iVar10) {
        do {
          iVar11 = DAT_008b82a0;
          uVar5 = *(uint *)(*(int *)(iVar4 + 0x268) + iVar10 * 4);
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
          }
          uVar5 = FUN_004a1f70(uVar5);
          iVar7 = DAT_008b82a0;
          if (*(char *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x278 +
                       (uVar5 & 0xf) * 0x5d28) != '\0') {
            uVar5 = *(uint *)(*(int *)(iVar4 + 0x268) + iVar10 * 4);
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
            }
            uVar5 = FUN_004a1f70(uVar5);
            *(undefined4 *)
             (*(int *)(*(int *)(iVar7 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x2d0 +
             (uVar5 & 0xf) * 0x5d28) = 0;
            FUN_0054b5f0(*(undefined4 *)(*(int *)(iVar4 + 0x268) + iVar10 * 4));
          }
          iVar10 = iVar10 + -1;
        } while (-1 < iVar10);
      }
    }
    if (local_420 < *(int *)(param_1 + 0xf8)) {
      uStack_410 = *(undefined4 *)(param_1 + 0xa4);
      uStack_40c = *(undefined4 *)(param_1 + 0xa8);
      uStack_408 = *(undefined4 *)(param_1 + 0xbc);
      FUN_0055eaa0(&uStack_410,*(int *)(param_1 + 0xf8));
    }
    iVar4 = DAT_008b82a0;
    uVar5 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    iVar4 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar5 >> 4) * 4);
    if ((*(int *)(param_1 + 0xd4) == *(int *)(DAT_008b82a0 + 0x6cc)) ||
       ((*(int *)(iVar4 + 0x20c) == *(int *)(param_1 + 8) && (DAT_00dd8580 == 0)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((*(int *)(param_1 + 0xd8) == *(int *)(DAT_008b82a0 + 0x6cc)) ||
       ((*(int *)(iVar4 + 0x20c) == *(int *)(param_1 + 8) && (DAT_00dd8580 == 1)))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    iVar4 = 0;
    if (0 < local_418) {
      do {
        iVar10 = DAT_008b82a0;
        uVar5 = local_400[iVar4];
        if (((uVar5 < *(uint *)(DAT_008b82a0 + 0x140c4)) &&
            (uVar6 = FUN_004a1f70(uVar5), -1 < (int)uVar6)) &&
           (*(int *)(*(int *)(*(int *)(iVar10 + 0x140b8) + (uVar6 >> 4) * 4) + 4 +
                    (uVar6 & 0xf) * 0x5d28) == 1)) {
          if (*(uint *)(iVar10 + 0x140c4) <= uVar5) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
          }
          uVar5 = FUN_004a1f70(uVar5);
          iVar10 = (uVar5 & 0xf) * 0x5d28 +
                   *(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar5 >> 4) * 4);
          if ((*(uint *)(iVar10 + 0x238) & 0x400) == 0) {
            iVar11 = *(int *)(iVar10 + 0x250);
            iVar7 = 0;
            if (0 < iVar11) {
              piVar8 = *(int **)(iVar10 + 0x244);
              do {
                iVar9 = *piVar8;
                if (iVar9 < 0) {
                  iVar9 = 0;
                }
                iVar7 = iVar7 + iVar9;
                piVar8 = piVar8 + 8;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              if (0 < iVar7) goto LAB_0055f274;
            }
            if ((bVar2) && (-1 < *(int *)(iVar10 + 0x210))) {
              piVar8 = (int *)(*(int *)(iVar10 + 0x210) * 0x1b0 + 0x13c + DAT_008b858c);
              *piVar8 = *piVar8 + 1;
            }
            FUN_0054bec0(local_400[iVar4]);
          }
        }
LAB_0055f274:
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_418);
    }
    iVar4 = 0;
    if (0 < local_414) {
      do {
        iVar10 = DAT_008b82a0;
        uVar5 = local_200[iVar4];
        if (((uVar5 < *(uint *)(DAT_008b82a0 + 0x140c4)) &&
            (uVar6 = FUN_004a1f70(uVar5), -1 < (int)uVar6)) &&
           (*(int *)(*(int *)(*(int *)(iVar10 + 0x140b8) + (uVar6 >> 4) * 4) + 4 +
                    (uVar6 & 0xf) * 0x5d28) == 1)) {
          if (*(uint *)(iVar10 + 0x140c4) <= uVar5) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
          }
          uVar5 = FUN_004a1f70(uVar5);
          iVar10 = (uVar5 & 0xf) * 0x5d28 +
                   *(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar5 >> 4) * 4);
          if ((*(uint *)(iVar10 + 0x238) & 0x400) == 0) {
            iVar11 = *(int *)(iVar10 + 0x250);
            iVar7 = 0;
            if (0 < iVar11) {
              piVar8 = *(int **)(iVar10 + 0x244);
              do {
                iVar9 = *piVar8;
                if (iVar9 < 0) {
                  iVar9 = 0;
                }
                iVar7 = iVar7 + iVar9;
                piVar8 = piVar8 + 8;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              if (0 < iVar7) goto LAB_0055f398;
            }
            if ((bVar3) && (-1 < *(int *)(iVar10 + 0x210))) {
              piVar8 = (int *)(*(int *)(iVar10 + 0x210) * 0x1b0 + 0x13c + DAT_008b858c);
              *piVar8 = *piVar8 + 1;
            }
            FUN_0054bec0(local_200[iVar4]);
          }
        }
LAB_0055f398:
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_414);
    }
  }
  FUN_00446040(*(undefined4 *)(*(int *)(param_1 + 0xd0) + 8));
  *(undefined4 *)(param_1 + 0xd0) = 0;
  iVar4 = DAT_008b82a0;
  uVar5 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
  }
  iVar10 = DAT_008b82a0;
  uVar5 = FUN_004a1f70(uVar5);
  if (*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x20c +
              (uVar5 & 0xf) * 0x5d28) == *(int *)(param_1 + 8)) {
    uVar5 = *(uint *)(iVar10 + 0x6cc);
    if (*(uint *)(iVar10 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x20c + (uVar5 & 0xf) * 0x5d28)
         = 0xffffffff;
    iVar10 = DAT_008b82a0;
  }
  FUN_0055e8d0((void *)(iVar10 + 0x7b4),*(uint *)(param_1 + 8));
  return;
}


// Tactical_window::handle_user_input_cheat_mode()  Windows 0x5a4d30

undefined4 FUN_005a4d30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  undefined1 local_99;
  uint local_98 [5];
  undefined1 local_84 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_38;
  
  uVar5 = 0;
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return 0;
  }
  if ((DAT_008e25a0 != 0) && (DAT_008e29a0 == 0)) {
    DAT_00dd8171 = DAT_00dd8171 == '\0';
    uVar5 = 1;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if ((DAT_008e25f0 != 0) && (DAT_008e29f0 == 0)) {
    *(bool *)(DAT_008b82a0 + 0x6e8) = *(char *)(DAT_008b82a0 + 0x6e8) == '\0';
    uVar5 = 1;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if ((((DAT_008e2590 != 0) && (DAT_008e2990 == 0)) &&
      (uVar10 = *(uint *)(DAT_008b829c + 0x94), -1 < (int)uVar10)) &&
     (((int)uVar10 < *(int *)(DAT_008b829c + 8) &&
      (iVar6 = *(int *)(DAT_008b829c + 0x20),
      *(int *)(*(int *)(iVar6 + (uVar10 >> 4) * 4) + 4 + (uVar10 & 0xf) * 0x6200) != 0)))) {
    if (*(int *)(*(int *)(iVar6 + (uVar10 >> 4) * 4) + 0x270 + (uVar10 & 0xf) * 0x6200) == 2) {
      *(undefined4 *)(*(int *)(iVar6 + (uVar10 >> 4) * 4) + 0x270 + (uVar10 & 0xf) * 0x6200) = 1;
    }
    else {
      *(undefined4 *)(*(int *)(iVar6 + (uVar10 >> 4) * 4) + 0x270 + (uVar10 & 0xf) * 0x6200) = 2;
    }
    uVar5 = 1;
  }
  iVar6 = DAT_008b829c;
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if ((DAT_008e258c != 0) && (DAT_008e298c == 0)) {
    uVar10 = *(uint *)(DAT_008b829c + 0x94);
    piVar1 = (int *)(DAT_008b829c + 4);
    if ((-1 < (int)uVar10) &&
       (((int)uVar10 < *(int *)(DAT_008b829c + 8) &&
        (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 4 +
                 (uVar10 & 0xf) * 0x6200) != 0)))) {
      bVar3 = false;
      local_98[0] = FUN_0040f7b0(piVar1);
      if ((int)local_98[0] < *piVar1) {
        do {
          if (bVar3) break;
          iVar8 = (local_98[0] & 0xf) * 0x6200;
          iVar7 = (local_98[0] >> 4) * 4;
          iVar9 = *(int *)(iVar7 + *(int *)(iVar6 + 0x20)) + iVar8;
          if ((*(int *)(iVar9 + 0x30) == 1) && (*(int *)(iVar9 + 0x28) == 0)) {
            cVar4 = FUN_004adcc0(iVar9);
            iVar6 = DAT_008b829c;
            if (cVar4 != '\0') {
              if ((DAT_008e253c == 0) && (DAT_008e256c == 0)) {
LAB_005a5010:
                FUN_00455cf0();
                local_80 = *(undefined4 *)(iVar6 + 0x94);
                iVar6 = *(int *)(*(int *)(iVar6 + 0x20) + iVar7);
                local_7c = *(undefined4 *)(iVar6 + 0x40 + iVar8);
                iVar8 = iVar6 + 0x40 + iVar8;
                local_78 = *(undefined4 *)(iVar8 + 4);
                local_74 = *(float *)(iVar8 + 8);
                local_70 = *(undefined4 *)(iVar8 + 0xc);
                local_44 = 0x42c80000;
              }
              else {
                uVar10 = *(uint *)(iVar9 + 0x114);
                iVar9 = FUN_00474f50(uVar10);
                if (iVar9 == 0) goto LAB_005a5010;
                FUN_00455cf0();
                local_80 = *(undefined4 *)(iVar6 + 0x94);
                iVar8 = (uVar10 & 0xf) * 0x6200;
                iVar6 = *(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4);
                local_7c = *(undefined4 *)(iVar6 + 0x40 + iVar8);
                iVar8 = iVar6 + 0x40 + iVar8;
                local_78 = *(undefined4 *)(iVar8 + 4);
                local_74 = *(float *)(iVar8 + 8);
                local_70 = *(undefined4 *)(iVar8 + 0xc);
                local_44 = 0x43480000;
              }
              local_38 = 2;
              local_4c = 0;
              local_99 = 1;
              FUN_004bb290(local_84,&local_99);
              if ((DAT_008e2574 == 0) && (DAT_008e2774 == 0)) {
                bVar3 = true;
              }
            }
            iVar6 = DAT_008b829c;
          }
          FUN_0040f770(local_98);
        } while ((int)local_98[0] < *(int *)(iVar6 + 4));
      }
    }
    uVar5 = 1;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if ((DAT_008e2594 != 0) && (DAT_008e2994 == 0)) {
    bVar3 = false;
    local_98[0] = FUN_0040f7b0((int *)(iVar6 + 4));
    if ((int)local_98[0] < *(int *)(iVar6 + 4)) {
      do {
        if (bVar3) break;
        iVar9 = (local_98[0] & 0xf) * 0x6200;
        iVar8 = (local_98[0] >> 4) * 4;
        iVar7 = *(int *)(*(int *)(iVar6 + 0x20) + iVar8) + iVar9;
        if (((local_98[0] != *(uint *)(iVar6 + 0x94)) && (*(int *)(iVar7 + 0x30) == 1)) &&
           (*(int *)(iVar7 + 0x28) == 0)) {
          cVar4 = FUN_004ade60(iVar7);
          if (cVar4 != '\0') {
            FUN_00455cf0();
            local_38 = 2;
            local_4c = 0;
            local_80 = *(undefined4 *)(DAT_008b829c + 0x94);
            puVar2 = (undefined4 *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar8) + 0x40 + iVar9);
            local_7c = *puVar2;
            local_78 = puVar2[1];
            local_74 = (float)puVar2[2];
            local_70 = puVar2[3];
            local_44 = 0x42c80000;
            local_99 = 1;
            FUN_004bb290(local_84,&local_99);
            if (DAT_008e253c == 0) {
              iVar6 = DAT_008b829c;
              if (DAT_008e256c == 0) {
                bVar3 = true;
              }
              goto LAB_005a5206;
            }
          }
          iVar6 = DAT_008b829c;
        }
LAB_005a5206:
        FUN_0040f770(local_98);
      } while ((int)local_98[0] < *(int *)(iVar6 + 4));
    }
    uVar5 = 1;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if ((DAT_008e2598 != 0) && (DAT_008e2998 == 0)) {
    iVar8 = *(int *)(iVar6 + 4);
    uVar10 = 0;
    bVar3 = false;
    if (0 < iVar8) {
      do {
        if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4) + 4 +
                    (uVar10 & 0xf) * 0x6200) != 0) break;
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar8);
    }
    if ((int)uVar10 < iVar8) {
      do {
        if (bVar3) break;
        iVar8 = *(int *)((uVar10 >> 4) * 4 + *(int *)(iVar6 + 0x20)) + (uVar10 & 0xf) * 0x6200;
        if (((uVar10 != *(uint *)(iVar6 + 0x94)) && (*(int *)(iVar8 + 0x30) == 1)) &&
           (*(int *)(iVar8 + 0x28) == 0)) {
          cVar4 = FUN_004ade60(iVar8);
          if (cVar4 != '\0') {
            local_98[1] = 0;
            local_98[2] = 0;
            local_98[3] = 0;
            FUN_004be6e0(local_98 + 1);
            if (DAT_008e253c == 0) {
              iVar6 = DAT_008b829c;
              if (DAT_008e256c == 0) {
                bVar3 = true;
              }
              goto LAB_005a5335;
            }
          }
          iVar6 = DAT_008b829c;
        }
LAB_005a5335:
        iVar8 = *(int *)(iVar6 + 4);
        uVar10 = uVar10 + 1;
        if (iVar8 <= (int)uVar10) break;
        do {
          if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4) + 4 +
                      (uVar10 & 0xf) * 0x6200) != 0) break;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar8);
      } while ((int)uVar10 < iVar8);
    }
    uVar5 = 1;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if ((DAT_008e259c != 0) && (DAT_008e299c == 0)) {
    iVar8 = *(int *)(iVar6 + 4);
    uVar10 = 0;
    bVar3 = false;
    if (0 < iVar8) {
      do {
        if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4) + 4 +
                    (uVar10 & 0xf) * 0x6200) != 0) break;
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar8);
    }
    if ((int)uVar10 < iVar8) {
      do {
        if (bVar3) break;
        iVar8 = *(int *)((uVar10 >> 4) * 4 + *(int *)(iVar6 + 0x20)) + (uVar10 & 0xf) * 0x6200;
        if (((uVar10 != *(uint *)(iVar6 + 0x94)) && (*(int *)(iVar8 + 0x30) == 1)) &&
           (*(int *)(iVar8 + 0x28) == 0)) {
          cVar4 = FUN_004adcc0(iVar8);
          if (cVar4 != '\0') {
            local_98[1] = 0;
            local_98[2] = 0;
            local_98[3] = 0;
            FUN_004be6e0(local_98 + 1);
            if (DAT_008e253c == 0) {
              iVar6 = DAT_008b829c;
              if (DAT_008e256c == 0) {
                bVar3 = true;
              }
              goto LAB_005a5485;
            }
          }
          iVar6 = DAT_008b829c;
        }
LAB_005a5485:
        iVar8 = *(int *)(iVar6 + 4);
        uVar10 = uVar10 + 1;
        if (iVar8 <= (int)uVar10) break;
        do {
          if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4) + 4 +
                      (uVar10 & 0xf) * 0x6200) != 0) break;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar8);
      } while ((int)uVar10 < iVar8);
    }
    uVar5 = 1;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    return uVar5;
  }
  if (((DAT_008e2588 != 0) && (DAT_008e2988 == 0)) &&
     ((uVar10 = *(uint *)(iVar6 + 0x94), -1 < (int)uVar10 &&
      (((int)uVar10 < *(int *)(iVar6 + 8) &&
       (iVar8 = *(int *)(iVar6 + 0x20),
       *(int *)(*(int *)(iVar8 + (uVar10 >> 4) * 4) + 4 + (uVar10 & 0xf) * 0x6200) != 0)))))) {
    if ((DAT_008e253c == 0) && (DAT_008e256c == 0)) {
      FUN_00455cf0();
      local_38 = 2;
      local_4c = 9;
      local_80 = *(undefined4 *)(iVar6 + 0x94);
      iVar7 = (*(uint *)(iVar6 + 0x94) & 0xf) * 0x6200;
      iVar6 = *(int *)(iVar8 + (*(uint *)(iVar6 + 0x94) >> 4) * 4);
      local_7c = *(undefined4 *)(iVar6 + 0x40 + iVar7);
      iVar7 = iVar6 + 0x40 + iVar7;
      local_78 = *(undefined4 *)(iVar7 + 4);
      local_74 = *(float *)(iVar7 + 8);
      local_70 = *(undefined4 *)(iVar7 + 0xc);
      fVar11 = (float10)FUN_004aec60();
      fVar11 = fVar11 + (float10)local_74;
      local_44 = 0x43480000;
    }
    else {
      uVar10 = *(uint *)(*(int *)(iVar8 + (uVar10 >> 4) * 4) + 0x114 + (uVar10 & 0xf) * 0x6200);
      if ((((int)uVar10 < 0) || (*(int *)(iVar6 + 8) <= (int)uVar10)) ||
         (*(int *)(*(int *)(iVar8 + (uVar10 >> 4) * 4) + 4 + (uVar10 & 0xf) * 0x6200) == 0))
      goto LAB_005a5757;
      FUN_00455cf0();
      local_38 = 2;
      local_4c = 7;
      local_80 = *(undefined4 *)(iVar6 + 0x94);
      uVar10 = *(uint *)(*(int *)(iVar8 + (*(uint *)(iVar6 + 0x94) >> 4) * 4) + 0x114 +
                        (*(uint *)(iVar6 + 0x94) & 0xf) * 0x6200);
      iVar6 = (uVar10 & 0xf) * 0x6200;
      iVar8 = *(int *)(iVar8 + (uVar10 >> 4) * 4);
      local_7c = *(undefined4 *)(iVar8 + 0x40 + iVar6);
      iVar6 = iVar8 + 0x40 + iVar6;
      local_78 = *(undefined4 *)(iVar6 + 4);
      local_74 = *(float *)(iVar6 + 8);
      local_70 = *(undefined4 *)(iVar6 + 0xc);
      fVar11 = (float10)FUN_004aec60();
      fVar11 = fVar11 + (float10)local_74;
      local_44 = 0x44fa0000;
    }
    local_74 = (float)fVar11;
    local_99 = 1;
    FUN_004bb290(local_84,&local_99);
    uVar5 = 1;
    iVar6 = DAT_008b829c;
  }
LAB_005a5757:
  if (((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) &&
     ((((DAT_008e2520 != 0 &&
        ((DAT_008e2920 == 0 && (uVar10 = *(uint *)(iVar6 + 0x94), -1 < (int)uVar10)))) &&
       ((int)uVar10 < *(int *)(iVar6 + 8))) &&
      (iVar8 = *(int *)(iVar6 + 0x20),
      *(int *)(*(int *)(iVar8 + (uVar10 >> 4) * 4) + 4 + (uVar10 & 0xf) * 0x6200) != 0)))) {
    iVar7 = (uVar10 & 0xf) * 0x6200 + *(int *)(iVar8 + (uVar10 >> 4) * 4);
    if ((((DAT_008e253c != 0) || (DAT_008e256c != 0)) &&
        (uVar10 = *(uint *)(iVar7 + 0x114), -1 < (int)uVar10)) &&
       (((int)uVar10 < *(int *)(iVar6 + 8) &&
        (*(int *)(*(int *)(iVar8 + (uVar10 >> 4) * 4) + 4 + (uVar10 & 0xf) * 0x6200) != 0)))) {
      FUN_0049ee40((uVar10 & 0xf) * 0x6200 + *(int *)(iVar8 + (uVar10 >> 4) * 4) + 0x5ffc);
      return 1;
    }
    FUN_0049ee40(iVar7 + 0x5ffc);
    uVar5 = 1;
  }
  return uVar5;
}


// Character_window::check(float)  Windows 0x60d7c0

/* WARNING: Removing unreachable block (ram,0x0060d9ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0060d7c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 local_9a [2];
  int local_98;
  int iStack_94;
  undefined4 auStack_90 [36];
  
  if ((DAT_02dabe84 & 1) == 0) {
    DAT_02dabe84 = DAT_02dabe84 | 1;
    DAT_02dabe80 = DAT_0086cd80;
  }
  if ((DAT_02dabe84 & 2) == 0) {
    DAT_02dabe84 = DAT_02dabe84 | 2;
    DAT_02dabe7c = DAT_0086cd84;
  }
  if ((DAT_02dabe80 != DAT_0086cd80) || (DAT_02dabe7c != DAT_0086cd84)) {
    local_98 = DAT_00dd9bb4;
    if (-1 < DAT_00dd9bb4) {
      FUN_005cd930(*(undefined4 *)(param_1 + 0x5ec),&local_98,1);
    }
    DAT_02dabe7c = DAT_0086cd84;
    DAT_02dabe80 = DAT_0086cd80;
  }
  bVar5 = false;
  if (*(int *)(param_1 + 0x3f4) != 0) {
    FUN_0044aba0(param_2);
  }
  FUN_0057b7b0();
  if (*(char *)(param_1 + 0x5f4) == '\0') {
    pcVar8 = *(code **)(**(int **)(param_1 + 0x548) + 0xd8);
  }
  else {
    pcVar8 = *(code **)(**(int **)(param_1 + 0x548) + 0xdc);
  }
  (*pcVar8)();
  if (*(char *)(param_1 + 0x5dc) != '\0') {
    if (DAT_00870bf0 != 0) {
      FUN_0057be20((float)DAT_00870bf0);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x5d0) + 0x754) + 0x5c))(0x10000);
    }
    local_98 = 0;
    if (0 < *(int *)(param_1 + 0x3e0)) {
      do {
        iVar7 = local_98;
        cVar6 = (**(code **)(**(int **)(param_1 + 0x140 + local_98 * 4) + 0x58))(2);
        if ((cVar6 != '\0') ||
           (cVar6 = (**(code **)(**(int **)(param_1 + 0x290 + iVar7 * 4) + 0x58))(2), cVar6 != '\0')
           ) {
          *(int *)(param_1 + 0x3e4) = iVar7;
          *(undefined4 *)(param_1 + 1000) = 1;
          FUN_0058bcc0();
        }
        cVar6 = (**(code **)(**(int **)(param_1 + 0x140 + iVar7 * 4) + 0x58))(4);
        if (cVar6 == '\0') {
          (**(code **)(**(int **)(param_1 + 0x290 + iVar7 * 4) + 0x58))(4);
        }
        cVar6 = (**(code **)(**(int **)(param_1 + 0x290 + iVar7 * 4) + 0x58))(0x10000);
        if (cVar6 != '\0') {
          uVar2 = *(uint *)(param_1 + 0x338 + local_98 * 4);
          iStack_94 = *(int *)(param_1 + 0x14) * 0x3f2 +
                      ((int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3);
          uVar10 = uVar2 & 0x80000007;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
          }
          uVar10 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x280 + iStack_94 * 4) >>
                   ((char)uVar10 * '\x04' & 0x1fU) & 0xf;
          if ((int)(&DAT_02da3594)[uVar2 * 0x71] < (int)uVar10) {
            uVar10 = (&DAT_02da3594)[uVar2 * 0x71];
          }
          FUN_00542b90(uVar2,uVar10 + 1);
          piVar1 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 700 + *(int *)(param_1 + 0x14) * 0xfc8
                          );
          *piVar1 = *piVar1 + -1;
          *(undefined1 *)(param_1 + 0x5f4) = 1;
          FUN_0058bcc0();
          FUN_0058c990();
          FUN_0058cbe0();
          FUN_0058c830();
          if (*(int *)(param_1 + 0x14) == *(int *)(DAT_008b82a0 + 0x6e0)) {
            if ((((uVar2 == 10) || (uVar2 == 9)) || (uVar2 == 0xb)) &&
               (iVar7 = FUN_0048b460(uVar2), iVar7 == 5)) {
              FUN_0049bc80(0x10);
            }
            if (((uVar2 == 0x21) || (uVar2 == 0x22)) || ((uVar2 == 0x23 || (uVar2 == 0x24)))) {
              bVar4 = false;
              iVar7 = FUN_0048b460(0x21);
              if ((((4 < iVar7) && (iVar7 = FUN_0048b460(0x22), 4 < iVar7)) ||
                  ((iVar7 = FUN_0048b460(0x21), 4 < iVar7 && (iVar7 = FUN_0048b460(0x23), 4 < iVar7)
                   ))) || (((((iVar7 = FUN_0048b460(0x21), 4 < iVar7 &&
                              (iVar7 = FUN_0048b460(0x24), 4 < iVar7)) ||
                             ((iVar7 = FUN_0048b460(0x22), 4 < iVar7 &&
                              (iVar7 = FUN_0048b460(0x23), 4 < iVar7)))) ||
                            ((iVar7 = FUN_0048b460(0x22), 4 < iVar7 &&
                             (iVar7 = FUN_0048b460(0x24), 4 < iVar7)))) ||
                           ((iVar7 = FUN_0048b460(0x23), 4 < iVar7 &&
                            (iVar7 = FUN_0048b460(0x24), 4 < iVar7)))))) {
                bVar4 = true;
              }
              iVar7 = FUN_0048b460(uVar2);
              if ((6 < iVar7) || (bVar4)) {
                FUN_0049bc80(0x11);
              }
            }
            if (((((uVar2 == 0x16) || (uVar2 == 0x17)) || (uVar2 == 0x18)) ||
                ((uVar2 == 0x19 || (uVar2 == 0x1a)))) || (uVar2 == 0x1b)) {
              bVar4 = false;
              iVar7 = FUN_0048b460(0x16);
              if (((((((4 < iVar7) && (iVar7 = FUN_0048b460(0x17), 4 < iVar7)) ||
                     ((iVar7 = FUN_0048b460(0x16), 4 < iVar7 &&
                      (iVar7 = FUN_0048b460(0x18), 4 < iVar7)))) ||
                    (((iVar7 = FUN_0048b460(0x16), 4 < iVar7 &&
                      (iVar7 = FUN_0048b460(0x19), 4 < iVar7)) ||
                     ((iVar7 = FUN_0048b460(0x16), 4 < iVar7 &&
                      (iVar7 = FUN_0048b460(0x1a), 4 < iVar7)))))) ||
                   (((iVar7 = FUN_0048b460(0x16), 4 < iVar7 &&
                     (iVar7 = FUN_0048b460(0x1b), 4 < iVar7)) ||
                    ((iVar7 = FUN_0048b460(0x17), 4 < iVar7 &&
                     (iVar7 = FUN_0048b460(0x18), 4 < iVar7)))))) ||
                  (((iVar7 = FUN_0048b460(0x17), 4 < iVar7 &&
                    (iVar7 = FUN_0048b460(0x19), 4 < iVar7)) ||
                   ((iVar7 = FUN_0048b460(0x17), 4 < iVar7 &&
                    (iVar7 = FUN_0048b460(0x1a), 4 < iVar7)))))) ||
                 ((((((iVar7 = FUN_0048b460(0x17), 4 < iVar7 &&
                      (iVar7 = FUN_0048b460(0x1b), 4 < iVar7)) ||
                     ((iVar7 = FUN_0048b460(0x18), 4 < iVar7 &&
                      (iVar7 = FUN_0048b460(0x19), 4 < iVar7)))) ||
                    ((iVar7 = FUN_0048b460(0x18), 4 < iVar7 &&
                     (iVar7 = FUN_0048b460(0x1a), 4 < iVar7)))) ||
                   ((iVar7 = FUN_0048b460(0x18), 4 < iVar7 &&
                    (iVar7 = FUN_0048b460(0x1b), 4 < iVar7)))) ||
                  ((((iVar7 = FUN_0048b460(0x19), 4 < iVar7 &&
                     (iVar7 = FUN_0048b460(0x1a), 4 < iVar7)) ||
                    ((iVar7 = FUN_0048b460(0x19), 4 < iVar7 &&
                     (iVar7 = FUN_0048b460(0x1b), 4 < iVar7)))) ||
                   ((iVar7 = FUN_0048b460(0x1a), 4 < iVar7 &&
                    (iVar7 = FUN_0048b460(0x1b), 4 < iVar7)))))))) {
                bVar4 = true;
              }
              iVar7 = FUN_0048b460(uVar2);
              if ((iVar7 == 7) || (bVar4)) {
                FUN_0049bc80(0x13);
              }
            }
            if (((((uVar2 == 0x16) || (uVar2 == 0xc)) || (uVar2 == 0)) || (uVar2 == 2)) &&
               ((((iVar7 = FUN_0048b460(0x16), 4 < iVar7 && (iVar7 = FUN_0048b460(0xc), 4 < iVar7))
                 || ((iVar7 = FUN_0048b460(0x16), 4 < iVar7 && (iVar7 = FUN_0048b460(0), 4 < iVar7))
                    )) || ((((iVar7 = FUN_0048b460(0x16), 4 < iVar7 &&
                             (iVar7 = FUN_0048b460(2), 4 < iVar7)) ||
                            ((iVar7 = FUN_0048b460(0xc), 4 < iVar7 &&
                             (iVar7 = FUN_0048b460(0), 4 < iVar7)))) ||
                           (((iVar7 = FUN_0048b460(0xc), 4 < iVar7 &&
                             (iVar7 = FUN_0048b460(2), 4 < iVar7)) ||
                            ((iVar7 = FUN_0048b460(0), 4 < iVar7 &&
                             (iVar7 = FUN_0048b460(2), 4 < iVar7)))))))))) {
              FUN_0049bc80(0x16);
            }
            if (((((uVar2 == 0x11) || (uVar2 == 0xf)) || (uVar2 == 1)) || (uVar2 == 7)) &&
               ((((iVar7 = FUN_0048b460(0x11), 4 < iVar7 && (iVar7 = FUN_0048b460(0xf), 4 < iVar7))
                 || ((((iVar7 = FUN_0048b460(0x11), 4 < iVar7 &&
                       (iVar7 = FUN_0048b460(1), 4 < iVar7)) ||
                      ((iVar7 = FUN_0048b460(0x11), 4 < iVar7 &&
                       (iVar7 = FUN_0048b460(7), 4 < iVar7)))) ||
                     ((iVar7 = FUN_0048b460(0xf), 4 < iVar7 && (iVar7 = FUN_0048b460(1), 4 < iVar7))
                     )))) ||
                (((iVar7 = FUN_0048b460(0xf), 4 < iVar7 && (iVar7 = FUN_0048b460(7), 4 < iVar7)) ||
                 ((iVar7 = FUN_0048b460(1), 4 < iVar7 && (iVar7 = FUN_0048b460(7), 4 < iVar7))))))))
            {
              FUN_0049bc80(0x17);
            }
            if (((uVar2 == 0x10) || (uVar2 == 0xe)) || (uVar2 == 0xd)) {
              bVar4 = false;
              iVar7 = FUN_0048b460(0x10);
              if ((((4 < iVar7) && (iVar7 = FUN_0048b460(0xe), 4 < iVar7)) ||
                  ((iVar7 = FUN_0048b460(0x10), 4 < iVar7 && (iVar7 = FUN_0048b460(0xd), 4 < iVar7))
                  )) || ((iVar7 = FUN_0048b460(0xe), 4 < iVar7 &&
                         (iVar7 = FUN_0048b460(0xd), 4 < iVar7)))) {
                bVar4 = true;
              }
              iVar7 = FUN_0048b460(uVar2);
              if ((iVar7 == 7) || (bVar4)) {
                FUN_0049bc80(0x18);
              }
            }
            if ((uVar2 == 8) && (iVar7 = FUN_0048b460(8), 4 < iVar7)) {
              FUN_0049bc80(0x19);
            }
          }
        }
        local_98 = local_98 + 1;
      } while (local_98 < *(int *)(param_1 + 0x3e0));
    }
    iVar7 = 0;
    puVar11 = (undefined4 *)(param_1 + 0x5a8);
    do {
      cVar6 = (**(code **)(*(int *)puVar11[-7] + 0x58))(2);
      if ((cVar6 != '\0') || (cVar6 = (**(code **)(*(int *)*puVar11 + 0x58))(2), cVar6 != '\0')) {
        *(int *)(param_1 + 0x3e4) = iVar7;
        *(undefined4 *)(param_1 + 1000) = 2;
        FUN_0058bcc0();
      }
      cVar6 = (**(code **)(*(int *)puVar11[-7] + 0x58))(4);
      if (cVar6 == '\0') {
        (**(code **)(*(int *)*puVar11 + 0x58))(4);
      }
      cVar6 = (**(code **)(*(int *)*puVar11 + 0x58))(0x10000);
      if (cVar6 != '\0') {
        local_98 = FUN_0058bc60(iVar7);
        FUN_004a5ca0(iVar7,(float)local_98);
        piVar1 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c4 + *(int *)(param_1 + 0x14) * 0xfc8
                        );
        *piVar1 = *piVar1 - local_98;
        *(undefined1 *)(param_1 + 0x5f4) = 1;
        FUN_0058c830();
        FUN_0058cbe0();
      }
      iVar7 = iVar7 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar7 < 7);
  }
  iVar7 = 0;
  do {
    cVar6 = (**(code **)(**(int **)(param_1 + 0x560 + iVar7 * 4) + 0x58))(2);
    if ((cVar6 != '\0') ||
       (cVar6 = (**(code **)(**(int **)(param_1 + 0x570 + iVar7 * 4) + 0x58))(2), cVar6 != '\0')) {
      *(int *)(param_1 + 0x3e4) = iVar7;
      *(undefined4 *)(param_1 + 1000) = 0;
      FUN_0058bcc0();
    }
    cVar6 = (**(code **)(**(int **)(param_1 + 0x560 + iVar7 * 4) + 0x58))(4);
    if (cVar6 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x570 + iVar7 * 4) + 0x58))(4);
    }
    cVar6 = (**(code **)(**(int **)(param_1 + 0x570 + iVar7 * 4) + 0x58))(0x10000);
    if (cVar6 != '\0') {
      FUN_00542af0(iVar7,1);
      piVar1 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c0 + *(int *)(param_1 + 0x14) * 0xfc8);
      *piVar1 = *piVar1 + -1;
      if (iVar7 == 1) {
        piVar1 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c4 + *(int *)(param_1 + 0x14) * 0xfc8
                        );
        *piVar1 = *piVar1 + 5;
      }
      *(undefined1 *)(param_1 + 0x5f4) = 1;
      FUN_0058cbe0();
      FUN_0058bcc0();
      FUN_0058c990();
      FUN_0058c830();
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if (*(char *)(param_1 + 0x64c) != '\0') {
    if ((*(int **)(param_1 + 0x5ec) != (int *)0x0) &&
       (cVar6 = (**(code **)(**(int **)(param_1 + 0x5ec) + 0x58))(2), cVar6 != '\0')) {
      bVar5 = true;
      *(undefined4 *)(param_1 + 0x3e4) = 0;
      *(undefined4 *)(param_1 + 1000) = 3;
      FUN_0058bcc0();
    }
    if ((((*(char *)(param_1 + 0x64c) != '\0') && (*(int **)(param_1 + 0x5ec) != (int *)0x0)) &&
        (cVar6 = (**(code **)(**(int **)(param_1 + 0x5ec) + 0x58))(4), cVar6 != '\0')) && (!bVar5))
    {
      *(undefined4 *)(param_1 + 0x3e4) = 0xffffffff;
      FUN_0058bcc0();
    }
  }
  if ((*(int *)(param_1 + 0x14) == 0) &&
     (cVar6 = (**(code **)(**(int **)(param_1 + 0x5d8) + 0x58))(0x10000), cVar6 != '\0')) {
    FUN_004536e0(*(int *)(param_1 + 0x5d8) + 0x1f8);
    FUN_00452fb0((void *)(*(int *)(DAT_008b82a0 + 0x140f0) + 4),auStack_90);
    FUN_00452ed0();
    FUN_00488650(0x1c,0,0);
  }
  iVar7 = 0;
  if ((*(int **)(param_1 + 0x558) == (int *)0x0) ||
     (cVar6 = (**(code **)(**(int **)(param_1 + 0x558) + 0x58))(0x10000), cVar6 == '\0')) {
    if ((*(int **)(param_1 + 0x55c) != (int *)0x0) &&
       (cVar6 = (**(code **)(**(int **)(param_1 + 0x55c) + 0x58))(0x10000), cVar6 != '\0')) {
      iVar7 = -1;
    }
  }
  else {
    iVar7 = 1;
  }
  if ((*(int *)(param_1 + 0x3ec) == 0) && (*(int *)(DAT_008b82a0 + 0x710) != 0)) {
    if (*(int *)(DAT_00dd9af4 + 0x160) == -1) {
      return;
    }
    *(int *)(DAT_008b82a0 + 0x70c) = *(int *)(DAT_00dd9af4 + 0x160);
    *(int *)(param_1 + 0x3ec) = *(int *)(param_1 + 0x3ec) + 1;
    FUN_00551890();
    return;
  }
  if (*(int *)(param_1 + 0x3ec) == 1) {
    iVar7 = *(int *)(DAT_008b82a0 + 0x140f0);
    if ((((*(int *)(iVar7 + 0x2c0) < 1) && (*(int *)(iVar7 + 700) < 1)) &&
        (*(int *)(iVar7 + 0x2c4) < 6)) && (*(char *)(*(int *)(param_1 + 0x5d8) + 0x2ea) == '\0')) {
      pcVar8 = *(code **)(**(int **)(param_1 + 0x544) + 0xe4);
    }
    else {
      pcVar8 = *(code **)(**(int **)(param_1 + 0x544) + 0xe0);
    }
    (*pcVar8)();
    cVar6 = (**(code **)(**(int **)(param_1 + 0x544) + 0x58))(0x10000);
    if (cVar6 != '\0') {
      *(undefined4 *)(param_1 + 0x3ec) = 0xffffffff;
      FUN_00502c50(0xffffffff,0,0,0);
      *(undefined4 *)(DAT_00dd9b6c + 4) = 0;
      *(undefined4 *)(DAT_00dd9b6c + 0x14) = *(undefined4 *)(param_1 + 0x14);
      FUN_00551890();
      return;
    }
    cVar6 = (**(code **)(**(int **)(param_1 + 0x548) + 0x58))(0x10000);
    if (cVar6 == '\0') {
      return;
    }
LAB_0060e4eb:
    FUN_0058b7a0();
    *(undefined1 *)(param_1 + 0x5f4) = 0;
    FUN_0058bcc0();
    FUN_0058c990();
    FUN_0058cbe0();
    FUN_0058c830();
    return;
  }
  if (iVar7 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar7;
    iVar7 = *(int *)(DAT_008b82a0 + 0x140f4);
    *(undefined4 *)(param_1 + 4) = 1;
    *(int *)(param_1 + 0x14) = (*(int *)(param_1 + 0x14) + iVar7) % iVar7;
    FUN_00551890();
    return;
  }
  if (((*(char *)(param_1 + 0x64c) != '\0') && (*(int **)(param_1 + 0x5ec) != (int *)0x0)) &&
     (cVar6 = (**(code **)(**(int **)(param_1 + 0x5ec) + 0x58))(0x10000), cVar6 != '\0')) {
    *(undefined4 *)(DAT_00dd9b6c + 4) = 0;
    *(undefined4 *)(DAT_00dd9b6c + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(DAT_00dd9b6c + 0x18) = 0xb;
    FUN_00551890();
    return;
  }
  if ((*(int **)(param_1 + 0x554) != (int *)0x0) &&
     (cVar6 = (**(code **)(**(int **)(param_1 + 0x554) + 0x58))(0x10000), cVar6 != '\0')) {
    *(undefined4 *)(DAT_00dd9b3c + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(DAT_00dd9b3c + 0x18) = 0xb;
    FUN_00551890();
    return;
  }
  cVar6 = (**(code **)(**(int **)(param_1 + 0x548) + 0x58))(0x10000);
  if (cVar6 != '\0') goto LAB_0060e4eb;
  cVar6 = (**(code **)(**(int **)(param_1 + 0x544) + 0x58))(0x10000);
  if ((cVar6 != '\0') || ((DAT_008e2498 == 0 && (DAT_008e2898 != 0)))) {
    if (*(int *)(param_1 + 0x18) == 100) {
      FUN_00608bf0(local_9a + -0xb);
      return;
    }
    FUN_00551890(*(int *)(param_1 + 0x18));
    return;
  }
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
LAB_0060e6df:
    if (DAT_008e253c != 0) goto LAB_0060e6eb;
  }
  else {
    if ((DAT_008e2548 != 0) && ((DAT_008e2948 == 0 && (DAT_008619b0 != 0)))) {
      if (DAT_008613cc != 0) {
        FUN_004acd60(*(undefined4 *)(param_1 + 0x14),1000);
        FUN_00551890(0xb);
      }
      return;
    }
    if (DAT_008e2508 == 0) goto LAB_0060e6df;
LAB_0060e6eb:
    if (((DAT_008e252c != 0) && (DAT_008e292c == 0)) && (DAT_008619b0 != 0)) {
      if (DAT_008613cc != 0) {
        iVar7 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(DAT_008b82a0 + 0x140f0);
        iVar9 = FUN_00450750(local_9a + -6);
        iVar7 = *(int *)(iVar3 + iVar7 * 0xfc8 + 0x2b4);
        while (iVar7 < iVar9) {
          FUN_004acd60(*(undefined4 *)(param_1 + 0x14),29999);
          iVar7 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2b4 +
                          *(int *)(param_1 + 0x14) * 0xfc8);
        }
        FUN_00551890(0xb);
      }
      return;
    }
    if (DAT_008e2508 != 0) goto LAB_0060e7d5;
  }
  if (DAT_008e2708 == 0) {
    return;
  }
LAB_0060e7d5:
  if (((DAT_008e24d8 == 0) || (DAT_008e28d8 != 0)) || (DAT_008619b0 == 0)) {
    return;
  }
  iVar7 = 0;
  do {
    FUN_004a5ca0(iVar7,0x42480000);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 7);
  FUN_00551890(0xb);
  return;
}


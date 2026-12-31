// Agent::update_visibility()  Windows 0x4d8ce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d8ce0(int param_1)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  float local_4f8;
  int local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  undefined1 local_4d0 [48];
  float local_4a0;
  undefined1 local_490 [48];
  float local_460;
  undefined1 local_450 [552];
  undefined1 local_228 [552];
  
  if (*(int *)(param_1 + 0x60f0) == 1) {
    uVar3 = *(uint *)(param_1 + 0x118);
    puVar1 = (uint *)(param_1 + 0x118);
    if ((((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_008b829c + 8))) &&
        (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
                 (uVar3 & 0xf) * 0x6200) != 0)) &&
       ((*(int *)(param_1 + 0x28) == 1 && (fVar9 = (float10)FUN_00448e90(), (float10)3.0 < fVar9))))
    {
      if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
        FUN_0047d160();
        uVar3 = *puVar1;
        local_4f8 = -NAN;
        iVar5 = *(int *)(DAT_008b829c + 0x20);
        FUN_00481270(local_450,puVar1,&local_4f8,
                     *(int *)(iVar5 + (uVar3 >> 4) * 4) + 100 + (uVar3 & 0xf) * 0x6200,
                     *(int *)(iVar5 + (uVar3 >> 4) * 4) + 0x68 + (uVar3 & 0xf) * 0x6200,
                     *(int *)(iVar5 + (uVar3 >> 4) * 4) + 0x6c + (uVar3 & 0xf) * 0x6200);
        FUN_0048b710(local_450);
        FUN_0047d160();
        local_4f8 = -NAN;
        FUN_00481380(local_228,param_1 + 8,&local_4f8);
        FUN_0048b710(local_228);
      }
      if (DAT_00dd8048 != 1) {
        *(undefined4 *)
         (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*puVar1 >> 4) * 4) + 0x114 +
         (*puVar1 & 0xf) * 0x6200) = 0xffffffff;
        *puVar1 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x60f0) = 2;
      }
    }
  }
  if (*(int *)(param_1 + 0x60dc) != 3) {
    return;
  }
  if ((*(int *)(param_1 + 0x6b0) != 0) && (DAT_00a6f3a8 != 0)) {
    iVar5 = FUN_0073d1d0();
    FUN_004268a0(iVar5 + 0x10,10);
    FUN_0073d1b0(&DAT_02dad250);
    uVar10 = 0;
    uVar6 = FUN_0073d1d0(0);
    FUN_006a9010(uVar6,uVar10);
  }
  if (*(int *)(param_1 + 0x60f0) != 0) {
    FUN_004d4830();
    *(undefined4 *)(param_1 + 0x30) = 2;
    iVar5 = DAT_008b829c;
    if (*(int *)(param_1 + 0x28) != 1) {
      iVar5 = FUN_00474f50(*(undefined4 *)(param_1 + 0x114));
      if (iVar5 == 0) {
        return;
      }
      FUN_004d4830();
      *(undefined4 *)
       (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4) + 0x30 +
       (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200) = 2;
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x118);
    iVar7 = FUN_00474f50(uVar3);
    if (iVar7 == 0) {
      return;
    }
    if (*(int *)(*(int *)(*(int *)(iVar5 + 0x20) + (uVar3 >> 4) * 4) + 0x60f0 +
                (uVar3 & 0xf) * 0x6200) == 0) {
      FUN_004d4830();
      *(undefined4 *)
       (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) + 0x30 +
       (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200) = 2;
      return;
    }
    return;
  }
  if (*(int *)(param_1 + 0x610c) == 0) {
    if (*(char *)(param_1 + 0x60e0) == '\0') {
      fVar9 = (float10)FUN_00448e90();
      if ((float10)3.0 < fVar9) {
        if (*(int *)(param_1 + 0x30) != 1) {
          if (*(int *)(param_1 + 0x28) == 0) {
            FUN_004b2970();
          }
          FUN_004b58a0(1);
          if ((DAT_00dd8048 != 1) &&
             ((DAT_00dd8048 != 0 || (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94))))) {
            iVar5 = *(int *)(param_1 + 0x868);
            fVar2 = *(float *)(iVar5 + 0x88);
            if ((!NAN(fVar2) && -1.0 < fVar2 != (fVar2 == -1.0)) &&
               ((fVar2 = *(float *)(iVar5 + 0x8c), !NAN(fVar2) && -1.0 < fVar2 != (fVar2 == -1.0) &&
                (fVar2 = *(float *)(iVar5 + 0x90), !NAN(fVar2) && -1.0 < fVar2 != (fVar2 == -1.0))))
               ) {
              FUN_004d4920();
            }
          }
        }
        FUN_004f2b30(param_1,0,0);
        *(undefined4 *)(param_1 + 0x60dc) = 4;
        *(undefined4 *)(param_1 + 0x6050) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6048) * 2];
        *(undefined4 *)(param_1 + 0x6054) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6048) * 2];
        *(undefined1 *)(param_1 + 0x60e0) = 1;
      }
    }
    if (*(int *)(param_1 + 0x610c) == 0) {
      if ((((*(char *)(param_1 + 0x60e0) == '\0') && (DAT_00a6f398 < DAT_00861924)) &&
          (fVar9 = (float10)FUN_00448e90(), (float10)0.0 < fVar9)) &&
         (fVar9 = (float10)FUN_00448e90(), (float10)0.0 < fVar9)) {
        FUN_004a9d80();
      }
      if (*(int *)(param_1 + 0x610c) == 0) goto LAB_004d93be;
    }
  }
  iVar5 = *(int *)(param_1 + 0x6110);
  if (((-1 < iVar5) && (DAT_00861a34 != 0)) &&
     (fVar9 = (float10)FUN_00448e90(), fVar9 < (float10)0.35)) {
    if ((0 < DAT_00a6f39c) && (*(float *)(param_1 + 0x6124) < _DAT_00860c94)) {
      piVar8 = (int *)(*(int *)(param_1 + 0x868) + 0x2d4);
      if (*(int *)(iVar5 * 0x21c + 0x218 + *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4)
                  ) != 0) {
        fVar9 = (float10)FUN_00448e90();
        fVar2 = (float)((((float10)0.3499999940395355 - fVar9) / (float10)0.3499999940395355) *
                       (float10)85.0);
        local_4f8 = fVar2;
        local_4f4 = iVar5;
        do {
          if (*(int *)(*(int *)(*piVar8 + 4) + 0x218 + local_4f4 * 0x21c) != 0) {
            local_4f0 = *(float *)(param_1 + 0x6114) * fVar2;
            local_4ec = *(float *)(param_1 + 0x6118) * fVar2;
            local_4e8 = *(float *)(param_1 + 0x611c) * fVar2;
            local_4e0 = local_4f0 * 0.85;
            local_4dc = local_4ec * 0.85;
            local_4d8 = local_4e8 * 0.85;
            FUN_004a4400(&local_4e0,&local_4f4,&local_4f8);
            fVar2 = local_4f8;
          }
          piVar8 = (int *)(*(int *)(param_1 + 0x868) + 0x2d4);
          local_4f4 = *(int *)(*(int *)(*piVar8 + 4) + 0x200 + local_4f4 * 0x21c);
        } while (-1 < local_4f4);
        *(float *)(param_1 + 0x6124) = _DAT_00860c94;
      }
      FUN_00426850(local_490,
                   *(undefined4 *)
                    (*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218));
      FUN_00426850(local_4d0,
                   *(undefined4 *)
                    (*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0xec0));
      if ((((NAN(local_460) || -1e+06 < local_460 == (local_460 == -1e+06)) || (1e+06 <= local_460))
          || (local_4a0 < -1e+06)) || (1e+06 <= local_4a0)) {
        FUN_004d5010(1);
      }
    }
    *(float *)(param_1 + 0x6124) = *(float *)(param_1 + 0x6124) - _DAT_008613b0;
  }
  if ((*(int *)(param_1 + 0x610c) != 0) &&
     (((*(char *)(param_1 + 0x6140) != '\0' &&
       (fVar9 = (float10)FUN_00448e90(), (float10)10.0 < fVar9)) ||
      ((fVar9 = (float10)FUN_00448e90(), (float10)30.0 < fVar9 ||
       ((fVar9 = (float10)FUN_00448e90(), (float10)1.0 < fVar9 &&
        (cVar4 = FUN_00426640(*(undefined4 *)(param_1 + 0x6144)), cVar4 != '\0')))))))) {
    FUN_004d5010(0);
  }
LAB_004d93be:
  if ((*(int *)(param_1 + 0x6b0) == 0) || (*(int *)(param_1 + 0x60dc) != 4)) {
    return;
  }
  FUN_004a16d0();
  return;
}


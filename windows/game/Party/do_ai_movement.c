// Party::do_ai_movement()  Windows 0x55c530

void __fastcall FUN_0055c530(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  float10 fVar13;
  undefined1 local_42;
  undefined1 local_41;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar7 = *(int *)(param_1 + 0x2d0);
  fVar11 = 0.0;
  local_42 = 0;
  if (((iVar7 == 0) || (iVar7 == 7)) || (iVar7 == 8)) {
    *(undefined4 *)(param_1 + 0x5354) = 0;
    *(undefined4 *)(param_1 + 0x533c) = 0;
    *(undefined4 *)(param_1 + 0x5344) = 0;
    *(undefined1 *)(param_1 + 0x2a8) = 0;
    return;
  }
  if ((iVar7 == 2) || (iVar7 == 3)) {
    *(undefined4 *)(param_1 + 0x2b8) = (&DAT_008b84c8)[*(int *)(param_1 + 0x2b0) * 2];
    *(undefined4 *)(param_1 + 700) = (&DAT_008b84cc)[*(int *)(param_1 + 0x2b0) * 2];
    local_42 = 1;
    if ((*(int *)(param_1 + 0x2d0) == 3) &&
       ((iVar7 = *(int *)(param_1 + 0x2d4), -1 < iVar7 && (iVar8 = FUN_00548280(iVar7), iVar8 != 0))
       )) {
      iVar7 = FUN_004a6120(iVar7);
      local_28 = *(float *)(iVar7 + 0x130);
      local_24 = *(float *)(iVar7 + 0x134);
    }
    else {
      local_28 = *(float *)(param_1 + 0x2dc);
      local_24 = *(float *)(param_1 + 0x2e0);
    }
    local_20 = local_28 - *(float *)(param_1 + 0x130);
    local_1c = local_24 - *(float *)(param_1 + 0x134);
    local_18 = *(float *)(param_1 + 0x5358) - *(float *)(param_1 + 0x130);
    local_14 = *(float *)(param_1 + 0x535c) - *(float *)(param_1 + 0x134);
    local_30 = local_14 * local_14 + local_18 * local_18;
    fVar13 = (float10)FUN_00623ff0();
    local_30 = (float)fVar13;
    if (((2.0 <= local_30) && (*(char *)(param_1 + 0x2a8) != '\0')) &&
       (*(int *)(param_1 + 0x5354) == 1)) {
      FUN_0055aef0((float *)(param_1 + 0x5358));
      *(undefined1 *)(param_1 + 0x2a8) = 1;
      return;
    }
    bVar5 = false;
    local_40 = 0.6;
    fVar10 = 0.0;
    do {
      local_34 = *(float *)(param_1 + 0x144);
      local_38 = *(float *)(param_1 + 0x140);
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      local_30 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * local_40 *
                 3.1415927;
      FUN_0049f420(local_30);
      uVar12 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      DAT_0085f3a0 = uVar12;
      fVar13 = (float10)FUN_0055a1f0();
      DAT_0085f3a0 = uVar12 * 0x343fd + 0x269ec3;
      fVar4 = (float)((uVar12 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      local_14 = (float)((float10)(fVar4 + fVar4 + 1.0) * fVar13);
      local_18 = local_14 * local_38;
      local_14 = local_14 * local_34;
      local_30 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) /
                 *(float *)(param_1 + 0x2a4);
      local_10 = local_30 * local_20;
      local_c = local_30 * local_1c;
      local_28 = local_10 + local_18 + *(float *)(param_1 + 0x130);
      local_24 = local_c + local_14 + *(float *)(param_1 + 0x134);
      fVar11 = (float)FUN_00545dc0(&local_28,fVar11);
      local_30 = (float)((int)fVar10 + 1);
      local_40 = local_40 + 0.4;
      if (6 < (int)local_30) {
        *(undefined4 *)(param_1 + 0x5354) = 0;
        *(undefined4 *)(param_1 + 0x533c) = 0;
        *(undefined4 *)(param_1 + 0x5344) = 0;
        bVar5 = true;
      }
      if (fVar11 != 0.0) {
        iVar7 = *(int *)(DAT_00dd7f94 + 0xd0);
        piVar1 = (int *)((int)fVar11 + 4);
        local_41 = 1;
        cVar6 = FUN_00541eb0(piVar1,*(int *)(param_1 + 0x5330) + 4,&local_41);
        if ((cVar6 != '\0') &&
           (((uVar12 = *(uint *)(param_1 + 0x238) & 0x200, uVar12 != 0 &&
             ((uVar3 = *(uint *)(*piVar1 * 0x88 + 0x24 + *(int *)(iVar7 + 0x14)), (uVar3 & 7) == 0
              || (uVar3 == 7)))) ||
            ((uVar12 == 0 &&
             (cVar6 = FUN_0053f9e0(*(undefined4 *)(*piVar1 * 0x88 + 0x24 + *(int *)(iVar7 + 0x14))),
             cVar6 != '\0')))))) {
          pfVar9 = &local_28;
          goto LAB_0055cd35;
        }
      }
      fVar10 = local_30;
      if (bVar5) {
        *(undefined1 *)(param_1 + 0x2a8) = 1;
        return;
      }
    } while( true );
  }
  if (iVar7 != 9) {
    if (iVar7 == 6) {
      local_10 = *(float *)(param_1 + 0x2dc) - *(float *)(param_1 + 0x130);
      local_c = *(float *)(param_1 + 0x2e0) - *(float *)(param_1 + 0x134);
      fVar13 = (float10)FUN_004320d0();
      if (fVar13 < (float10)0.01) {
        *(undefined4 *)(param_1 + 0x2d0) = 0;
        *(undefined1 *)(param_1 + 0x2a8) = 0;
        return;
      }
      goto LAB_0055cd3d;
    }
    iVar8 = *(int *)(param_1 + 0x2d4);
    puVar2 = (undefined4 *)(param_1 + 0x2d4);
    fVar11 = 0.0;
    if (-1 < iVar8) {
      if ((iVar7 == 4) || (iVar7 == 1)) {
        iVar7 = FUN_00548280(iVar8);
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0x2d0) = 0;
          *(undefined1 *)(param_1 + 0x2a8) = 0;
          return;
        }
        iVar7 = FUN_004a6120(iVar8);
        if ((*(uint *)(iVar7 + 0x238) & 0x400) == 0) {
          FUN_0055af50(puVar2);
          *(undefined1 *)(param_1 + 0x2a8) = 0;
          return;
        }
        goto LAB_0055cd3d;
      }
      if ((-1 < iVar8) && (iVar7 == 10)) {
        iVar7 = FUN_00548280(iVar8);
        if (iVar7 != 0) {
          FUN_0055b0e0(puVar2);
          *(undefined1 *)(param_1 + 0x2a8) = 0;
          return;
        }
        goto LAB_0055c97d;
      }
    }
    if ((iVar7 == 5) || (iVar7 == 0xb)) {
      iVar7 = FUN_00548280(iVar8);
      if (iVar7 != 0) {
        local_28 = 0.0;
        local_24 = 1.0;
        FUN_0049f420(*(undefined4 *)(param_1 + 0x150));
        iVar7 = FUN_004a6120(*puVar2);
        local_38 = *(float *)(iVar7 + 0x130);
        local_34 = *(float *)(iVar7 + 0x134);
        local_30 = local_38 - *(float *)(param_1 + 0x130);
        local_2c = local_34 - *(float *)(param_1 + 0x134);
        FUN_00433480();
        local_40 = local_28 * 0.85;
        local_3c = local_24 * 0.85;
        local_34 = -local_2c;
        local_28 = local_40 + -local_30;
        local_24 = local_34 + local_3c;
        local_38 = local_24 * local_24 + local_28 * local_28;
        if (local_38 < 1e-13) {
          local_30 = 1.0;
          local_2c = 0.0;
          local_28 = 1.0;
          local_24 = 0.0;
        }
        FUN_00433480();
        local_40 = 0.6;
        bVar5 = false;
        fVar10 = 0.0;
        do {
          fVar13 = (float10)FUN_004043b0();
          local_38 = (float)((fVar13 - (float10)0.5) * (float10)local_40);
          FUN_0049f420(local_38);
          fVar13 = (float10)FUN_0055a1f0();
          local_38 = (float)((float10)2.0 *
                            (float10)(float)((float10)*(float *)(param_1 + 0x290) * (float10)2.0 +
                                            (float10)0.5) * fVar13);
          local_20 = local_38 * local_28;
          local_1c = local_38 * local_24;
          local_18 = *(float *)(param_1 + 0x130) + local_20;
          local_14 = local_1c + *(float *)(param_1 + 0x134);
          local_38 = (float)FUN_00545dc0(&local_18,fVar10);
          fVar11 = (float)((int)fVar11 + 1);
          local_40 = local_40 + 0.4;
          if (6 < (int)fVar11) {
            *(undefined4 *)(param_1 + 0x5354) = 0;
            *(undefined4 *)(param_1 + 0x533c) = 0;
            *(undefined4 *)(param_1 + 0x5344) = 0;
            bVar5 = true;
          }
          local_30 = fVar11;
          if (local_38 != 0.0) {
            piVar1 = (int *)((int)local_38 + 4);
            iVar7 = *(int *)(DAT_00dd7f94 + 0xd0);
            local_41 = 1;
            cVar6 = FUN_00541eb0(piVar1,*(int *)(param_1 + 0x5330) + 4,&local_41);
            if (cVar6 != '\0') {
              uVar12 = *(uint *)(param_1 + 0x238) & 0x200;
              if ((uVar12 != 0) &&
                 (cVar6 = FUN_0053f9c0(*(undefined4 *)
                                        (*(int *)(iVar7 + 0x14) + 0x24 + *piVar1 * 0x88)),
                 cVar6 != '\0')) {
LAB_0055c96f:
                pfVar9 = &local_18;
                fVar11 = local_38;
LAB_0055cd35:
                FUN_00559930(pfVar9,fVar11);
                goto LAB_0055cd3d;
              }
              fVar11 = local_30;
              if (uVar12 == 0) {
                cVar6 = FUN_0053f9e0(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x24 + *piVar1 * 0x88)
                                    );
                fVar11 = local_30;
                if (cVar6 != '\0') goto LAB_0055c96f;
              }
            }
          }
          if (bVar5) goto LAB_0055cd3d;
          fVar10 = local_38;
        } while( true );
      }
LAB_0055c97d:
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      *(undefined1 *)(param_1 + 0x2a8) = 0;
      return;
    }
  }
LAB_0055cd3d:
  *(undefined1 *)(param_1 + 0x2a8) = local_42;
  return;
}


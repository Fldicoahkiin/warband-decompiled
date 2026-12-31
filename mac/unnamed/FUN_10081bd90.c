// FUN_10081bd90  macOS 0x10081bd90

float FUN_10081bd90(long *param_1,long param_2,float *param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_f8 [5];
  float local_e4;
  float local_d0;
  undefined1 *local_c0;
  uint local_b8;
  uint uStack_b4;
  undefined1 local_b0 [128];
  
  local_c0 = local_b0;
  local_b8 = 0;
  uStack_b4 = 0x80000010;
  uVar8 = (ulong)(int)param_1[1];
  fVar10 = 0.0;
  if ((long)uVar8 < 1) {
    fVar12 = 0.0;
  }
  else {
    lVar9 = uVar8 * 8;
    uVar5 = 0;
    uVar3 = 0x80000010;
    do {
      lVar9 = lVar9 + -8;
      lVar6 = *param_1;
      lVar2 = *(long *)(lVar6 + lVar9);
      lVar4 = *(long *)(lVar2 + 0x30);
      if (((*(long *)(lVar2 + 0x28) == param_2) ||
          (lVar4 = *(long *)(lVar2 + 0x28), *(long *)(lVar2 + 0x30) == param_2)) && (lVar4 != 0)) {
        lVar4 = param_1[1];
        iVar1 = (int)lVar4 + -1;
        *(int *)(param_1 + 1) = iVar1;
        if ((int)uVar8 != (int)lVar4) {
          *(undefined8 *)(lVar6 + lVar9) = *(undefined8 *)(lVar6 + (long)iVar1 * 8);
          uVar3 = uStack_b4;
          uVar5 = local_b8;
        }
        if (uVar5 == (uVar3 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_c0,8);
          uVar5 = local_b8;
        }
        *(long *)(local_c0 + (long)(int)uVar5 * 8) = lVar2;
        local_b8 = local_b8 + 1;
        uVar3 = uStack_b4;
        uVar5 = local_b8;
      }
      fVar10 = 0.0;
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar7;
    } while (0 < (int)uVar7);
    fVar12 = 0.0;
    if (0 < (int)uVar5) {
      lVar9 = (long)(int)uVar5 * 8;
      fVar12 = 0.0;
      fVar11 = 0.0;
      do {
        lVar9 = lVar9 + -8;
        lVar6 = *(long *)(*(long *)(local_c0 + lVar9) + 0x28);
        if (lVar6 == param_2) {
          lVar6 = *(long *)(*(long *)(local_c0 + lVar9) + 0x30);
        }
        fVar10 = (float)FUN_10081bd90(param_1,lVar6,param_3);
        fVar12 = fVar12 + fVar10;
        if (fVar10 <= fVar11) {
          fVar10 = fVar11;
        }
        uVar5 = uVar5 - 1;
        fVar11 = fVar10;
      } while (0 < (int)uVar5);
    }
  }
  if ((*(byte *)(param_2 + 0x15c) & 0xfe) == 4) {
    fVar11 = 0.0;
  }
  else {
    (**(code **)(*(long *)(param_2 + 0x150) + 0x48))(param_2 + 0x150,local_f8);
    fVar11 = local_f8[0];
    if (local_f8[0] <= local_e4) {
      fVar11 = local_e4;
    }
    if (fVar11 <= local_d0) {
      fVar11 = local_d0;
    }
    if ((fVar12 != 0.0) || (NAN(fVar12))) {
      fVar13 = fVar12;
      if (*param_3 * fVar11 <= fVar12) {
        fVar13 = *param_3 * fVar11;
      }
      if (fVar13 <= fVar10) {
        fVar13 = fVar10;
      }
      if (local_f8[0] <= fVar13) {
        local_f8[0] = fVar13;
      }
      if (local_e4 <= fVar13) {
        local_e4 = fVar13;
      }
      if (local_d0 <= fVar13) {
        local_d0 = fVar13;
      }
      FUN_1007ab9b0(param_2,local_f8);
      fVar10 = fVar11 * *param_3;
      if (fVar12 + fVar11 <= fVar11 * *param_3) {
        fVar10 = fVar12 + fVar11;
      }
      fVar11 = fVar10;
      if (fVar10 <= fVar13) {
        fVar11 = fVar13;
      }
    }
  }
  local_b8 = 0;
  if (-1 < (int)uStack_b4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c0,uStack_b4 << 3);
  }
  return fVar11;
}


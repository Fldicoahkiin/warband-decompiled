// Agent::auto_select_weapon_mode()  macOS 0x100a73fec

void FUN_100a73fec(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_4c;
  char local_35;
  char local_34;
  char local_33;
  char local_32;
  char local_31;
  
  iVar1 = *(int *)(param_1 + 0xa00);
  iVar2 = *(int *)(param_1 + 0xa04);
  local_32 = '\0';
  local_31 = '\0';
  uVar6 = *(uint *)(param_1 + 0xacc);
  if (uVar6 < 9) {
    if ((400U >> (uVar6 & 0x1f) & 1) == 0) {
      if ((0x60U >> (uVar6 & 0x1f) & 1) == 0) goto LAB_100a74042;
      pcVar7 = &local_31;
    }
    else {
      pcVar7 = &local_32;
    }
    *pcVar7 = '\x01';
  }
LAB_100a74042:
  uVar6 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar6 = 7;
  }
  iVar9 = *(int *)(param_1 + 0x988);
  if (*(uint *)(param_1 + 0x984) < uVar6) {
    uVar6 = *(uint *)(param_1 + 0x984);
  }
  if (iVar9 < 0) {
    if ((long)*(int *)(param_1 + 0x2d0) < 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  iVar9 = *(int *)(*(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar6 * 0x20) + 0xc +
                  (long)iVar9 * 0x10c0);
  if (iVar9 == 1) {
    local_32 = '\0';
    local_31 = '\x01';
  }
  else if (iVar9 == 0) {
    local_32 = '\x01';
    local_31 = '\0';
  }
  uVar6 = *(uint *)(param_1 + 0xb4c);
  fVar16 = 20.0;
  if (((int)uVar6 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar6)) {
LAB_100a7419c:
    bVar12 = false;
  }
  else {
    lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
    lVar8 = (ulong)(uVar6 & 0xf) * 0x94a0;
    if (*(int *)(lVar3 + 8 + lVar8) == 0) goto LAB_100a7419c;
    fVar16 = (*(float *)(lVar3 + 0x9200 + lVar8) + *(float *)(lVar3 + 0x44 + lVar8)) -
             (*(float *)(param_1 + 0x9200) + *(float *)(param_1 + 0x44));
    fVar14 = (*(float *)(lVar3 + 0x9204 + lVar8) + *(float *)(lVar3 + 0x48 + lVar8)) -
             (*(float *)(param_1 + 0x9204) + *(float *)(param_1 + 0x48));
    fVar17 = (*(float *)(lVar3 + 0x9208 + lVar8) + *(float *)(lVar3 + 0x4c + lVar8)) -
             (*(float *)(param_1 + 0x9208) + *(float *)(param_1 + 0x4c));
    fVar16 = SQRT(fVar17 * fVar17 + fVar14 * fVar14 + fVar16 * fVar16);
    bVar12 = -1 < *(int *)(lVar3 + 0x120 + lVar8);
  }
  local_35 = '\0';
  local_34 = '\0';
  local_33 = '\0';
  fVar14 = 0.0;
  if (local_32 == '\0') {
    if (*(int *)(param_1 + 0x120) < 0) {
      fVar17 = 3.0;
    }
    else {
      uVar6 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2a8 +
                       (long)*(int *)(param_1 + 0x2d0) * 0x1070) >> 0x1c;
      if ((int)DAT_10383728c < (int)uVar6) {
        uVar6 = DAT_10383728c;
      }
      fVar17 = *(float *)(&DAT_100b4d680 + (ulong)((int)uVar6 < 2) * 4);
    }
    fVar14 = 0.0001;
    if (fVar17 < fVar16) {
      cVar4 = FUN_100a715b0(param_1,2);
      fVar14 = 0.0001;
      if (cVar4 != '\0') {
        fVar14 = (float)FUN_100a74516(fVar16,param_1,2,bVar12,iVar9 == 2,&local_33);
        fVar14 = fVar14 * (fVar16 / 3.0);
      }
    }
  }
  fVar13 = 0.0;
  fVar17 = 0.0;
  if (local_31 == '\0') {
    cVar4 = FUN_100a715b0(param_1,3);
    cVar5 = FUN_100a715b0(param_1,1);
    fVar17 = 0.0;
    if (cVar4 != '\0') {
      fVar17 = (float)FUN_100a74516(fVar16,param_1,3,bVar12,iVar9 == 2,&local_34);
      fVar17 = fVar17 * (float)(~-(uint)(fVar16 < 5.0) & 0x3f800000 |
                               (uint)(fVar16 * 0.2) & -(uint)(fVar16 < 5.0));
      if (-1 < *(int *)(param_1 + 0x120)) {
        fVar13 = (float)*(undefined8 *)(param_1 + 0x9204);
        fVar15 = (float)((ulong)*(undefined8 *)(param_1 + 0x9204) >> 0x20);
        if (SQRT(fVar15 * fVar15 +
                 *(float *)(param_1 + 0x9200) * *(float *)(param_1 + 0x9200) + fVar13 * fVar13) <=
            1.0) {
          fVar17 = fVar17 * 0.5;
        }
        else {
          fVar17 = fVar17 + fVar17;
        }
      }
    }
    fVar13 = 0.0;
    if (cVar5 != '\0') {
      if (5.0 <= fVar16) {
        local_4c = 1.0;
      }
      else {
        local_4c = 5.01 / (fVar16 + 0.01);
      }
      fVar13 = (float)FUN_100a74516(fVar16,param_1,1,bVar12,iVar9 == 2,&local_35);
      fVar13 = fVar13 * local_4c;
    }
  }
  uVar6 = -(uint)(fVar14 + fVar17 + fVar13 < 0.01);
  fVar13 = (float)(~uVar6 & (uint)fVar13 | uVar6 & 0x3f800000);
  if ((fVar17 <= fVar14) || (fVar17 <= fVar13)) {
    if (fVar14 <= fVar13) {
      if (fVar13 <= 0.0) goto LAB_100a7448e;
      bVar11 = local_35 == '\0';
      uVar10 = 1;
    }
    else {
      bVar11 = local_33 == '\0';
      uVar10 = 2;
    }
  }
  else {
    bVar11 = local_34 == '\0';
    uVar10 = 3;
  }
  FUN_100a74720(fVar16,param_1,uVar10,bVar12,bVar11);
LAB_100a7448e:
  if ((iVar1 != *(int *)(param_1 + 0xa00)) || (iVar2 != *(int *)(param_1 + 0xa04))) {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    *(long *)(param_1 + 0xaa8) =
         (&DAT_101843d90)[*(int *)(param_1 + 0xaa0)] -
         (long)(int)((((float)(DAT_1012c4b10 >> 0x10 & 0x7fff) / 32767.0) * 20.0 + -30.0) * 100000.0
                    );
  }
  return;
}


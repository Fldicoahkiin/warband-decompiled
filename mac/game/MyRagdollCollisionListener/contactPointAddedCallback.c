// MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&)  macOS 0x100a6a7ac

void FUN_100a6a7ac(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  float fStack_30;
  
  plVar6 = (long *)param_2[1];
  plVar2 = plVar6;
  do {
    plVar7 = plVar2;
    plVar2 = (long *)plVar7[3];
  } while (plVar2 != (long *)0x0);
  uVar1 = *(uint *)((long)plVar7 + 0x2c);
  if ((uVar1 < 0xd) && ((0x180cU >> (uVar1 & 0x1f) & 1) != 0)) {
    lVar3 = *(long *)(*(long *)*param_2 + 0x10);
    if ((lVar3 != 0) && (*(long *)(param_1 + 0x18) == lVar3)) goto LAB_100a6a800;
    bVar5 = false;
    plVar6 = (long *)*param_2;
  }
  else {
LAB_100a6a800:
    bVar5 = true;
  }
  puVar4 = (undefined8 *)param_2[4];
  plVar2 = plVar6;
  do {
    plVar7 = plVar2;
    plVar2 = (long *)plVar7[3];
  } while (plVar2 != (long *)0x0);
  uVar1 = *(uint *)((long)plVar7 + 0x2c);
  if (uVar1 < 0x12) {
    if ((0x2a010U >> (uVar1 & 0x1f) & 1) == 0) {
      if (uVar1 != 5) goto LAB_100a6aadc;
      fVar8 = *(float *)(puVar4 + 3);
      if (fVar8 < 0.1) goto LAB_100a6ab4b;
      lVar3 = *plVar6;
      if (*(char *)(lVar3 + 0xc) == '\t') goto LAB_100a6ab4b;
      if (*(char *)(lVar3 + 0xc) == '\x02') {
        fVar9 = *(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x40);
        fVar12 = *(float *)(lVar3 + 0x24) - *(float *)(lVar3 + 0x44);
        fVar13 = *(float *)(lVar3 + 0x28) - *(float *)(lVar3 + 0x48);
        fVar11 = *(float *)(lVar3 + 0x30) - *(float *)(lVar3 + 0x40);
        fVar14 = (float)*(undefined8 *)(lVar3 + 0x34) - *(float *)(lVar3 + 0x44);
        fVar15 = (float)((ulong)*(undefined8 *)(lVar3 + 0x34) >> 0x20) - *(float *)(lVar3 + 0x48);
        fVar10 = fVar11 * fVar13 - fVar15 * fVar9;
        fVar11 = fVar9 * fVar14 - fVar12 * fVar11;
        fVar9 = fVar12 * fVar15 - fVar13 * fVar14;
        fVar12 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
        fVar13 = 0.0;
        if (0.0 < fVar12) {
          fVar13 = fVar12 * 0.5;
          fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
          fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
          fVar13 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
        }
        fVar10 = fVar10 * fVar13;
        fVar11 = fVar11 * fVar13;
        fVar9 = fVar9 * fVar13;
      }
      else {
        local_48 = *puVar4;
        uStack_40 = puVar4[1];
        local_4c = 0;
        local_38 = 0;
        FUN_1009a86dc(*DAT_1018450c8,&local_48,&local_4c,&local_38);
        fVar9 = *(float *)(local_38 + 0xd0);
        fVar10 = *(float *)(local_38 + 0xd4);
        fVar11 = *(float *)(local_38 + 0xd8);
        fVar8 = *(float *)(puVar4 + 3);
      }
      fVar9 = *(float *)(puVar4 + 2) * fVar9 + fVar10 * *(float *)((long)puVar4 + 0x14) +
              fVar8 * fVar11;
      fVar8 = 0.8;
    }
    else {
      lVar3 = *plVar6;
      if (*(char *)(lVar3 + 0xc) == '\t') goto LAB_100a6ab4b;
      if (*(char *)(lVar3 + 0xc) != '\x02') {
        return;
      }
      fVar8 = *(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x40);
      fVar9 = *(float *)(lVar3 + 0x24) - *(float *)(lVar3 + 0x44);
      fVar11 = *(float *)(lVar3 + 0x28) - *(float *)(lVar3 + 0x48);
      fVar12 = *(float *)(lVar3 + 0x30) - *(float *)(lVar3 + 0x40);
      fVar13 = (float)*(undefined8 *)(lVar3 + 0x34) - *(float *)(lVar3 + 0x44);
      fVar14 = (float)((ulong)*(undefined8 *)(lVar3 + 0x34) >> 0x20) - *(float *)(lVar3 + 0x48);
      fVar10 = fVar12 * fVar11 - fVar14 * fVar8;
      fVar8 = fVar8 * fVar13 - fVar9 * fVar12;
      fVar9 = fVar9 * fVar14 - fVar11 * fVar13;
      fVar11 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
      fVar12 = 0.0;
      if (0.0 < fVar11) {
        fVar12 = fVar11 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar12 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar12 * fVar11;
        fVar12 = fVar11 * 1.5 - fVar11 * fVar11 * fVar12 * fVar11;
      }
      local_48 = CONCAT44(fVar12 * fVar10,fVar12 * fVar9);
      uStack_40 = CONCAT44(fVar12 * 0.0,fVar12 * fVar8);
      FUN_1007faa50(&local_38,plVar6[2]);
      if (!bVar5) {
        local_38._0_4_ = -(float)local_38;
        local_38._4_4_ = -local_38._4_4_;
        fStack_30 = -fStack_30;
      }
      fVar9 = (float)((ulong)*(undefined8 *)((long)puVar4 + 0x14) >> 0x20) * fStack_30 +
              (float)local_38 * *(float *)(puVar4 + 2) +
              (float)*(undefined8 *)((long)puVar4 + 0x14) * local_38._4_4_;
      fVar8 = 0.2;
    }
    if (fVar8 <= fVar9) {
      return;
    }
  }
  else {
LAB_100a6aadc:
    if (uVar1 != 0xe) {
      return;
    }
    if (*(char *)(param_1 + 0x20) != '\0') {
      return;
    }
  }
LAB_100a6ab4b:
  *(undefined4 *)((long)param_2 + 0x3c) = 1;
  return;
}


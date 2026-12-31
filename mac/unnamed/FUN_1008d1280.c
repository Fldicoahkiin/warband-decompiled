// FUN_1008d1280  macOS 0x1008d1280

void FUN_1008d1280(long param_1,undefined8 *param_2,long *param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_58 = *param_2;
  uStack_50 = param_2[1];
  local_48 = *(undefined4 *)(param_2 + 2);
  fStack_44 = *(float *)((long)param_2 + 0x14);
  uStack_40 = *(undefined4 *)(param_2 + 3);
  uStack_3c = *(undefined4 *)((long)param_2 + 0x1c);
  cVar5 = FUN_1008d0b60(&local_58,*(undefined8 *)(param_1 + 0x28),&local_5c,&local_60,&local_64,
                        &local_68);
  if (cVar5 != '\0') {
    plVar12 = (long *)FUN_1008a60c0(*(undefined8 *)(param_1 + 0x28));
    fVar4 = fStack_44;
    uVar15 = local_64;
    uVar10 = local_68;
    uVar11 = *(uint *)(param_3 + 1);
    if (*(char *)(param_1 + 0x34) == '\0') {
      if (local_5c <= local_60) {
        iVar14 = local_64 * 0x10000 + local_5c * 2;
        uVar10 = local_5c;
        iVar16 = iVar14;
        do {
          for (; uVar15 <= local_68; uVar15 = uVar15 + 1) {
            if (uVar11 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_3,4);
              uVar11 = *(uint *)(param_3 + 1);
            }
            *(int *)(*param_3 + (long)(int)uVar11 * 4) = iVar14;
            uVar11 = (int)param_3[1] + 1;
            *(uint *)(param_3 + 1) = uVar11;
            if (uVar11 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_3,4);
              uVar11 = *(uint *)(param_3 + 1);
            }
            *(int *)(*param_3 + (long)(int)uVar11 * 4) = iVar14 + 1;
            uVar11 = (int)param_3[1] + 1;
            *(uint *)(param_3 + 1) = uVar11;
            iVar14 = iVar14 + 0x10000;
          }
          uVar10 = uVar10 + 1;
          iVar14 = iVar16 + 2;
          uVar15 = local_64;
          iVar16 = iVar14;
        } while (uVar10 <= local_60);
      }
    }
    else {
      fVar3 = local_58._4_4_;
      fVar1 = *(float *)((long)plVar12 + 0x54);
      bVar6 = true;
      bVar7 = true;
      if (local_5c <= local_60) {
        iVar14 = local_64 * 0x10000 + local_5c * 2;
        bVar6 = true;
        bVar7 = true;
        uVar2 = uVar15;
        uVar9 = local_5c;
        iVar16 = iVar14;
        do {
          for (; uVar2 <= uVar10; uVar2 = uVar2 + 1) {
            uVar8 = *(uint *)(param_3 + 1);
            if (uVar8 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_3,4);
              uVar8 = *(uint *)(param_3 + 1);
            }
            *(int *)(*param_3 + (long)(int)uVar8 * 4) = iVar14;
            uVar8 = (int)param_3[1] + 1;
            *(uint *)(param_3 + 1) = uVar8;
            if (uVar8 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_3,4);
              uVar8 = *(uint *)(param_3 + 1);
            }
            *(int *)(*param_3 + (long)(int)uVar8 * 4) = iVar14 + 1;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            if (bVar6 || bVar7) {
              fVar17 = (float)(**(code **)(*plVar12 + 0xb0))(plVar12,uVar9,uVar2);
              if (fVar3 < fVar17 * fVar1) {
                bVar6 = false;
              }
              if (fVar17 * fVar1 < fVar4) {
                bVar7 = false;
              }
            }
            iVar14 = iVar14 + 0x10000;
          }
          uVar9 = uVar9 + 1;
          iVar14 = iVar16 + 2;
          uVar2 = uVar15;
          iVar16 = iVar14;
        } while (uVar9 <= local_60);
      }
      if (bVar6 || bVar7) {
        uVar10 = local_60 + 1;
        if (local_5c <= uVar10) {
          uVar15 = local_5c;
          do {
            fVar17 = (float)(**(code **)(*plVar12 + 0xb0))(plVar12,uVar15,local_68 + 1);
            bVar13 = false;
            if (fVar17 * fVar1 <= fVar3) {
              bVar13 = bVar6;
            }
            bVar6 = bVar13;
            bVar13 = false;
            if (fVar4 <= fVar17 * fVar1) {
              bVar13 = bVar7;
            }
            bVar7 = bVar13;
            uVar15 = uVar15 + 1;
          } while (uVar15 <= uVar10);
        }
        for (uVar15 = local_64; uVar15 <= local_68 + 1; uVar15 = uVar15 + 1) {
          fVar17 = (float)(**(code **)(*plVar12 + 0xb0))(plVar12,uVar10,uVar15);
          bVar13 = false;
          if (fVar17 * fVar1 <= fVar3) {
            bVar13 = bVar6;
          }
          bVar6 = false;
          if (fVar4 <= fVar17 * fVar1) {
            bVar6 = bVar7;
          }
          bVar7 = bVar6;
          bVar6 = bVar13;
        }
      }
      if (bVar7 || bVar6) {
        uVar10 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
        if ((int)uVar10 < (int)uVar11) {
          uVar10 = uVar10 * 2;
          if ((int)uVar10 < (int)uVar11) {
            uVar10 = uVar11;
          }
          FUN_1007fb270(&DAT_103b87f60,param_3,uVar10,4);
        }
        *(uint *)(param_3 + 1) = uVar11;
      }
    }
  }
  return;
}


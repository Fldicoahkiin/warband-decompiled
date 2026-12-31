// hkpWorld::updateCollisionFilterOnEntity(hkpEntity*, hkpUpdateCollisionFilterOnEntityMode, hkpUpdateCollectionFilterMode)  macOS 0x1007bcfa0

void FUN_1007bcfa0(long param_1,long param_2,int param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  void *pvVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  undefined1 *local_1068;
  uint local_1060;
  uint uStack_105c;
  undefined1 local_1058 [2048];
  undefined1 *local_858;
  uint local_850;
  uint uStack_84c;
  undefined1 local_848 [2048];
  undefined1 local_48 [8];
  long local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_38 = (undefined1)param_3;
  if (*(int *)(param_1 + 0xe8) == 0) {
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar4 = "LtUpdateFilterOnEntity";
      puVar4[2] = "Stinit";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 3;
    }
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    if (*(char *)(param_2 + 0x15c) == '\x05') {
      FUN_1008cc3d0(param_2 + 0x20);
    }
    local_858 = local_848;
    local_850 = 0;
    uStack_84c = 0x80000080;
    if (param_3 == 0) {
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar4 = *(undefined8 **)((long)pvVar8 + 8);
      if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
        *puVar4 = "Stbroadphase";
        uVar6 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar6;
        *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
      }
      (**(code **)(**(long **)(param_1 + 0x88) + 0xa8))
                (*(long **)(param_1 + 0x88),param_2 + 0x44,&local_858);
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar4 = *(undefined8 **)((long)pvVar8 + 8);
      if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
        *puVar4 = "Stphantom";
        uVar6 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar6;
        *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
      }
      lVar14 = param_2 + 0x20;
      if (0 < (int)local_850) {
        uVar10 = 0;
        uVar11 = local_850;
        if (param_4 == 0) {
          do {
            lVar9 = *(long *)(local_858 + (long)(int)uVar10 * 0x10 + 8);
            lVar13 = (long)*(char *)(lVar9 + 5);
            if ((*(char *)(lVar13 + 0x28 + lVar9) == '\x02') &&
               (lVar9 = *(char *)(lVar13 + 0x20 + lVar9) + lVar13 + lVar9, lVar9 != 0)) {
              FUN_1007bdad0(lVar9,lVar14,*(undefined8 *)(param_1 + 0xc0));
              local_850 = local_850 - 1;
              if (local_850 == uVar10) {
                uVar11 = uVar10;
                uVar10 = uVar10 - 1;
              }
              else {
                uVar6 = *(undefined8 *)((long)(local_858 + (long)(int)local_850 * 0x10) + 8);
                *(undefined8 *)(local_858 + (long)(int)uVar10 * 0x10) =
                     *(undefined8 *)(local_858 + (long)(int)local_850 * 0x10);
                *(undefined8 *)((long)(local_858 + (long)(int)uVar10 * 0x10) + 8) = uVar6;
                uVar11 = local_850;
                uVar10 = uVar10 - 1;
              }
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar11);
        }
        else {
          do {
            lVar9 = *(long *)(local_858 + (long)(int)uVar10 * 0x10 + 8);
            lVar13 = (long)*(char *)(lVar9 + 5);
            if ((*(char *)(lVar13 + 0x28 + lVar9) == '\x02') &&
               (plVar16 = (long *)(*(char *)(lVar13 + 0x20 + lVar9) + lVar13 + lVar9),
               plVar16 != (long *)0x0)) {
              FUN_1007bdad0(plVar16,lVar14,*(undefined8 *)(param_1 + 0xc0));
              (**(code **)(*plVar16 + 0x78))(plVar16);
              local_850 = local_850 - 1;
              if (local_850 == uVar10) {
                uVar11 = uVar10;
                uVar10 = uVar10 - 1;
              }
              else {
                uVar6 = *(undefined8 *)((long)(local_858 + (long)(int)local_850 * 0x10) + 8);
                *(undefined8 *)(local_858 + (long)(int)uVar10 * 0x10) =
                     *(undefined8 *)(local_858 + (long)(int)local_850 * 0x10);
                *(undefined8 *)((long)(local_858 + (long)(int)uVar10 * 0x10) + 8) = uVar6;
                uVar11 = local_850;
                uVar10 = uVar10 - 1;
              }
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar11);
        }
      }
      plVar16 = (long *)FUN_1008cc3c0(lVar14);
      local_1068 = local_1058;
      local_1060 = 0;
      uStack_105c = 0x80000080;
      if (0 < (int)plVar16[1]) {
        uVar11 = 0x80;
        iVar15 = 0;
        lVar14 = 0;
        while( true ) {
          if (local_1060 == uVar11) {
            FUN_1007fb310(&DAT_103b87f60,&local_1068,0x10);
          }
          lVar9 = (long)(int)local_1060;
          local_1060 = local_1060 + 1;
          *(long *)(local_1068 + lVar9 * 0x10) =
               *(long *)(*(long *)(*plVar16 + lVar14) + 0x18) + 0x24;
          *(long *)(local_1068 + lVar9 * 0x10 + 8) =
               *(long *)(*(long *)(*plVar16 + lVar14) + 0x20) + 0x24;
          iVar15 = iVar15 + 1;
          if ((int)plVar16[1] <= iVar15) break;
          lVar14 = lVar14 + 0x10;
          uVar11 = uStack_105c & 0x3fffffff;
        }
      }
      FUN_10087d430(&local_1068,&local_858);
      local_1060 = 0;
      if (-1 < (int)uStack_105c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1068,uStack_105c << 4);
      }
    }
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar4 = "StcheckAgts";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
    }
    cVar3 = *(char *)(param_2 + 0x4a);
    plVar16 = (long *)FUN_1008cc3c0();
    if (0 < (int)plVar16[1]) {
      plVar1 = (long *)(param_2 + 0x128);
      iVar15 = 0;
      if (param_4 == 1) {
        do {
          lVar14 = *plVar16;
          lVar9 = (long)iVar15 * 0x10;
          cVar7 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x30))
                            (*(long **)(param_1 + 0xc0),param_2 + 0x20,
                             *(undefined8 *)(lVar14 + 8 + lVar9));
          if (cVar7 == '\0') {
LAB_1007bd51b:
            FUN_1007a9920(*(long *)(lVar14 + lVar9));
            iVar15 = iVar15 + -1;
            *(ushort *)(*plVar1 + 0x31) = *(ushort *)(*plVar1 + 0x31) & 0xfffc | 1;
          }
          else {
            lVar13 = *(long *)(lVar14 + 8 + lVar9);
            uVar11 = (uint)*(char *)((long)*(char *)(lVar13 + 0x2a) + 0x26b0 +
                                    (long)cVar3 * 10 + *(long *)(param_1 + 200));
            if (uVar11 == 0) goto LAB_1007bd51b;
            lVar5 = *(long *)(lVar14 + lVar9);
            if (uVar11 != *(byte *)(lVar5 + 0x10)) {
              if (local_850 == (uStack_84c & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_858,0x10);
              }
              lVar13 = (long)(int)local_850;
              local_850 = local_850 + 1;
              *(long *)(local_858 + lVar13 * 0x10) =
                   *(long *)(*(long *)(*plVar16 + lVar9) + 0x18) + 0x24;
              *(long *)(local_858 + lVar13 * 0x10 + 8) =
                   *(long *)(*(long *)(*plVar16 + lVar9) + 0x20) + 0x24;
              goto LAB_1007bd51b;
            }
            plVar12 = plVar1;
            if (*(char *)(param_2 + 0x15c) == '\x05') {
              plVar12 = (long *)((long)*(char *)(lVar13 + 0x20) + 0x128 + lVar13);
            }
            FUN_1008bc690(lVar5,*(undefined8 *)(param_1 + 0xb8),*plVar12);
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)plVar16[1]);
      }
      else {
        do {
          lVar14 = *plVar16;
          lVar9 = (long)iVar15 * 0x10;
          cVar7 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x30))
                            (*(long **)(param_1 + 0xc0),param_2 + 0x20,
                             *(undefined8 *)(lVar14 + 8 + lVar9));
          if ((cVar7 == '\0') ||
             (uVar11 = (uint)*(char *)((long)*(char *)(*(long *)(lVar14 + 8 + lVar9) + 0x2a) +
                                       0x26b0 + (long)cVar3 * 10 + *(long *)(param_1 + 200)),
             uVar11 == 0)) {
LAB_1007bd648:
            FUN_1007a9920(*(long *)(lVar14 + lVar9));
            iVar15 = iVar15 + -1;
            *(ushort *)(*plVar1 + 0x31) = *(ushort *)(*plVar1 + 0x31) & 0xfffc | 1;
          }
          else if (uVar11 != *(byte *)(*(long *)(lVar14 + lVar9) + 0x10)) {
            if (local_850 == (uStack_84c & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,&local_858,0x10);
            }
            lVar13 = (long)(int)local_850;
            local_850 = local_850 + 1;
            *(long *)(local_858 + lVar13 * 0x10) =
                 *(long *)(*(long *)(*plVar16 + lVar9) + 0x18) + 0x24;
            *(long *)(local_858 + lVar13 * 0x10 + 8) =
                 *(long *)(*(long *)(*plVar16 + lVar9) + 0x20) + 0x24;
            goto LAB_1007bd648;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)plVar16[1]);
      }
    }
    if (0 < (int)local_850) {
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar4 = *(undefined8 **)((long)pvVar8 + 8);
      if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
        *puVar4 = "StaddAgts";
        uVar6 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar6;
        *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
      }
      lVar14 = *(long *)(param_1 + 0xc0) + 0x10;
      if (*(long *)(param_1 + 0xc0) == 0) {
        lVar14 = 0;
      }
      FUN_10087d360(*(undefined8 *)(param_1 + 0x90),local_858,local_850,lVar14);
    }
    piVar2 = (int *)(param_1 + 0xe8);
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
      }
      if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
      }
    }
    local_850 = 0;
    if (-1 < (int)uStack_84c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_858,uStack_84c << 4);
    }
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar4 = "lt";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
    }
  }
  else {
    local_48[0] = 0x13;
    local_37 = (undefined1)param_4;
    local_40 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_48);
  }
  return;
}


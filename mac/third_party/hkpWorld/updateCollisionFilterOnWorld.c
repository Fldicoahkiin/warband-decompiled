// hkpWorld::updateCollisionFilterOnWorld(hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode)  macOS 0x1007bca80

void FUN_1007bca80(long param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  ushort *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long local_1a0;
  undefined1 *local_170;
  uint local_168;
  uint uStack_164;
  undefined1 local_160 [256];
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  ushort *local_58;
  long local_50;
  long *local_48;
  long local_40;
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0xe8) == 0) {
    *(undefined1 *)(param_1 + 0xf0) = 1;
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar1 = "TtUpdateFilterOnWorld";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
    }
    if (param_2 == 0) {
      iVar5 = *(int *)(param_1 + 0x48);
      if (0 < iVar5) {
        lVar11 = 0;
        do {
          lVar2 = *(long *)(*(long *)(param_1 + 0x40) + lVar11 * 8);
          if (0 < *(int *)(lVar2 + 0x68)) {
            lVar8 = 0;
            do {
              FUN_1007bcfa0(param_1,*(undefined8 *)(*(long *)(lVar2 + 0x60) + lVar8 * 8),0,param_3);
              lVar8 = lVar8 + 1;
            } while ((int)lVar8 < *(int *)(lVar2 + 0x68));
            iVar5 = *(int *)(param_1 + 0x48);
          }
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < iVar5);
      }
      iVar5 = *(int *)(param_1 + 0x58);
      if (0 < iVar5) {
        lVar11 = 0;
        do {
          lVar2 = *(long *)(*(long *)(param_1 + 0x50) + lVar11 * 8);
          if (0 < *(int *)(lVar2 + 0x68)) {
            lVar8 = 0;
            do {
              FUN_1007bcfa0(param_1,*(undefined8 *)(*(long *)(lVar2 + 0x60) + lVar8 * 8),0,param_3);
              lVar8 = lVar8 + 1;
            } while ((int)lVar8 < *(int *)(lVar2 + 0x68));
            iVar5 = *(int *)(param_1 + 0x58);
          }
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < iVar5);
      }
    }
    else {
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
      plVar9 = (long *)(param_1 + 0x40);
      local_48 = plVar9;
      local_40 = param_1 + 0x50;
      local_1a0 = 1;
      while( true ) {
        local_170 = local_160;
        uStack_164 = 0x80000020;
        lVar11 = 0;
        if ((int)plVar9[1] < 1) {
          local_168 = 0;
        }
        else {
          do {
            lVar2 = *(long *)(*plVar9 + lVar11 * 8);
            puVar10 = (ushort *)(lVar2 + 0x98);
            local_58 = puVar10;
            local_50 = lVar2 + 0x78;
            lVar8 = 1;
            while( true ) {
              local_168 = 0;
              iVar5 = *(int *)(puVar10 + 8);
              if (0 < iVar5) {
                lVar14 = 0;
                do {
                  uVar13 = *(ulong *)(*(long *)(puVar10 + 4) + lVar14 * 8);
                  lVar14 = lVar14 + 1;
                  if ((int)lVar14 == iVar5) {
                    uVar12 = *puVar10 + uVar13;
                  }
                  else {
                    uVar12 = uVar13 + 0x3c0;
                  }
                  if (uVar13 < uVar12) {
                    do {
                      cVar4 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x30))
                                        (*(long **)(param_1 + 0xc0),*(undefined8 *)(uVar13 + 0x18),
                                         *(undefined8 *)(uVar13 + 0x20));
                      if (((cVar4 == '\0') ||
                          (uVar6 = (uint)*(char *)((long)*(char *)(*(long *)(uVar13 + 0x20) + 0x2a)
                                                   + 0x26b0 +
                                                  (long)*(char *)(*(long *)(uVar13 + 0x18) + 0x2a) *
                                                  10 + *(long *)(param_1 + 200)), uVar6 == 0)) ||
                         (uVar6 != *(byte *)(uVar13 + 0x10))) {
                        if (local_168 == (uStack_164 & 0x3fffffff)) {
                          FUN_1007fb310(&DAT_103b87f60,&local_170,8);
                        }
                        *(ulong *)(local_170 + (long)(int)local_168 * 8) = uVar13;
                        local_168 = local_168 + 1;
                        *(ushort *)(lVar2 + 0x31) = *(ushort *)(lVar2 + 0x31) & 0xfffc | 1;
                      }
                      else if (param_3 == 1) {
                        FUN_1008bc690(uVar13,*(undefined8 *)(param_1 + 0xb8),lVar2);
                      }
                      uVar13 = uVar13 + *(byte *)(uVar13 + 3);
                    } while (uVar13 < uVar12);
                    iVar5 = *(int *)(puVar10 + 8);
                  }
                } while ((int)lVar14 < iVar5);
              }
              if (lVar8 == 2) break;
              puVar10 = (&local_58)[lVar8];
              lVar8 = lVar8 + 1;
            }
            while (local_168 != 0) {
              local_168 = local_168 - 1;
              FUN_1007a9920(*(undefined8 *)(local_170 + (long)(int)local_168 * 8));
            }
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 < (int)plVar9[1]);
          local_168 = 0;
          if (-1 < (int)uStack_164) {
            (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_170,(ulong)uStack_164 << 3);
          }
        }
        if (local_1a0 == 2) break;
        plVar9 = (&local_48)[local_1a0];
        local_1a0 = local_1a0 + 1;
      }
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
      plVar9 = (long *)PTR____stack_chk_guard_100c10798;
    }
    if ((param_2 == 0) && (0 < *(int *)(param_1 + 400))) {
      lVar11 = 0;
      do {
        FUN_1007bd7c0(param_1,*(undefined8 *)(*(long *)(param_1 + 0x188) + lVar11 * 8),param_3);
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < *(int *)(param_1 + 400));
    }
    *(undefined1 *)(param_1 + 0xf0) = 0;
    if (*(int *)(param_1 + 0xe8) == 0) {
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
      }
      if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
      }
    }
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar1 = "Et";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
    }
  }
  else {
    local_60 = 0x16;
    local_5f = (char)param_2;
    local_5e = (char)param_3;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),&local_60);
  }
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


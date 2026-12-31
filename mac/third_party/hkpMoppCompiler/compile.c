// hkpMoppCompiler::compile(hkpMoppMediator*, char*, int)  macOS 0x100784090

undefined8 * FUN_100784090(long *param_1,long *param_2,long param_3,int param_4)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  undefined4 *local_1d8;
  int local_1d0;
  int local_1cc;
  undefined1 local_1c8 [120];
  long local_150;
  long local_148;
  long local_140;
  long local_138 [5];
  long local_110;
  undefined1 local_90 [40];
  undefined1 local_68 [48];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar15 = *(int *)((long)param_1 + 0x14);
  iVar6 = (**(code **)(*param_2 + 0x30))(param_2);
  iVar6 = iVar6 + iVar15;
  FUN_10077c960(local_68,iVar6 * 0xc);
  FUN_1007a0210(local_90,param_1 + 5);
  thunk_FUN_10077f9c0(local_138,param_1 + 8,local_68,param_2);
  local_110 = param_1[1];
  pcVar2 = *(code **)(*param_2 + 0x28);
  uVar9 = (**(code **)(local_138[0] + 0x30))(local_138);
  uVar7 = (**(code **)(local_138[0] + 0x28))(local_138);
  (*pcVar2)(param_2,uVar9,uVar7);
  iVar15 = *(int *)((long)param_1 + 0x14);
  iVar8 = (**(code **)(*param_2 + 0x30))(param_2);
  iVar8 = iVar8 + iVar15;
  cVar5 = *(char *)((long)param_1 + 0x24);
  iVar15 = 0x108000;
  if (cVar5 == '\0') {
    iVar15 = iVar8 * 0x108;
  }
  iVar15 = iVar8 * 0x14 + iVar15;
  if ((param_3 == 0) || (lVar11 = param_3, param_4 < iVar15)) {
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    lVar11 = FUN_1008060a0(*(undefined8 *)((long)pvVar10 + 0x58),iVar15);
    cVar5 = *(char *)((long)param_1 + 0x24);
  }
  local_148 = lVar11 + (long)iVar6 * 0x14;
  lVar12 = 0x1000;
  if (cVar5 == '\0') {
    lVar12 = (long)iVar6;
  }
  local_140 = lVar12 * 0x98 + local_148;
  local_150 = lVar11;
  (**(code **)(*param_2 + 0x38))(param_2,lVar11);
  FUN_10073dce0(local_1c8);
  lVar12 = FUN_10073ef10(local_1c8,param_2,local_90,local_138,param_1 + 2,&local_150);
  FUN_10073dd20(local_1c8);
  if (lVar11 != param_3) {
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    FUN_1008060e0(*(undefined8 *)((long)pvVar10 + 0x58),lVar11);
  }
  puVar13 = (undefined8 *)0x0;
  if (lVar12 != 0) {
    *param_1 = lVar12;
    if (param_1[1] == 0) {
      puVar13 = (undefined8 *)FUN_10077cb80(local_68);
    }
    else {
      local_1d8 = (undefined4 *)0x0;
      local_1d0 = 0;
      local_1cc = -0x80000000;
      iVar6 = *(int *)(param_1[1] + 0x20);
      iVar15 = iVar6 + 1;
      iVar8 = 0;
      if (-1 < iVar6) {
        iVar16 = 0;
        if (-1 < iVar15) {
          iVar16 = iVar15;
        }
        FUN_1007fb270(&DAT_103b87f50,&local_1d8,iVar16,4);
      }
      *local_1d8 = 0;
      puVar21 = (uint *)param_1[1];
      if (0 < (int)puVar21[8]) {
        lVar11 = 0;
        do {
          if (*(long *)(puVar21 + 10) == 0) {
            uVar17 = *(int *)(*(long *)(*(long *)(puVar21 + 6) + lVar11 * 4) + 0x10) + 0xfU &
                     0xfffffff0;
          }
          else {
            uVar17 = *puVar21;
          }
          *(uint *)((long)local_1d8 + lVar11 + 4) = uVar17 + *(int *)((long)local_1d8 + lVar11);
          puVar21 = (uint *)param_1[1];
          lVar11 = lVar11 + 4;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puVar21[8]);
        lVar11 = 0;
        if (0 < (int)puVar21[8]) {
          do {
            lVar22 = *(long *)(puVar21 + 6);
            lVar3 = *(long *)(lVar22 + lVar11 * 0x10);
            if (0 < *(int *)(lVar3 + 0x28)) {
              lVar20 = 0;
              lVar19 = lVar3;
              while( true ) {
                lVar4 = *(long *)(lVar19 + 0x18);
                lVar19 = (long)*(int *)(lVar19 + 0xc) -
                         (long)*(int *)(*(long *)(lVar3 + 0x20) + lVar20 * 8);
                uVar7 = local_1d8[(int)((uint)*(byte *)(lVar19 + 4 + lVar4) |
                                       (uint)*(byte *)(lVar19 + 3 + lVar4) << 8 |
                                       (uint)*(byte *)(lVar19 + 2 + lVar4) << 0x10 |
                                       (uint)*(byte *)(lVar19 + 1 + lVar4) << 0x18)];
                *(char *)(lVar19 + 1 + lVar4) = (char)((uint)uVar7 >> 0x18);
                *(char *)(lVar19 + 2 + lVar4) = (char)((uint)uVar7 >> 0x10);
                *(char *)(lVar19 + 3 + lVar4) = (char)((uint)uVar7 >> 8);
                *(char *)(lVar19 + 4 + lVar4) = (char)uVar7;
                lVar20 = lVar20 + 1;
                if (*(int *)(lVar3 + 0x28) <= (int)lVar20) break;
                lVar19 = *(long *)(lVar22 + lVar11 * 0x10);
              }
              puVar21 = (uint *)param_1[1];
            }
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 < (int)puVar21[8]);
        }
      }
      iVar8 = local_1d8[iVar6];
      iVar6 = iVar8 + 3;
      local_1d0 = iVar15;
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      puVar13 = (undefined8 *)
                (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                          (*(long **)((long)pvVar10 + 0x58),0x40);
      *(undefined4 *)(puVar13 + 1) = 0xffff0001;
      *puVar13 = PTR_vtable_100c101c8 + 0x10;
      puVar13[4] = 0;
      puVar13[5] = 0x8000000000000000;
      puVar13[3] = 0;
      puVar13[2] = 0;
      *(undefined1 *)(puVar13 + 6) = 2;
      plVar1 = puVar13 + 4;
      uVar17 = 0;
      if (0 < iVar6) {
        FUN_1007fb270(&DAT_103b87f60,plVar1,iVar6,1);
        uVar17 = *(uint *)((long)puVar13 + 0x2c) & 0x3fffffff;
      }
      if ((int)uVar17 < iVar6) {
        iVar15 = uVar17 * 2;
        if ((int)(uVar17 * 2) < iVar6) {
          iVar15 = iVar6;
        }
        FUN_1007fb270(&DAT_103b87f60,plVar1,iVar15,1);
      }
      iVar15 = *(int *)(puVar13 + 5);
      if (0 < iVar6 - iVar15) {
        _memset((void *)((long)iVar15 + *plVar1),0xcd,(ulong)(uint)((iVar8 + 2) - iVar15) + 1);
      }
      *(int *)(puVar13 + 5) = iVar6;
      lVar11 = param_1[1];
      lVar22 = 0;
      if (0 < *(int *)(lVar11 + 0x20)) {
        do {
          iVar15 = local_1d8[lVar22];
          lVar3 = *plVar1;
          plVar14 = (long *)FUN_10077cb80(*(undefined8 *)(*(long *)(lVar11 + 0x18) + lVar22 * 0x10))
          ;
          FUN_10080c4b0(iVar15 + lVar3,plVar14[4],(int)plVar14[5]);
          if (plVar14 != (long *)0x0) {
            (**(code **)(*plVar14 + 8))(plVar14);
          }
          plVar14 = *(long **)(*(long *)(param_1[1] + 0x18) + lVar22 * 0x10);
          if (0xffff < *(uint *)(plVar14 + 1)) {
            do {
              uVar17 = *(uint *)(plVar14 + 1);
              uVar18 = uVar17 + 0xffff & 0xffff;
              cVar5 = _OSAtomicCompareAndSwap32(uVar17,uVar17 & 0xffff0000 | uVar18,plVar14 + 1);
            } while (cVar5 == '\0');
            if (uVar18 == 0) {
              (**(code **)(*plVar14 + 0x20))(plVar14);
            }
          }
          lVar22 = lVar22 + 1;
          lVar11 = param_1[1];
        } while ((int)lVar22 < *(int *)(lVar11 + 0x20));
      }
      local_1d0 = 0;
      if (-1 < local_1cc) {
        (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_1d8,local_1cc << 2);
      }
      local_1d8 = (undefined4 *)0x0;
      local_1cc = 0x80000000;
    }
    (**(code **)(local_138[0] + 0x40))(local_138,lVar12,puVar13 + 2);
  }
  FUN_10077fea0(local_138);
  FUN_10077c9c0(local_68);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar13;
}


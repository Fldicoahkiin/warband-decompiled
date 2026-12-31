// FUN_1007f4120  macOS 0x1007f4120

/* WARNING: Removing unreachable block (ram,0x0001007f43a8) */

undefined8 FUN_1007f4120(pthread_mutex_t *param_1,int param_2,long param_3,int param_4)

{
  short *psVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int iVar9;
  void *pvVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long *plVar16;
  int *piVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 uVar28;
  undefined4 uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar34;
  int iVar35;
  undefined1 auVar33 [16];
  int iVar36;
  undefined1 local_138;
  byte local_137;
  long local_38;
  
  plVar16 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar10 = _pthread_getspecific(DAT_103b87bd8);
  if ((int)pvVar10 == 0) {
    iVar9 = *(int *)(param_1[2].__opaque + 8);
  }
  else {
    pvVar10 = _pthread_getspecific(DAT_103b87bd8);
    iVar9 = (int)param_1[5].__opaque[(long)(int)pvVar10 + 0x12];
  }
  pcVar11 = param_1[3].__opaque + (long)iVar9 * 0x16 + 0x24;
  do {
    iVar23 = (int)*pcVar11;
    iVar9 = -1;
    if (iVar23 < 0) goto LAB_1007f42e3;
    lVar22 = (long)iVar23;
    pcVar11 = pcVar11 + 1;
    iVar9 = *(int *)(param_3 + 0x4c + lVar22 * 0x18);
  } while (iVar9 == 0);
  plVar16 = (long *)(param_3 + 0x38 + lVar22 * 0x18);
  piVar17 = (int *)(param_3 + 0x4c + lVar22 * 0x18);
  piVar2 = (int *)(param_3 + 0x44 + lVar22 * 0x18);
  iVar12 = *(int *)(param_3 + 0x44 + lVar22 * 0x18);
  _memcpy(&local_138,(void *)((long)iVar12 * 0x100 + *plVar16),0xf8);
  iVar12 = iVar12 + 1;
  iVar30 = 0;
  if (iVar12 != *(int *)(param_3 + 0x40 + lVar22 * 0x18)) {
    iVar30 = iVar12;
  }
  *piVar2 = iVar30;
  *piVar17 = iVar9 + -1;
  iVar9 = (**(code **)(param_1[1].__opaque + 8))(param_1,param_3,&local_138);
  if (iVar9 == 1) {
    piVar3 = (int *)(param_3 + 0x40 + lVar22 * 0x18);
    if (*piVar3 <= *piVar17) {
      FUN_1007f4780(plVar16);
    }
    iVar9 = *piVar2;
    if (iVar9 == 0) {
      iVar9 = *piVar3;
      *piVar2 = iVar9;
    }
    *piVar2 = iVar9 + -1;
    _memcpy((void *)((long)(iVar9 + -1) * 0x100 + *plVar16),&local_138,0xf8);
    *piVar17 = *piVar17 + 1;
    if ((iVar23 < *(int *)(param_1[3].__opaque + 0x20)) &&
       (sVar5 = *(short *)(param_3 + 0x2a + lVar22 * 2), sVar5 != 0)) {
      *(short *)(param_3 + 0x2a + lVar22 * 2) = sVar5 + -1;
      thunk_FUN_1008162a0(*(undefined8 *)(param_1[3].__opaque + lVar22 * 8 + -8),1);
    }
    else {
      FUN_1007f3d40(param_1,param_3);
    }
  }
  psVar1 = (short *)(param_3 + (ulong)local_137 * 2);
  *psVar1 = *psVar1 + 1;
  plVar16 = (long *)PTR____stack_chk_guard_100c10798;
  iVar9 = iVar23;
LAB_1007f42e3:
  if ((param_2 != -1) && (iVar9 != param_2)) {
    if (param_2 < *(int *)(param_1[3].__opaque + 0x20)) {
      lVar22 = (long)param_2;
      sVar5 = *(short *)(param_3 + 0x2a + lVar22 * 2);
      if (sVar5 != 0) {
        *(short *)(param_3 + 0x2a + lVar22 * 2) = sVar5 + -1;
        thunk_FUN_1008162a0(*(undefined8 *)(param_1[3].__opaque + lVar22 * 8 + -8),1);
        goto LAB_1007f4333;
      }
    }
    FUN_1007f3d40(param_1,param_3);
  }
LAB_1007f4333:
  if (-1 < iVar9) {
    _pthread_mutex_unlock(param_1);
    uVar15 = 0;
    goto LAB_1007f4755;
  }
  iVar9 = *(int *)param_1[2].__opaque;
  uVar21 = (ulong)iVar9;
  iVar23 = *(int *)(param_1[2].__opaque + 4);
  if (iVar9 < iVar23) {
    uVar19 = (ulong)(uint)((iVar23 + -1) - iVar9);
    uVar14 = uVar19 + 1;
    uVar18 = uVar14 & 0xfffffffffffffff8;
    iVar9 = 0;
    iVar12 = 0;
    iVar30 = 0;
    iVar31 = 0;
    iVar32 = 0;
    iVar34 = 0;
    iVar35 = 0;
    iVar36 = 0;
    uVar20 = uVar21;
    if (uVar18 != 0) {
      uVar20 = (uVar14 & 0xfffffffffffffff8) + uVar21;
      piVar17 = (int *)(param_3 + 0x4c + uVar21 * 0x18);
      iVar9 = 0;
      iVar12 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar34 = 0;
      iVar35 = 0;
      iVar36 = 0;
      uVar14 = uVar21;
      do {
        uVar28 = (undefined4)uVar14;
        uVar29 = (undefined4)(uVar14 >> 0x20);
        auVar33._8_4_ = uVar28;
        auVar33._0_8_ = uVar14;
        auVar33._12_4_ = uVar29;
        auVar26._8_4_ = uVar28;
        auVar26._0_8_ = uVar14;
        auVar26._12_4_ = uVar29;
        auVar27._8_4_ = uVar28;
        auVar27._0_8_ = uVar14;
        auVar27._12_4_ = uVar29;
        iVar9 = *piVar17 + iVar9;
        iVar12 = *(int *)(param_3 + 0x4c + (auVar33._8_8_ + 1) * 0x18) + iVar12;
        iVar30 = *(int *)(param_3 + 0x4c + (uVar14 + 2) * 0x18) + iVar30;
        iVar31 = *(int *)(param_3 + 0x4c + (auVar26._8_8_ + 3) * 0x18) + iVar31;
        iVar32 = *(int *)(param_3 + 0x4c + (uVar14 + 4) * 0x18) + iVar32;
        iVar34 = *(int *)(param_3 + 0x4c + (uVar14 + 5) * 0x18) + iVar34;
        iVar35 = *(int *)(param_3 + 0x4c + (uVar14 + 6) * 0x18) + iVar35;
        iVar36 = *(int *)(param_3 + 0x4c + (auVar27._8_8_ + 7) * 0x18) + iVar36;
        uVar14 = uVar14 + 8;
        piVar17 = piVar17 + 0x30;
        uVar18 = uVar18 - 8;
      } while (uVar18 != 0);
      plVar16 = (long *)PTR____stack_chk_guard_100c10798;
    }
    auVar25._0_4_ = iVar30 + iVar35 + iVar9 + iVar32;
    auVar25._4_4_ = iVar31 + iVar36 + iVar12 + iVar34;
    auVar25._8_4_ = (iVar30 + iVar35) * 2;
    auVar25._12_4_ = (iVar31 + iVar36) * 2;
    auVar26 = phaddd(auVar25,auVar25);
    iVar9 = auVar26._0_4_;
    if (uVar19 + 1 + uVar21 != uVar20) {
      piVar17 = (int *)(param_3 + 0x4c + uVar20 * 0x18);
      do {
        iVar9 = iVar9 + *piVar17;
        piVar17 = piVar17 + 6;
        uVar13 = (int)uVar20 + 1;
        uVar20 = (ulong)uVar13;
      } while ((int)uVar13 < iVar23);
    }
    if (iVar9 == 0) goto LAB_1007f4515;
LAB_1007f45c5:
    if (param_4 == 1) {
      _pthread_mutex_unlock(param_1);
      uVar15 = 1;
    }
    else {
      pvVar10 = _pthread_getspecific(DAT_103b87bd8);
      cVar4 = param_1[5].__opaque[(long)(int)pvVar10 + 0x12];
      psVar1 = (short *)(param_3 + 0x2a + (long)cVar4 * 2);
      *psVar1 = *psVar1 + 1;
      _pthread_mutex_unlock(param_1);
      pvVar10 = _pthread_getspecific(DAT_103b87b40);
      puVar7 = *(undefined8 **)((long)pvVar10 + 8);
      if (puVar7 < *(undefined8 **)((long)pvVar10 + 0x18)) {
        *puVar7 = "TtNoJobAvailable";
        uVar15 = rdtsc();
        *(int *)(puVar7 + 1) = (int)uVar15;
        *(undefined8 **)((long)pvVar10 + 8) = puVar7 + 2;
      }
      thunk_FUN_1008161a0(*(undefined8 *)(param_1[3].__opaque + (long)cVar4 * 8 + -8));
      pvVar10 = _pthread_getspecific(DAT_103b87b40);
      puVar7 = *(undefined8 **)((long)pvVar10 + 8);
      uVar15 = 0xffffffff;
      if (puVar7 < *(undefined8 **)((long)pvVar10 + 0x18)) {
        *puVar7 = "Et";
        uVar8 = rdtsc();
        *(int *)(puVar7 + 1) = (int)uVar8;
        *(undefined8 **)((long)pvVar10 + 8) = puVar7 + 2;
      }
    }
  }
  else {
LAB_1007f4515:
    uVar13 = 0;
    if (0 < *(int *)(param_1[1].__opaque + 0x18)) {
      lVar22 = 0;
      uVar13 = 0;
      do {
        if (*(short *)(param_3 + lVar22 * 2) < 1) {
          bVar24 = *(int *)(param_3 + 0x4c +
                           (long)(*(int *)(param_1[1].__opaque + 0x24) + (int)lVar22) * 0x18) != 0;
        }
        else {
          bVar24 = true;
        }
        uVar13 = uVar13 | (uint)bVar24 << ((byte)lVar22 & 0x1f);
        lVar22 = lVar22 + 1;
      } while ((int)lVar22 < *(int *)(param_1[1].__opaque + 0x18));
    }
    if ((*(uint *)(param_3 + 0x20) & uVar13) == 0) {
      pvVar10 = _pthread_getspecific(DAT_103b87bd8);
      if ((int)pvVar10 != 0) {
        sVar5 = *(short *)(param_3 + 0x2a + (long)param_1[5].__opaque[0x12] * 2);
        if (sVar5 != 0) {
          *(short *)(param_3 + 0x2a + (long)param_1[5].__opaque[0x12] * 2) = sVar5 + -1;
          thunk_FUN_1008162a0(*(undefined8 *)
                               (param_1[3].__opaque + (long)param_1[5].__opaque[0x12] * 8 + -8),1);
        }
        goto LAB_1007f45b6;
      }
      if ((uVar13 == 0) && (lVar22 = 0, 0 < *(int *)(param_1[3].__opaque + 0x20))) {
        do {
          uVar6 = *(ushort *)(param_3 + 0x2a + lVar22 * 2);
          uVar13 = (uint)uVar6;
          *(undefined2 *)(param_3 + 0x2a + lVar22 * 2) = 0;
          if (uVar6 != 0) {
            do {
              thunk_FUN_1008162a0(*(undefined8 *)(param_1[3].__opaque + lVar22 * 8 + -8),1);
              uVar13 = uVar13 - 1;
            } while (0 < (int)uVar13);
          }
          lVar22 = lVar22 + 1;
        } while ((int)lVar22 < *(int *)(param_1[3].__opaque + 0x20));
      }
    }
    else {
LAB_1007f45b6:
      if ((uVar13 != 0) || (*(int *)(param_3 + 0x24) == 1)) goto LAB_1007f45c5;
      lVar22 = 0;
      if (0 < *(int *)(param_1[3].__opaque + 0x20)) {
        do {
          uVar6 = *(ushort *)(param_3 + 0x2a + lVar22 * 2);
          uVar13 = (uint)uVar6;
          *(undefined2 *)(param_3 + 0x2a + lVar22 * 2) = 0;
          if (uVar6 != 0) {
            do {
              thunk_FUN_1008162a0(*(undefined8 *)(param_1[3].__opaque + lVar22 * 8 + -8),1);
              uVar13 = uVar13 - 1;
            } while (0 < (int)uVar13);
          }
          lVar22 = lVar22 + 1;
        } while ((int)lVar22 < *(int *)(param_1[3].__opaque + 0x20));
      }
    }
    _pthread_mutex_unlock(param_1);
    uVar15 = 2;
  }
LAB_1007f4755:
  if (*plVar16 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar15;
}


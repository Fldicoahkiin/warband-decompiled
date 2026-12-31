// hkp3AxisSweep::_querySingleAabb(hkAabb const&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*, hkpBroadPhaseCastCollector*) const  macOS 0x100872d60

void FUN_100872d60(long param_1,float *param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  ushort *puVar1;
  long lVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  byte *pbVar26;
  long lVar27;
  ushort *puVar28;
  long lVar29;
  uint uVar30;
  long lVar31;
  ushort uVar32;
  undefined8 *puVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar24 = *(int *)(param_1 + 0xb8);
  iVar14 = 0;
  iVar17 = (iVar24 >> 5) + 8;
  puVar33 = (undefined8 *)0x0;
  if (iVar17 != 0) {
    local_48 = CONCAT44(local_48._4_4_,iVar17 * 4);
    puVar33 = (undefined8 *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_48);
    iVar14 = (int)(((uint)((int)local_48 >> 0x1f) >> 0x1e) + (int)local_48) >> 2;
  }
  iVar17 = -0x80000000;
  if (iVar14 != 0) {
    iVar17 = iVar14;
  }
  iVar24 = iVar24 >> 7;
  local_48 = 0;
  uStack_40 = 0;
  if (-1 < iVar24) {
    iVar24 = iVar24 + 1;
    puVar16 = puVar33;
    do {
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16 = puVar16 + 2;
      iVar24 = iVar24 + -1;
    } while (0 < iVar24);
  }
  fVar13 = DAT_1012c0e88;
  fVar12 = DAT_1012c0e84;
  fVar36 = param_2[1];
  fVar4 = *(float *)(param_1 + 0x54);
  fVar5 = param_2[2];
  fVar6 = *(float *)(param_1 + 0x58);
  fVar35 = *(float *)(param_1 + 0x74);
  fVar37 = (*param_2 + *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x70);
  fVar38 = *(float *)(param_1 + 0x78);
  if (DAT_1012c0e80 <= fVar37) {
    fVar37 = DAT_1012c0e80;
  }
  fVar7 = param_2[5];
  fVar8 = *(float *)(param_1 + 100);
  fVar9 = param_2[6];
  fVar10 = *(float *)(param_1 + 0x68);
  fVar34 = (param_2[4] + *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x70);
  if (DAT_1012c0e80 <= fVar34) {
    fVar34 = DAT_1012c0e80;
  }
  uVar23 = 0;
  if (0.0 < fVar37) {
    uVar23 = (uint)(fVar37 + 65536.0) >> 7 & 0xfffe;
  }
  uVar15 = 1;
  if (0.0 < fVar34) {
    uVar15 = (uint)(fVar34 + 65536.0) >> 7 & 0xfffe | 1;
  }
  puVar28 = (ushort *)(*(long *)(param_1 + 0xc0) + 4);
  if ((*(int *)(param_1 + 0xf0) != 0) &&
     (uVar30 = uVar23 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xf4) & 0x1f), 0 < (int)uVar30)) {
    lVar18 = (long)(int)(uVar30 - 1);
    lVar11 = *(long *)(param_1 + 0xf8);
    uVar32 = *(ushort *)(lVar11 + lVar18 * 0x18);
    puVar3 = (uint *)((long)puVar33 + ((ulong)(uVar32 >> 3) & 0x1ffc));
    *puVar3 = *puVar3 ^ 1 << ((byte)uVar32 & 0x1f);
    iVar24 = *(int *)(lVar11 + 0x10 + lVar18 * 0x18);
    if (0 < iVar24) {
      puVar28 = *(ushort **)(lVar11 + 8 + lVar18 * 0x18);
      do {
        iVar24 = iVar24 + -1;
        puVar3 = (uint *)((long)puVar33 + ((ulong)(*puVar28 >> 3) & 0x1ffc));
        *puVar3 = *puVar3 ^ 1 << ((byte)*puVar28 & 0x1f);
        puVar28 = puVar28 + 1;
      } while (0 < iVar24);
    }
    uVar19 = (ulong)*(ushort *)(lVar11 + lVar18 * 0x18);
    lVar11 = *(long *)(param_1 + 0xb0);
    lVar18 = *(long *)(param_1 + 0xc0);
    uVar25 = (ulong)*(ushort *)(lVar11 + 8 + uVar19 * 0x18);
    uVar20 = (ulong)*(ushort *)(lVar11 + 10 + uVar19 * 0x18);
    if (uVar25 + 1 < uVar20) {
      pbVar26 = (byte *)(lVar18 + (uVar25 + 1) * 4);
      do {
        if ((*pbVar26 & 1) == 0) {
          puVar3 = (uint *)((long)puVar33 + ((ulong)(*(ushort *)(pbVar26 + 2) >> 3) & 0x1ffc));
          *puVar3 = *puVar3 & ~(1 << ((byte)*(ushort *)(pbVar26 + 2) & 0x1f));
        }
        pbVar26 = pbVar26 + 4;
      } while (pbVar26 < (byte *)(lVar18 + uVar20 * 4));
      uVar25 = (ulong)*(ushort *)(lVar11 + 8 + uVar19 * 0x18);
      lVar18 = *(long *)(param_1 + 0xc0);
    }
    puVar28 = (ushort *)(lVar18 + 4 + uVar25 * 4);
  }
  uVar32 = *puVar28;
  while (uVar30 = (uint)uVar32, uVar30 < uVar23) {
    puVar3 = (uint *)((long)puVar33 + ((ulong)(puVar28[1] >> 3) & 0x1ffc));
    *puVar3 = *puVar3 ^ 1 << ((byte)puVar28[1] & 0x1f);
    puVar1 = puVar28 + 2;
    puVar28 = puVar28 + 2;
    uVar32 = *puVar1;
  }
  while (uVar30 < uVar15) {
    if ((uVar30 & 1) == 0) {
      puVar3 = (uint *)((long)puVar33 + ((ulong)(puVar28[1] >> 3) & 0x1ffc));
      *puVar3 = *puVar3 ^ 1 << ((byte)puVar28[1] & 0x1f);
    }
    uVar30 = (uint)puVar28[2];
    puVar28 = puVar28 + 2;
  }
  fVar36 = (fVar36 + fVar4) * fVar35;
  if (fVar12 <= fVar36) {
    fVar36 = fVar12;
  }
  lVar22 = *(long *)(param_1 + 0xd0);
  lVar11 = lVar22 + 4;
  lVar18 = lVar22 + -8 + (long)*(int *)(param_1 + 0xd8) * 4;
  uVar32 = 0;
  if (0.0 < fVar36) {
    uVar32 = (ushort)((uint)(fVar36 + 65536.0) >> 7) & 0xfffe;
  }
  lVar31 = lVar18 - lVar11;
  lVar21 = lVar11;
  if (0x40 < lVar31) {
    lVar27 = lVar18;
    lVar29 = lVar31;
    do {
      lVar2 = lVar21 + (lVar29 >> 3) * 4;
      if (*(ushort *)(lVar21 + (lVar29 >> 3) * 4) < uVar32) {
        lVar21 = lVar2;
      }
      else {
        lVar27 = lVar2;
      }
      lVar29 = lVar27 - lVar21;
    } while (0x40 < lVar29);
  }
  fVar36 = (fVar5 + fVar6) * fVar38;
  if (fVar13 <= fVar36) {
    fVar36 = fVar13;
  }
  fVar35 = fVar35 * (fVar7 + fVar8);
  fVar38 = (fVar9 + fVar10) * fVar38;
  if (fVar12 <= fVar35) {
    fVar35 = fVar12;
  }
  if (fVar13 <= fVar38) {
    fVar38 = fVar13;
  }
  lVar21 = lVar21 + -4;
  do {
    puVar28 = (ushort *)(lVar21 + 4);
    lVar21 = lVar21 + 4;
  } while (*puVar28 < uVar32);
  local_60 = (undefined2)((uint)((int)lVar21 - (int)lVar22) >> 2);
  uVar32 = 1;
  if (0.0 < fVar35) {
    uVar32 = (ushort)((uint)(fVar35 + 65536.0) >> 7) | 1;
  }
  lVar22 = lVar11;
  if (0x40 < lVar31) {
    do {
      lVar21 = lVar22 + (lVar31 >> 3) * 4;
      if (*(ushort *)(lVar22 + (lVar31 >> 3) * 4) < uVar32) {
        lVar22 = lVar21;
      }
      else {
        lVar18 = lVar21;
      }
      lVar31 = lVar18 - lVar22;
    } while (0x40 < lVar31);
  }
  lVar22 = lVar22 + -4;
  do {
    puVar28 = (ushort *)(lVar22 + 4);
    lVar22 = lVar22 + 4;
  } while (*puVar28 < uVar32);
  local_5c = (undefined2)((uint)((int)lVar22 - (int)lVar11) >> 2);
  lVar22 = *(long *)(param_1 + 0xe0);
  lVar11 = lVar22 + 4;
  lVar18 = lVar22 + -8 + (long)*(int *)(param_1 + 0xe8) * 4;
  uVar32 = 0;
  if (0.0 < fVar36) {
    uVar32 = (ushort)((uint)(fVar36 + 65536.0) >> 7) & 0xfffe;
  }
  lVar31 = lVar18 - lVar11;
  lVar21 = lVar11;
  if (0x40 < lVar31) {
    lVar29 = lVar31;
    lVar27 = lVar18;
    do {
      lVar2 = lVar21 + (lVar29 >> 3) * 4;
      if (*(ushort *)(lVar21 + (lVar29 >> 3) * 4) < uVar32) {
        lVar21 = lVar2;
      }
      else {
        lVar27 = lVar2;
      }
      lVar29 = lVar27 - lVar21;
    } while (0x40 < lVar29);
  }
  lVar21 = lVar21 + -4;
  do {
    puVar28 = (ushort *)(lVar21 + 4);
    lVar21 = lVar21 + 4;
  } while (*puVar28 < uVar32);
  local_5e = (undefined2)((uint)((int)lVar21 - (int)lVar22) >> 2);
  uVar32 = 1;
  if (0.0 < fVar38) {
    uVar32 = (ushort)((uint)(fVar38 + 65536.0) >> 7) | 1;
  }
  lVar22 = lVar11;
  if (0x40 < lVar31) {
    do {
      lVar21 = lVar22 + (lVar31 >> 3) * 4;
      if (*(ushort *)(lVar22 + (lVar31 >> 3) * 4) < uVar32) {
        lVar22 = lVar21;
      }
      else {
        lVar18 = lVar21;
      }
      lVar31 = lVar18 - lVar22;
    } while (0x40 < lVar31);
  }
  lVar22 = lVar22 + -4;
  do {
    puVar28 = (ushort *)(lVar22 + 4);
    lVar22 = lVar22 + 4;
  } while (*puVar28 < uVar32);
  local_5a = (undefined2)((uint)((int)lVar22 - (int)lVar11) >> 2);
  FUN_1008746b0(param_1,0,puVar33,&local_60,param_3,param_4,param_5,param_6);
  if (-1 < iVar17) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar33,iVar17 << 2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


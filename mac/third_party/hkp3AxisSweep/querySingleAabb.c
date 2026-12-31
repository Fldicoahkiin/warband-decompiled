// hkp3AxisSweep::_querySingleAabb(hkAabb const&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*, hkpBroadPhaseCastCollector*) const  macOS 0x100872d60

void FUN_100872d60(long param_1,float *param_2,int param_3,long *param_4,long *param_5,long *param_6
                  )

{
  ushort *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  byte *pbVar25;
  long lVar26;
  ushort *puVar27;
  long lVar28;
  uint uVar29;
  long lVar30;
  ushort uVar31;
  uint *puVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar23 = *(int *)(param_1 + 0xb8);
  iVar13 = 0;
  iVar16 = (iVar23 >> 5) + 8;
  puVar32 = (uint *)0x0;
  if (iVar16 != 0) {
    local_48 = CONCAT44(local_48._4_4_,iVar16 * 4);
    puVar32 = (uint *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_48);
    iVar13 = (int)(((uint)((int)local_48 >> 0x1f) >> 0x1e) + (int)local_48) >> 2;
  }
  iVar16 = -0x80000000;
  if (iVar13 != 0) {
    iVar16 = iVar13;
  }
  iVar23 = iVar23 >> 7;
  local_48 = 0;
  uStack_40 = 0;
  if (-1 < iVar23) {
    iVar23 = iVar23 + 1;
    puVar15 = puVar32;
    do {
      puVar15[0] = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15 = puVar15 + 4;
      iVar23 = iVar23 + -1;
    } while (0 < iVar23);
  }
  fVar12 = DAT_1012c0e88;
  fVar11 = DAT_1012c0e84;
  fVar35 = param_2[1];
  fVar3 = *(float *)(param_1 + 0x54);
  fVar4 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x58);
  fVar34 = *(float *)(param_1 + 0x74);
  fVar36 = (*param_2 + *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x70);
  fVar37 = *(float *)(param_1 + 0x78);
  if (DAT_1012c0e80 <= fVar36) {
    fVar36 = DAT_1012c0e80;
  }
  fVar6 = param_2[5];
  fVar7 = *(float *)(param_1 + 100);
  fVar8 = param_2[6];
  fVar9 = *(float *)(param_1 + 0x68);
  fVar33 = (param_2[4] + *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x70);
  if (DAT_1012c0e80 <= fVar33) {
    fVar33 = DAT_1012c0e80;
  }
  uVar22 = 0;
  if (0.0 < fVar36) {
    uVar22 = (uint)(fVar36 + 65536.0) >> 7 & 0xfffe;
  }
  uVar14 = 1;
  if (0.0 < fVar33) {
    uVar14 = (uint)(fVar33 + 65536.0) >> 7 & 0xfffe | 1;
  }
  puVar27 = (ushort *)(*(long *)(param_1 + 0xc0) + 4);
  if ((*(int *)(param_1 + 0xf0) != 0) &&
     (uVar29 = uVar22 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xf4) & 0x1f), 0 < (int)uVar29)) {
    lVar17 = (long)(int)(uVar29 - 1);
    lVar10 = *(long *)(param_1 + 0xf8);
    uVar31 = *(ushort *)(lVar10 + lVar17 * 0x18);
    puVar15 = (uint *)((long)puVar32 + ((ulong)(uVar31 >> 3) & 0x1ffc));
    *puVar15 = *puVar15 ^ 1 << ((byte)uVar31 & 0x1f);
    iVar23 = *(int *)(lVar10 + 0x10 + lVar17 * 0x18);
    if (0 < iVar23) {
      puVar27 = *(ushort **)(lVar10 + 8 + lVar17 * 0x18);
      do {
        iVar23 = iVar23 + -1;
        puVar15 = (uint *)((long)puVar32 + ((ulong)(*puVar27 >> 3) & 0x1ffc));
        *puVar15 = *puVar15 ^ 1 << ((byte)*puVar27 & 0x1f);
        puVar27 = puVar27 + 1;
      } while (0 < iVar23);
    }
    uVar18 = (ulong)*(ushort *)(lVar10 + lVar17 * 0x18);
    lVar10 = *(long *)(param_1 + 0xb0);
    lVar17 = *(long *)(param_1 + 0xc0);
    uVar24 = (ulong)*(ushort *)(lVar10 + 8 + uVar18 * 0x18);
    uVar19 = (ulong)*(ushort *)(lVar10 + 10 + uVar18 * 0x18);
    if (uVar24 + 1 < uVar19) {
      pbVar25 = (byte *)(lVar17 + (uVar24 + 1) * 4);
      do {
        if ((*pbVar25 & 1) == 0) {
          puVar15 = (uint *)((long)puVar32 + ((ulong)(*(ushort *)(pbVar25 + 2) >> 3) & 0x1ffc));
          *puVar15 = *puVar15 & ~(1 << ((byte)*(ushort *)(pbVar25 + 2) & 0x1f));
        }
        pbVar25 = pbVar25 + 4;
      } while (pbVar25 < (byte *)(lVar17 + uVar19 * 4));
      uVar24 = (ulong)*(ushort *)(lVar10 + 8 + uVar18 * 0x18);
      lVar17 = *(long *)(param_1 + 0xc0);
    }
    puVar27 = (ushort *)(lVar17 + 4 + uVar24 * 4);
  }
  uVar31 = *puVar27;
  while (uVar29 = (uint)uVar31, uVar29 < uVar22) {
    puVar15 = (uint *)((long)puVar32 + ((ulong)(puVar27[1] >> 3) & 0x1ffc));
    *puVar15 = *puVar15 ^ 1 << ((byte)puVar27[1] & 0x1f);
    puVar1 = puVar27 + 2;
    puVar27 = puVar27 + 2;
    uVar31 = *puVar1;
  }
  while (uVar29 < uVar14) {
    if ((uVar29 & 1) == 0) {
      puVar15 = (uint *)((long)puVar32 + ((ulong)(puVar27[1] >> 3) & 0x1ffc));
      *puVar15 = *puVar15 ^ 1 << ((byte)puVar27[1] & 0x1f);
    }
    uVar29 = (uint)puVar27[2];
    puVar27 = puVar27 + 2;
  }
  fVar35 = (fVar35 + fVar3) * fVar34;
  if (fVar11 <= fVar35) {
    fVar35 = fVar11;
  }
  lVar21 = *(long *)(param_1 + 0xd0);
  lVar10 = lVar21 + 4;
  lVar17 = lVar21 + -8 + (long)*(int *)(param_1 + 0xd8) * 4;
  uVar31 = 0;
  if (0.0 < fVar35) {
    uVar31 = (ushort)((uint)(fVar35 + 65536.0) >> 7) & 0xfffe;
  }
  lVar30 = lVar17 - lVar10;
  lVar20 = lVar10;
  if (0x40 < lVar30) {
    lVar26 = lVar17;
    lVar28 = lVar30;
    do {
      lVar2 = lVar20 + (lVar28 >> 3) * 4;
      if (*(ushort *)(lVar20 + (lVar28 >> 3) * 4) < uVar31) {
        lVar20 = lVar2;
      }
      else {
        lVar26 = lVar2;
      }
      lVar28 = lVar26 - lVar20;
    } while (0x40 < lVar28);
  }
  fVar35 = (fVar4 + fVar5) * fVar37;
  if (fVar12 <= fVar35) {
    fVar35 = fVar12;
  }
  fVar34 = fVar34 * (fVar6 + fVar7);
  fVar37 = (fVar8 + fVar9) * fVar37;
  if (fVar11 <= fVar34) {
    fVar34 = fVar11;
  }
  if (fVar12 <= fVar37) {
    fVar37 = fVar12;
  }
  lVar20 = lVar20 + -4;
  do {
    puVar27 = (ushort *)(lVar20 + 4);
    lVar20 = lVar20 + 4;
  } while (*puVar27 < uVar31);
  local_60 = (undefined2)((uint)((int)lVar20 - (int)lVar21) >> 2);
  uVar31 = 1;
  if (0.0 < fVar34) {
    uVar31 = (ushort)((uint)(fVar34 + 65536.0) >> 7) | 1;
  }
  lVar21 = lVar10;
  if (0x40 < lVar30) {
    do {
      lVar20 = lVar21 + (lVar30 >> 3) * 4;
      if (*(ushort *)(lVar21 + (lVar30 >> 3) * 4) < uVar31) {
        lVar21 = lVar20;
      }
      else {
        lVar17 = lVar20;
      }
      lVar30 = lVar17 - lVar21;
    } while (0x40 < lVar30);
  }
  lVar21 = lVar21 + -4;
  do {
    puVar27 = (ushort *)(lVar21 + 4);
    lVar21 = lVar21 + 4;
  } while (*puVar27 < uVar31);
  local_5c = (undefined2)((uint)((int)lVar21 - (int)lVar10) >> 2);
  lVar21 = *(long *)(param_1 + 0xe0);
  lVar10 = lVar21 + 4;
  lVar17 = lVar21 + -8 + (long)*(int *)(param_1 + 0xe8) * 4;
  uVar31 = 0;
  if (0.0 < fVar35) {
    uVar31 = (ushort)((uint)(fVar35 + 65536.0) >> 7) & 0xfffe;
  }
  lVar30 = lVar17 - lVar10;
  lVar20 = lVar10;
  if (0x40 < lVar30) {
    lVar28 = lVar30;
    lVar26 = lVar17;
    do {
      lVar2 = lVar20 + (lVar28 >> 3) * 4;
      if (*(ushort *)(lVar20 + (lVar28 >> 3) * 4) < uVar31) {
        lVar20 = lVar2;
      }
      else {
        lVar26 = lVar2;
      }
      lVar28 = lVar26 - lVar20;
    } while (0x40 < lVar28);
  }
  lVar20 = lVar20 + -4;
  do {
    puVar27 = (ushort *)(lVar20 + 4);
    lVar20 = lVar20 + 4;
  } while (*puVar27 < uVar31);
  local_5e = (undefined2)((uint)((int)lVar20 - (int)lVar21) >> 2);
  uVar31 = 1;
  if (0.0 < fVar37) {
    uVar31 = (ushort)((uint)(fVar37 + 65536.0) >> 7) | 1;
  }
  lVar21 = lVar10;
  if (0x40 < lVar30) {
    do {
      lVar20 = lVar21 + (lVar30 >> 3) * 4;
      if (*(ushort *)(lVar21 + (lVar30 >> 3) * 4) < uVar31) {
        lVar21 = lVar20;
      }
      else {
        lVar17 = lVar20;
      }
      lVar30 = lVar17 - lVar21;
    } while (0x40 < lVar30);
  }
  lVar21 = lVar21 + -4;
  do {
    puVar27 = (ushort *)(lVar21 + 4);
    lVar21 = lVar21 + 4;
  } while (*puVar27 < uVar31);
  local_5a = (undefined2)((uint)((int)lVar21 - (int)lVar10) >> 2);
  FUN_1008746b0(param_1,0,puVar32,(int *)&local_60,param_3,param_4,param_5,param_6);
  if (-1 < iVar16) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar32,iVar16 << 2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


// hkp3AxisSweep::shiftAllObjects(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x100876e50

void FUN_100876e50(long param_1,undefined8 *param_2,float *param_3,undefined8 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_78;
  undefined4 local_70;
  int local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  ulong local_58;
  ulong local_50 [4];
  
  local_50[3] = *(long *)PTR____stack_chk_guard_100c10798;
  local_68 = (float)*param_2;
  uVar16 = (long)(local_68 * *(float *)(param_1 + 0x70)) & 0xfffffffffffffffe;
  fVar19 = (float)(long)uVar16 / *(float *)(param_1 + 0x70);
  fStack_64 = (float)((ulong)*param_2 >> 0x20);
  local_50[0] = (long)(fStack_64 * *(float *)(param_1 + 0x74)) & 0xfffffffffffffffe;
  fVar20 = (float)(long)local_50[0] / *(float *)(param_1 + 0x74);
  _local_68 = CONCAT44(fVar20,fVar19);
  fStack_60 = (float)param_2[1];
  local_50[1] = (long)(fStack_60 * *(float *)(param_1 + 0x78)) & 0xfffffffffffffffe;
  fVar21 = (float)(long)local_50[1] / *(float *)(param_1 + 0x78);
  fStack_5c = (float)((ulong)param_2[1] >> 0x20);
  _fStack_60 = CONCAT44(fStack_5c,fVar21);
  *param_3 = fVar19;
  param_3[1] = fVar20;
  param_3[2] = fVar21;
  param_3[3] = fStack_5c;
  local_78 = 0;
  local_70 = 0;
  local_6c = -0x80000000;
  lVar10 = 0;
  local_58 = uVar16;
  while( true ) {
    iVar15 = (int)uVar16;
    iVar6 = *(int *)(param_1 + 200 + lVar10 * 0x10);
    uVar12 = iVar6 - 2;
    uVar11 = iVar6 - 1U & iVar15 >> 0x1f;
    if (iVar15 < 0) {
      uVar12 = 1;
    }
    if (uVar12 != uVar11) {
      lVar14 = (long)(int)uVar12;
      do {
        lVar7 = *(long *)(param_1 + 0xc0 + lVar10 * 0x10);
        uVar1 = *(ushort *)(lVar7 + lVar14 * 4);
        if ((ushort)(uVar1 - 2) < 0xfffa) {
          uVar12 = uVar1 & 1;
          uVar13 = (uint)uVar1 + iVar15 & 0xfffffffe | uVar12;
          uVar17 = (ulong)*(ushort *)(lVar7 + 2 + lVar14 * 4);
          lVar8 = *(long *)(param_1 + 0xb0);
          if ((-1 < (int)uVar13) && (uVar12 = uVar12 | 0xfffc, (int)uVar13 < 0xfffc)) {
            uVar12 = uVar13;
          }
          *(short *)(lVar7 + lVar14 * 4) = (short)uVar12;
          if ((uVar12 == 0) || (uVar12 == 0xfffd)) {
            lVar9 = *(long *)(param_1 + 0xb0);
            uVar2 = *(undefined2 *)
                     (*(long *)(param_1 + 0xd0) + (ulong)*(ushort *)(lVar8 + uVar17 * 0x18) * 4);
            uVar3 = *(undefined2 *)
                     (*(long *)(param_1 + 0xe0) + (ulong)*(ushort *)(lVar8 + 2 + uVar17 * 0x18) * 4)
            ;
            uVar4 = *(undefined2 *)
                     (*(long *)(param_1 + 0xd0) + (ulong)*(ushort *)(lVar8 + 4 + uVar17 * 0x18) * 4)
            ;
            uVar5 = *(undefined2 *)
                     (*(long *)(param_1 + 0xe0) + (ulong)*(ushort *)(lVar8 + 6 + uVar17 * 0x18) * 4)
            ;
            uVar12 = **(uint **)(lVar8 + 0x10 + uVar17 * 0x18);
            uVar18 = (ulong)uVar12;
            lVar7 = lVar9 + uVar18 * 0x18;
            FUN_1008774d0(param_1,lVar9,lVar7,uVar18,
                          *(undefined2 *)
                           (*(long *)(param_1 + 0xc0) +
                           (ulong)*(ushort *)(lVar8 + 8 + uVar17 * 0x18) * 4),
                          *(undefined2 *)
                           (*(long *)(param_1 + 0xc0) +
                           (ulong)*(ushort *)(lVar8 + 10 + uVar17 * 0x18) * 4),param_4,&local_78);
            FUN_100877c60(param_1,lVar9,lVar7,uVar12,uVar2,uVar4,param_4,&local_78);
            FUN_100878220(param_1,lVar9,lVar7,uVar18,uVar3,uVar5,param_4,&local_78);
          }
        }
        lVar14 = lVar14 + (int)(((uint)(uVar16 >> 0x1f) & 1) * 2 + -1);
      } while (uVar11 != (uint)lVar14);
    }
    if (lVar10 + 1 == 3) break;
    uVar16 = local_50[lVar10];
    lVar10 = lVar10 + 1;
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_78,local_6c << 4);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_50[3]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


// hkp3AxisSweep::shiftAllObjects(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e1ee0

/* hkp3AxisSweep::shiftAllObjects(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::shiftAllObjects
          (hkp3AxisSweep *this,hkVector4f *param_1,hkVector4f *param_2,hkArray *param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  hkp3AxisSweep *phVar15;
  undefined8 local_88;
  undefined4 local_80;
  int local_7c;
  ulong local_78 [4];
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  
  lVar12 = 0;
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  local_80 = 0;
  local_7c = -0x80000000;
  local_88 = 0;
  local_78[0] = (long)(*(float *)param_1 * *(float *)(this + 0x70)) & 0xfffffffffffffffe;
  fVar1 = *(float *)(this + 0x74);
  local_78[1] = (long)(*(float *)(param_1 + 4) * fVar1) & 0xfffffffffffffffe;
  fVar2 = *(float *)(this + 0x78);
  local_78[2] = (long)(*(float *)(param_1 + 8) * fVar2) & 0xfffffffffffffffe;
  *(float *)param_2 = (float)(long)local_78[0] / *(float *)(this + 0x70);
  *(float *)(param_2 + 4) = (float)(long)local_78[1] / fVar1;
  *(float *)(param_2 + 8) = (float)(long)local_78[2] / fVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar6;
  do {
    uVar4 = local_78[lVar12];
    phVar15 = this + ((long)(int)lVar12 + 0xc) * 0x10;
    if ((int)uVar4 < 0) {
      iVar13 = 1;
      iVar10 = 1;
      iVar14 = *(int *)(phVar15 + 8) + -1;
    }
    else {
      iVar13 = -1;
      iVar14 = 0;
      iVar10 = *(int *)(phVar15 + 8) + -2;
    }
    if (iVar10 != iVar14) {
      lVar11 = (long)iVar10 << 2;
      while( true ) {
        iVar10 = iVar10 + iVar13;
        puVar7 = (ushort *)(*(long *)phVar15 + lVar11);
        uVar3 = *puVar7;
        if (uVar3 - 2 < 0xfffa) {
          lVar5 = *(long *)(this + 0xb0);
          uVar9 = (uint)(uVar3 & 1);
          uVar8 = (uint)uVar3 + (int)uVar4 & 0xfffffffe | uVar9;
          if ((-1 < (int)uVar8) && (uVar9 = uVar8, 0xfffb < (int)uVar8)) {
            uVar9 = (uint)(uVar3 & 1 | 0xfffc);
          }
          *puVar7 = (ushort)uVar9;
          if ((uVar9 == 0xfffd) || (uVar9 == 0)) {
            puVar7 = (ushort *)(lVar5 + (ulong)puVar7[1] * 0x18);
            local_58 = (uint)*(ushort *)(*(long *)(this + 0xc0) + (ulong)puVar7[4] * 4);
            local_54 = (uint)*(ushort *)(*(long *)(this + 0xd0) + (ulong)*puVar7 * 4);
            local_50 = (uint)*(ushort *)(*(long *)(this + 0xe0) + (ulong)puVar7[1] * 4);
            local_48 = (uint)*(ushort *)(*(long *)(this + 0xc0) + (ulong)puVar7[5] * 4);
            local_44 = (uint)*(ushort *)(*(long *)(this + 0xd0) + (ulong)puVar7[2] * 4);
            local_40 = (uint)*(ushort *)(*(long *)(this + 0xe0) + (ulong)puVar7[3] * 4);
            updateAabb(this,*(hkpBroadPhaseHandle **)(puVar7 + 8),(hkAabbUint32 *)&local_58,param_3,
                       (hkArray *)&local_88);
          }
        }
        if (iVar14 == iVar10) break;
        lVar11 = lVar11 + (long)iVar13 * 4;
      }
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 3);
  local_80 = 0;
  if (-1 < local_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 4);
  }
  return;
}


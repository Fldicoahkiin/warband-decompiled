// hkp3AxisSweep::_querySingleAabb(hkAabb const&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*, hkpBroadPhaseCastCollector*) const  Linux 0x11e57f0

/* hkp3AxisSweep::_querySingleAabb(hkAabb const&, hkp3AxisSweep::hkpBpQuerySingleType,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode
   const*>*, hkpBroadPhaseCastCollector*) const */

void __thiscall
hkp3AxisSweep::_querySingleAabb
          (hkp3AxisSweep *this,float *param_1,undefined4 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6)

{
  hkpBpEndPoint *phVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ushort *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ushort local_9c;
  ushort local_98;
  int local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  uint local_58;
  uint uStack_54;
  uint local_48;
  uint uStack_44;
  
  puVar9 = (undefined8 *)0x0;
  iVar5 = *(int *)(this + 0xb8);
  iVar4 = (iVar5 >> 5) + 8;
  if (iVar4 != 0) {
    local_7c = iVar4 * 4;
    puVar9 = (undefined8 *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,&local_7c);
    iVar4 = local_7c + 3;
    if (-1 < local_7c) {
      iVar4 = local_7c;
    }
    iVar4 = iVar4 >> 2;
    if (iVar4 != 0) goto LAB_011e582e;
  }
  iVar4 = -0x80000000;
LAB_011e582e:
  iVar5 = iVar5 >> 7;
  puVar10 = puVar9;
  if (-1 < iVar5) {
    do {
      iVar5 = iVar5 + -1;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10 = puVar10 + 2;
    } while (iVar5 != -1);
  }
  auVar12._0_4_ = (*param_1 + *(float *)(this + 0x50)) * *(float *)(this + 0x70);
  auVar12._4_4_ = (param_1[1] + *(float *)(this + 0x54)) * *(float *)(this + 0x74);
  auVar12._8_4_ = (param_1[2] + *(float *)(this + 0x58)) * *(float *)(this + 0x78);
  auVar12._12_4_ = (param_1[3] + *(float *)(this + 0x5c)) * *(float *)(this + 0x7c);
  auVar13 = minps(auVar12,s_MaxVal);
  auVar13 = maxps(auVar13,ZEXT816(0));
  local_58 = ((int)auVar13._0_4_ ^ -(uint)((float)0x4f000000 <= auVar13._0_4_)) & 0xfffffffe;
  uStack_54 = ((int)auVar13._4_4_ ^ -(uint)((float)0x4f000000 <= auVar13._4_4_)) & 0xfffffffe;
  local_9c = ((ushort)(int)auVar13._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar13._8_4_)) & 0xfffe;
  auVar13._0_4_ = (param_1[4] + *(float *)(this + 0x60)) * *(float *)(this + 0x70);
  auVar13._4_4_ = (param_1[5] + *(float *)(this + 100)) * *(float *)(this + 0x74);
  auVar13._8_4_ = (param_1[6] + *(float *)(this + 0x68)) * *(float *)(this + 0x78);
  auVar13._12_4_ = (param_1[7] + *(float *)(this + 0x6c)) * *(float *)(this + 0x7c);
  auVar13 = minps(auVar13,s_MaxVal);
  auVar13 = maxps(auVar13,ZEXT816(0));
  local_48 = (int)auVar13._0_4_ ^ -(uint)((float)0x4f000000 <= auVar13._0_4_) | 1;
  uStack_44 = (int)auVar13._4_4_ ^ -(uint)((float)0x4f000000 <= auVar13._4_4_) | 1;
  local_98 = (ushort)(int)auVar13._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar13._8_4_) | 1;
  puVar6 = (ushort *)(*(long *)(this + 0xc0) + 4);
  if ((*(int *)(this + 0xf0) != 0) &&
     (iVar5 = (int)local_58 >> (0x10U - (char)*(undefined4 *)(this + 0xf4) & 0x1f), 0 < iVar5)) {
    puVar6 = (ushort *)(*(long *)(this + 0xf8) + ((long)iVar5 * 3 + -3) * 8);
    puVar2 = (uint *)((long)puVar9 + (ulong)(*puVar6 >> 3 & 0x1ffc));
    *puVar2 = *puVar2 ^ 1 << ((byte)*puVar6 & 0x1f);
    puVar11 = *(ushort **)(puVar6 + 4);
    iVar5 = *(int *)(puVar6 + 8) + -1;
    if (-1 < iVar5) {
      do {
        uVar3 = *puVar11;
        iVar5 = iVar5 + -1;
        puVar11 = puVar11 + 1;
        puVar2 = (uint *)((long)puVar9 + (ulong)(uVar3 >> 3 & 0x1ffc));
        *puVar2 = *puVar2 ^ 1 << ((byte)uVar3 & 0x1f);
      } while (iVar5 != -1);
    }
    lVar8 = *(long *)(this + 0xb0) + (ulong)*puVar6 * 0x18;
    puVar6 = (ushort *)(*(long *)(this + 0xc0) + 4 + (ulong)*(ushort *)(lVar8 + 8) * 4);
    puVar11 = (ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(lVar8 + 10) * 4);
    if (puVar6 < puVar11) {
      do {
        if ((*puVar6 & 1) == 0) {
          puVar2 = (uint *)((long)puVar9 + (ulong)(puVar6[1] >> 3 & 0x1ffc));
          *puVar2 = *puVar2 & ~(1 << ((byte)puVar6[1] & 0x1f));
        }
        puVar6 = puVar6 + 2;
      } while (puVar6 < puVar11);
      puVar6 = (ushort *)(*(long *)(this + 0xc0) + 4 + (ulong)*(ushort *)(lVar8 + 8) * 4);
    }
  }
  uVar3 = *puVar6;
  while (uVar3 < local_58) {
    puVar11 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    puVar2 = (uint *)((long)puVar9 + (ulong)(*puVar11 >> 3 & 0x1ffc));
    *puVar2 = *puVar2 ^ 1 << ((byte)*puVar11 & 0x1f);
    uVar3 = *puVar6;
  }
  while (uVar3 < local_48) {
    if ((uVar3 & 1) == 0) {
      puVar2 = (uint *)((long)puVar9 + (ulong)(puVar6[1] >> 3 & 0x1ffc));
      *puVar2 = *puVar2 ^ 1 << ((byte)puVar6[1] & 0x1f);
    }
    puVar6 = puVar6 + 2;
    uVar3 = *puVar6;
  }
  lVar8 = *(long *)(this + 0xd0);
  phVar1 = (hkpBpEndPoint *)(lVar8 + 4);
  lVar7 = hkpBpAxis::find((hkpBpAxis *)(this + 0xd0),phVar1,
                          (hkpBpEndPoint *)(lVar8 + -8 + (long)*(int *)(this + 0xd8) * 4),
                          (ushort)uStack_54);
  local_78 = (undefined2)(lVar7 - lVar8 >> 2);
  lVar7 = hkpBpAxis::find((hkpBpAxis *)(this + 0xd0),phVar1,
                          (hkpBpEndPoint *)
                          (*(long *)(this + 0xd0) + -8 + (long)*(int *)(this + 0xd8) * 4),
                          (ushort)uStack_44);
  lVar8 = *(long *)(this + 0xe0);
  local_74 = (undefined2)(lVar7 - (long)phVar1 >> 2);
  phVar1 = (hkpBpEndPoint *)(lVar8 + 4);
  lVar7 = hkpBpAxis::find((hkpBpAxis *)(this + 0xe0),phVar1,
                          (hkpBpEndPoint *)(lVar8 + -8 + (long)*(int *)(this + 0xe8) * 4),local_9c);
  local_76 = (undefined2)(lVar7 - lVar8 >> 2);
  lVar8 = hkpBpAxis::find((hkpBpAxis *)(this + 0xe0),phVar1,
                          (hkpBpEndPoint *)
                          (*(long *)(this + 0xe0) + -8 + (long)*(int *)(this + 0xe8) * 4),local_98);
  local_72 = (undefined2)(lVar8 - (long)phVar1 >> 2);
  querySingleAabbSub(this,0,puVar9,&local_78,param_3,param_4,param_5,param_6);
  if (-1 < iVar4) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar9,iVar4 * 4);
  }
  return;
}


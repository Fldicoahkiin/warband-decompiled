// hkcdStaticAabbTree::buildFromDynamicTree(hkcdDynamicAabbTree const*)  Linux 0x117b6b0

/* hkcdStaticAabbTree::buildFromDynamicTree(hkcdDynamicAabbTree const*) */

void __thiscall
hkcdStaticAabbTree::buildFromDynamicTree(hkcdStaticAabbTree *this,hkcdDynamicAabbTree *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  Codec3Axis CVar14;
  int iVar15;
  uint uVar16;
  undefined8 *puVar17;
  hkAabb *phVar18;
  undefined8 *puVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  Codec3Axis *pCVar25;
  long lVar26;
  undefined8 *in_FS_OFFSET;
  hkAabb *local_1a8;
  int local_18c;
  int local_17c;
  long local_178;
  int local_170;
  int local_16c;
  long local_168;
  undefined4 local_160;
  int local_15c;
  uint local_158;
  int local_154;
  undefined4 local_150;
  uint local_14c;
  ulong *local_148;
  undefined8 uStack_140;
  ulong local_138;
  undefined8 uStack_130;
  
  puVar9 = *(undefined8 **)(this + 0x10);
  if (puVar9 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar9 + 1) = 0;
    if (-1 < (int)*(uint *)((long)puVar9 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar9,
                 (*(uint *)((long)puVar9 + 0xc) & 0x3fffffff) * 6);
    }
    *puVar9 = 0;
    *(undefined4 *)((long)puVar9 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar9,0x30);
  }
  puVar9 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *puVar9 = 0;
  *(undefined4 *)(puVar9 + 1) = 0;
  *(undefined4 *)((long)puVar9 + 0xc) = 0x80000000;
  *(undefined4 *)(puVar9 + 2) = 0x7f7fffee;
  *(undefined4 *)((long)puVar9 + 0x14) = 0x7f7fffee;
  *(undefined4 *)(puVar9 + 3) = 0x7f7fffee;
  *(undefined4 *)((long)puVar9 + 0x1c) = 0x7f7fffee;
  *(undefined4 *)(puVar9 + 4) = 0xff7fffee;
  *(undefined4 *)((long)puVar9 + 0x24) = 0xff7fffee;
  *(undefined4 *)(puVar9 + 5) = 0xff7fffee;
  *(undefined4 *)((long)puVar9 + 0x2c) = 0xff7fffee;
  *(undefined8 **)(this + 0x10) = puVar9;
  plVar2 = *(long **)(param_1 + 0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  *(undefined4 *)(puVar9 + 2) = 0x7f7fffee;
  *(undefined4 *)((long)puVar9 + 0x14) = 0x7f7fffee;
  *(undefined4 *)(puVar9 + 3) = 0x7f7fffee;
  *(undefined4 *)((long)puVar9 + 0x1c) = 0x7f7fffee;
  *(undefined4 *)(puVar9 + 4) = 0xff7fffee;
  *(undefined4 *)((long)puVar9 + 0x24) = 0xff7fffee;
  *(undefined4 *)(puVar9 + 5) = 0xff7fffee;
  *(undefined4 *)((long)puVar9 + 0x2c) = 0xff7fffee;
  if (*(int *)((long)plVar2 + 0x14) == 0) {
    return;
  }
  local_14c = 0;
  local_154 = 0;
  local_150 = 0;
  local_160 = 0;
  local_168 = 0;
  local_15c = -0x80000000;
  local_158 = 0;
  hkcdDynamicTree::
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *)
             &local_168,*(int *)((long)plVar2 + 0x14) * 2);
  if (*(int *)((long)plVar2 + 0x1c) != 0) {
    local_170 = 0;
    local_16c = -0x80000000;
    local_178 = 0;
    iVar10 = (int)plVar2[1];
    if (0 < iVar10) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_178,iVar10,4);
      uVar7 = iVar10 - local_170;
      puVar13 = (undefined4 *)(local_178 + (long)local_170 * 4);
      if (0 < (int)uVar7) {
        uVar21 = -(((uint)puVar13 & 0xf) >> 2) & 3;
        if (uVar7 < uVar21) {
          uVar21 = uVar7;
        }
        if (uVar7 < 7) {
          uVar21 = uVar7;
        }
        uVar8 = 0;
        puVar12 = puVar13;
        if (uVar21 != 0) {
          do {
            uVar8 = uVar8 + 1;
            *puVar12 = 0;
            puVar12 = puVar12 + 1;
          } while (uVar8 < uVar21);
          if (uVar7 == uVar21) goto LAB_0117bb51;
        }
        uVar16 = uVar7 - uVar21 >> 2;
        if (uVar16 != 0) {
          pauVar20 = (undefined1 (*) [16])(puVar13 + uVar21);
          uVar11 = 0;
          do {
            uVar11 = uVar11 + 1;
            *pauVar20 = (undefined1  [16])0x0;
            pauVar20 = pauVar20 + 1;
          } while (uVar11 < uVar16);
          uVar8 = uVar8 + uVar16 * 4;
          if (uVar7 - uVar21 == uVar16 * 4) goto LAB_0117bb51;
        }
        puVar13 = puVar13 + (int)uVar8;
        do {
          uVar8 = uVar8 + 1;
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        } while ((int)uVar8 < (int)uVar7);
      }
    }
LAB_0117bb51:
    lVar22 = 0;
    local_148 = &local_138;
    local_138 = local_138 & 0xffffffff00000000;
    uStack_140 = -0x7fffffbfffffffff;
    uVar23 = (ulong)*(uint *)((long)plVar2 + 0x1c);
    lVar26 = (long)(int)*(uint *)((long)plVar2 + 0x1c);
    local_170 = iVar10;
    do {
      while( true ) {
        puVar19 = (undefined8 *)(uVar23 * 0x30 + *plVar2);
        uVar7 = *(uint *)(local_178 + lVar26 * 4);
        uVar3 = *puVar19;
        uVar4 = puVar19[1];
        uVar5 = puVar19[2];
        uVar6 = puVar19[3];
        if (local_158 == 0) {
          hkcdDynamicTree::
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
          reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                        *)&local_168,1);
        }
        lVar26 = uStack_140;
        uVar21 = *(uint *)(local_168 + (long)(int)local_158 * 0x30);
        puVar17 = (undefined8 *)((ulong)local_158 * 0x30 + local_168);
        *(uint *)(puVar17 + 4) = uVar7;
        *puVar17 = uVar3;
        puVar17[1] = uVar4;
        puVar17[2] = uVar5;
        puVar17[3] = uVar6;
        uVar8 = uStack_140._4_4_;
        if (uVar7 == 0) break;
        *(uint *)((ulong)uVar7 * 0x30 + local_168 + 4 + (lVar22 + 8) * 4) = local_158;
        uVar7 = *(uint *)((long)puVar19 + 0x24);
        iVar10 = *(int *)(puVar19 + 5);
        if (uVar7 == 0) goto LAB_0117bc49;
LAB_0117bca3:
        uVar23 = (ulong)uVar7;
        lVar26 = (long)(int)uVar7;
        *(uint *)(local_178 + lVar26 * 4) = local_158;
        *(uint *)(local_178 + (long)iVar10 * 4) = local_158;
        local_158 = uVar21;
        if ((uint)uStack_140 == (uStack_140._4_4_ & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,4);
        }
        lVar22 = 0;
        *(int *)((long)local_148 + (long)(int)(uint)uStack_140 * 4) = iVar10;
        uStack_140 = CONCAT44(uStack_140._4_4_,(uint)uStack_140 + 1);
      }
      uVar7 = *(uint *)((long)puVar19 + 0x24);
      iVar10 = *(int *)(puVar19 + 5);
      local_14c = local_158;
      if (uVar7 != 0) goto LAB_0117bca3;
LAB_0117bc49:
      *(undefined4 *)((long)puVar17 + 0x24) = 0;
      *(int *)(puVar17 + 5) = iVar10;
      uVar7 = *(uint *)((long)local_148 + (long)(int)(uint)uStack_140 * 4 + -4);
      uVar23 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_0117bcf8;
      uStack_140 = CONCAT44(uStack_140._4_4_,(uint)uStack_140 - 1);
      lVar22 = 1;
      lVar26 = (long)(int)uVar7;
      local_158 = uVar21;
    } while( true );
  }
LAB_0117b829:
  local_1a8 = (hkAabb *)0x0;
  local_154 = *(int *)((long)plVar2 + 0x14);
  local_150 = (undefined4)plVar2[3];
  iVar10 = local_154 * 2 + -1;
  if (local_154 * 2 == 0) {
LAB_0117b85a:
    local_18c = -0x80000000;
  }
  else {
    local_17c = local_154 << 6;
    local_1a8 = (hkAabb *)
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                          (&hkContainerHeapAllocator::s_alloc,&local_17c);
    local_18c = local_17c;
    if (local_17c < 0) {
      local_18c = local_17c + 0x1f;
    }
    local_18c = local_18c >> 5;
    if (local_18c == 0) goto LAB_0117b85a;
  }
  uVar3 = *(undefined8 *)(local_168 + 0x38);
  *(undefined8 *)local_1a8 = *(undefined8 *)(local_168 + 0x30);
  *(undefined8 *)(local_1a8 + 8) = uVar3;
  uVar3 = *(undefined8 *)(local_168 + 0x48);
  *(undefined8 *)(local_1a8 + 0x10) = *(undefined8 *)(local_168 + 0x40);
  *(undefined8 *)(local_1a8 + 0x18) = uVar3;
  uVar7 = *(uint *)((long)puVar9 + 0xc) & 0x3fffffff;
  if ((int)uVar7 < iVar10) {
    iVar24 = uVar7 * 2;
    iVar15 = iVar10;
    if (iVar10 <= iVar24) {
      iVar15 = iVar24;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar9,iVar15,6);
    *(int *)(puVar9 + 1) = iVar10;
    uVar3 = *(undefined8 *)(local_1a8 + 8);
    puVar9[2] = *(undefined8 *)local_1a8;
    puVar9[3] = uVar3;
    uVar3 = *(undefined8 *)(local_1a8 + 0x18);
    pCVar25 = (Codec3Axis *)*puVar9;
    puVar9[4] = *(undefined8 *)(local_1a8 + 0x10);
    puVar9[5] = uVar3;
  }
  else {
    *(int *)(puVar9 + 1) = iVar10;
    uVar3 = *(undefined8 *)(local_1a8 + 8);
    pCVar25 = (Codec3Axis *)*puVar9;
    puVar9[2] = *(undefined8 *)local_1a8;
    puVar9[3] = uVar3;
    uVar3 = *(undefined8 *)(local_1a8 + 0x18);
    puVar9[4] = *(undefined8 *)(local_1a8 + 0x10);
    puVar9[5] = uVar3;
    if (iVar10 < 1) goto LAB_0117ba00;
  }
  lVar22 = local_168;
  iVar24 = 0;
  phVar18 = local_1a8;
  do {
    phVar18 = phVar18 + 0x20;
    iVar1 = *(int *)(lVar22 + 0x50);
    iVar15 = iVar24 + 1;
    local_148 = *(ulong **)(lVar22 + 0x30);
    uStack_140 = *(undefined8 *)(lVar22 + 0x38);
    uVar7 = *(uint *)(lVar22 + 0x58);
    local_138 = *(ulong *)(lVar22 + 0x40);
    uStack_130 = *(undefined8 *)(lVar22 + 0x48);
    hkcdStaticTree::Codec3Axis::pack(local_1a8 + (long)iVar1 * 0x20,(hkAabb *)&local_148,pCVar25);
    hkcdStaticTree::Codec3Axis::unpack(local_1a8 + (long)iVar1 * 0x20,pCVar25,phVar18);
    if (*(int *)(lVar22 + 0x54) == 0) {
      CVar14 = (Codec3Axis)((byte)(uVar7 >> 0x10) & 0x7f);
    }
    else {
      uVar21 = (uVar7 - 1) - iVar24;
      uVar7 = uVar21 >> 1;
      CVar14 = (Codec3Axis)((byte)((int)uVar21 >> 0x11) | 0x80);
    }
    *(short *)(pCVar25 + 4) = (short)uVar7;
    lVar22 = lVar22 + 0x30;
    pCVar25[3] = CVar14;
    pCVar25 = pCVar25 + 6;
    iVar24 = iVar15;
  } while (iVar15 != iVar10);
LAB_0117ba00:
  if (-1 < local_18c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_1a8,local_18c << 5);
  }
  local_160 = 0;
  if (-1 < local_15c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_168,local_15c * 0x30);
  }
  return;
LAB_0117bcf8:
  uStack_140 = (ulong)uStack_140._4_4_ << 0x20;
  local_158 = uVar21;
  if (-1 < lVar26) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,uVar8 << 2);
  }
  local_148 = (ulong *)0x0;
  uStack_140 = CONCAT44(0x80000000,(uint)uStack_140);
  local_170 = 0;
  if (-1 < local_16c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_178,local_16c << 2);
  }
  goto LAB_0117b829;
}


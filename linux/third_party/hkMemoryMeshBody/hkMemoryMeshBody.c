// hkMemoryMeshBody::hkMemoryMeshBody(hkMeshSystem*, hkMeshShape const*, hkMatrix4f const&, hkIndexedTransformSetCinfo*)  Linux 0x11ce450

/* hkMemoryMeshBody::hkMemoryMeshBody(hkMeshSystem*, hkMeshShape const*, hkMatrix4f const&,
   hkIndexedTransformSetCinfo*) */

ulong __thiscall
hkMemoryMeshBody::hkMemoryMeshBody
          (hkMemoryMeshBody *this,hkMeshSystem *param_1,hkMeshShape *param_2,hkMatrix4f *param_3,
          hkIndexedTransformSetCinfo *param_4)

{
  undefined8 *puVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  hkIndexedTransformSet *this_00;
  undefined8 uVar8;
  long lVar9;
  hkReferencedObject **extraout_RAX;
  long *extraout_RAX_00;
  hkReferencedObject **extraout_RAX_01;
  long *plVar10;
  uint uVar11;
  hkLifoAllocator *phVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *in_FS_OFFSET;
  bool bVar17;
  hkReferencedObject **local_1a8;
  uint local_1a0;
  uint local_19c;
  hkReferencedObject **local_198;
  uint local_190;
  long *local_188;
  uint local_180;
  uint local_17c;
  long *local_178;
  uint local_170;
  hkReferencedObject **local_168;
  uint local_160;
  uint local_15c;
  hkReferencedObject **local_158;
  uint local_150;
  hkVertexFormat local_148 [32];
  hkReferencedObject *local_128;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined ***)this = &PTR__hkMemoryMeshBody_019bca50;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x70));
  uVar7 = hkStringPtr::operator=((hkStringPtr *)(this + 0x70),"");
  if (param_4 != (hkIndexedTransformSetCinfo *)0x0) {
    this_00 = (hkIndexedTransformSet *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
    uVar7 = hkIndexedTransformSet::hkIndexedTransformSet(this_00,param_4);
    if ((this_00 != (hkIndexedTransformSet *)0x0) && (*(short *)(this_00 + 10) != 0)) {
      do {
        uVar15 = *(uint *)(this_00 + 8);
        LOCK();
        uVar6 = *(uint *)(this_00 + 8);
        bVar17 = uVar15 == uVar6;
        if (bVar17) {
          *(uint *)(this_00 + 8) = uVar15 + 1 & 0xffff | uVar15 & 0xffff0000;
          uVar6 = uVar15;
        }
        uVar7 = (ulong)uVar6;
        UNLOCK();
      } while (!bVar17);
    }
    plVar10 = *(long **)(this + 0x50);
    if ((plVar10 == (long *)0x0) || (*(short *)((long)plVar10 + 10) == 0)) {
LAB_011ce562:
      *(hkIndexedTransformSet **)(this + 0x50) = this_00;
      sVar2 = *(short *)(this_00 + 10);
    }
    else {
      do {
        uVar15 = *(uint *)(plVar10 + 1);
        LOCK();
        uVar6 = *(uint *)(plVar10 + 1);
        bVar17 = uVar15 == uVar6;
        if (bVar17) {
          *(uint *)(plVar10 + 1) = uVar15 - 1 & 0xffff | uVar15 & 0xffff0000;
          uVar6 = uVar15;
        }
        uVar7 = (ulong)uVar6;
        UNLOCK();
      } while (!bVar17);
      if ((short)(uVar15 - 1) != 0) goto LAB_011ce562;
      uVar7 = (**(code **)(*plVar10 + 0x20))();
      *(hkIndexedTransformSet **)(this + 0x50) = this_00;
      sVar2 = *(short *)(this_00 + 10);
    }
    if (sVar2 != 0) {
      do {
        uVar15 = *(uint *)(this_00 + 8);
        LOCK();
        uVar6 = *(uint *)(this_00 + 8);
        bVar17 = uVar15 == uVar6;
        if (bVar17) {
          *(uint *)(this_00 + 8) = uVar15 - 1 & 0xffff | uVar15 & 0xffff0000;
          uVar6 = uVar15;
        }
        uVar7 = (ulong)uVar6;
        UNLOCK();
      } while (!bVar17);
      if ((short)(uVar15 - 1) == 0) {
        uVar7 = (**(code **)(*(long *)this_00 + 0x20))(this_00);
      }
    }
  }
  if (param_2 == (hkMeshShape *)0x0) {
    uVar8 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)param_3;
    *(undefined8 *)(this + 0x18) = uVar8;
    uVar8 = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(this + 0x28) = uVar8;
    uVar8 = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(this + 0x38) = uVar8;
    uVar3 = *(undefined4 *)(param_3 + 0x34);
    uVar4 = *(undefined4 *)(param_3 + 0x38);
    uVar5 = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(this + 0x44) = uVar3;
    *(undefined4 *)(this + 0x48) = uVar4;
    *(undefined4 *)(this + 0x4c) = uVar5;
    goto LAB_011ce9b9;
  }
  uVar6 = (**(code **)(*(long *)param_2 + 0x28))(param_2);
  local_1a0 = 0;
  local_19c = 0x80000000;
  local_1a8 = (hkReferencedObject **)0x0;
  local_190 = uVar6;
  if (uVar6 == 0) {
    local_198 = (hkReferencedObject **)0x0;
    uVar13 = 0;
    local_180 = 0;
    local_170 = 0;
    local_188 = (long *)0x0;
    local_17c = 0x80000000;
    local_178 = (long *)0x0;
    local_160 = 0;
    local_150 = 0;
    local_168 = (hkReferencedObject **)0x0;
    local_15c = 0x80000000;
    local_158 = (hkReferencedObject **)0x0;
    uVar15 = 0;
  }
  else {
    uVar15 = uVar6 * 8 + 0x7f & 0xffffff80;
    lVar14 = (long)(int)uVar15;
    phVar12 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_198 = *(hkReferencedObject ***)(phVar12 + 0x18);
    if ((*(int *)(phVar12 + 0x10) < (int)uVar15) ||
       (*(ulong *)(phVar12 + 0x20) < (ulong)((long)local_198 + lVar14))) {
      hkLifoAllocator::allocateFromNewSlab(phVar12,uVar15);
      phVar12 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_198 = extraout_RAX;
    }
    else {
      *(long *)(phVar12 + 0x18) = (long)local_198 + lVar14;
    }
    local_19c = uVar6 | 0x80000000;
    local_178 = *(long **)(phVar12 + 0x18);
    local_188 = (long *)0x0;
    local_180 = 0;
    local_17c = 0x80000000;
    local_1a8 = local_198;
    local_170 = uVar6;
    if ((*(int *)(phVar12 + 0x10) < (int)uVar15) ||
       (*(ulong *)(phVar12 + 0x20) < (ulong)((long)local_178 + lVar14))) {
      hkLifoAllocator::allocateFromNewSlab(phVar12,uVar15);
      phVar12 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_178 = extraout_RAX_00;
    }
    else {
      *(long *)(phVar12 + 0x18) = (long)local_178 + lVar14;
    }
    uVar13 = uVar6 | 0x80000000;
    local_158 = *(hkReferencedObject ***)(phVar12 + 0x18);
    local_168 = (hkReferencedObject **)0x0;
    local_160 = 0;
    local_15c = 0x80000000;
    local_188 = local_178;
    local_17c = uVar13;
    local_150 = uVar6;
    if ((*(int *)(phVar12 + 0x10) < (int)uVar15) ||
       (*(ulong *)(phVar12 + 0x20) < (ulong)(lVar14 + (long)local_158))) {
      hkLifoAllocator::allocateFromNewSlab(phVar12,uVar15);
      local_158 = extraout_RAX_01;
    }
    else {
      *(long *)(phVar12 + 0x18) = lVar14 + (long)local_158;
    }
    local_168 = local_158;
    local_15c = uVar13;
    if ((int)uVar6 < 1) {
      uVar13 = uVar6 & 0x3fffffff;
      uVar15 = local_180;
    }
    else {
      uVar15 = 0;
      do {
        (**(code **)(*(long *)param_2 + 0x30))(param_2,uVar15,2,local_148);
        if (*(short *)(local_128 + 10) != 0) {
          do {
            uVar13 = *(uint *)(local_128 + 8);
            LOCK();
            bVar17 = uVar13 == *(uint *)(local_128 + 8);
            if (bVar17) {
              *(uint *)(local_128 + 8) = uVar13 + 1 & 0xffff | uVar13 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar17);
        }
        if (local_1a0 == (local_19c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1a8,8);
        }
        uVar15 = uVar15 + 1;
        local_1a8[(int)local_1a0] = local_128;
        local_1a0 = local_1a0 + 1;
        (**(code **)(*(long *)param_2 + 0x38))(param_2,local_148);
      } while (uVar15 != uVar6);
      lVar14 = 0;
      uVar15 = local_180;
      do {
        lVar9 = *(long *)((long)local_1a8 + lVar14);
        if ((int)uVar15 < 1) {
LAB_011cec43:
          if ((local_17c & 0x3fffffff) == uVar15) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_188,8);
            uVar15 = local_180;
          }
          local_188[(int)uVar15] = lVar9;
          uVar15 = local_180 + 1;
          local_180 = uVar15;
        }
        else if (lVar9 != *local_188) {
          uVar13 = 0;
          plVar10 = local_188;
          do {
            plVar10 = plVar10 + 1;
            uVar13 = uVar13 + 1;
            if (uVar13 == uVar15) goto LAB_011cec43;
          } while (lVar9 != *plVar10);
        }
        lVar14 = lVar14 + 8;
      } while (lVar14 != (ulong)(uVar6 - 1) * 8 + 8);
      uVar13 = local_15c & 0x3fffffff;
    }
  }
  if ((int)uVar13 < (int)uVar15) {
    uVar11 = uVar15;
    if ((int)uVar15 <= (int)(uVar13 * 2)) {
      uVar11 = uVar13 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_168,uVar11,8);
  }
  local_160 = uVar15;
  hkVertexFormat::hkVertexFormat(local_148);
  if (0 < (int)uVar15) {
    lVar14 = 0;
    do {
      puVar1 = (undefined8 *)((long)local_188 + lVar14);
      puVar16 = (undefined8 *)((long)local_168 + lVar14);
      lVar14 = lVar14 + 8;
      uVar8 = (**(code **)(*(long *)*puVar1 + 0x28))();
      *puVar16 = uVar8;
    } while (lVar14 != (ulong)(uVar15 - 1) * 8 + 8);
  }
  if ((int)(*(uint *)(this + 0x6c) & 0x3fffffff) < (int)uVar6) {
    uVar15 = (*(uint *)(this + 0x6c) & 0x3fffffff) * 2;
    if ((int)uVar15 <= (int)uVar6) {
      uVar15 = uVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,uVar15,8);
    *(uint *)(this + 0x68) = uVar6;
LAB_011ce6ea:
    lVar14 = 0;
    do {
      lVar9 = -8;
      if (0 < (int)local_180) {
        if (*local_188 == *(long *)((long)local_1a8 + lVar14)) {
          lVar9 = 0;
        }
        else {
          lVar9 = 8;
          while (lVar9 != (ulong)(local_180 - 1) * 8 + 8) {
            if (*(long *)((long)local_1a8 + lVar14) == *(long *)((long)local_188 + lVar9))
            goto LAB_011ce759;
            lVar9 = lVar9 + 8;
          }
          lVar9 = -8;
        }
      }
LAB_011ce759:
      lVar9 = *(long *)((long)local_168 + lVar9);
      if (*(short *)(lVar9 + 10) != 0) {
        do {
          uVar15 = *(uint *)(lVar9 + 8);
          LOCK();
          bVar17 = uVar15 == *(uint *)(lVar9 + 8);
          if (bVar17) {
            *(uint *)(lVar9 + 8) = uVar15 + 1 & 0xffff | uVar15 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar17);
      }
      *(long *)(*(long *)(this + 0x60) + lVar14) = lVar9;
      lVar14 = lVar14 + 8;
    } while (lVar14 != (ulong)(uVar6 - 1) * 8 + 8);
  }
  else {
    *(uint *)(this + 0x68) = uVar6;
    if (0 < (int)uVar6) goto LAB_011ce6ea;
  }
  hkReferencedObject::removeReferences(local_1a8,local_1a0,8);
  hkReferencedObject::removeReferences(local_168,local_160,8);
  uVar6 = 0;
  if (local_168 != local_158) {
    uVar6 = local_160;
  }
  uVar15 = local_150 * 8 + 0x7f & 0xffffff80;
  phVar12 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar12 + 0x10) < (int)uVar15) ||
      (*(long *)(phVar12 + 0x18) != (long)(int)uVar15 + (long)local_158)) ||
     (local_158 == *(hkReferencedObject ***)(phVar12 + 0x28))) {
    local_160 = uVar6;
    hkLifoAllocator::slowBlockFree(phVar12,local_158,uVar15);
  }
  else {
    *(hkReferencedObject ***)(phVar12 + 0x18) = local_158;
  }
  local_160 = 0;
  if (-1 < (int)local_15c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_168,local_15c * 8);
  }
  local_15c = 0x80000000;
  local_168 = (hkReferencedObject **)0x0;
  uVar6 = 0;
  if (local_188 != local_178) {
    uVar6 = local_180;
  }
  uVar15 = local_170 * 8 + 0x7f & 0xffffff80;
  phVar12 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar12 + 0x10) < (int)uVar15) ||
      (*(long *)(phVar12 + 0x18) != (long)(int)uVar15 + (long)local_178)) ||
     (local_178 == *(long **)(phVar12 + 0x28))) {
    local_180 = uVar6;
    hkLifoAllocator::slowBlockFree(phVar12,local_178,uVar15);
  }
  else {
    *(long **)(phVar12 + 0x18) = local_178;
  }
  local_180 = 0;
  if (-1 < (int)local_17c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_188,local_17c * 8);
  }
  local_17c = 0x80000000;
  local_188 = (long *)0x0;
  uVar6 = 0;
  if (local_1a8 != local_198) {
    uVar6 = local_1a0;
  }
  uVar15 = local_190 * 8 + 0x7f & 0xffffff80;
  phVar12 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar12 + 0x10) < (int)uVar15) ||
      (*(long *)(phVar12 + 0x18) != (long)(int)uVar15 + (long)local_198)) ||
     (local_198 == *(hkReferencedObject ***)(phVar12 + 0x28))) {
    local_1a0 = uVar6;
    hkLifoAllocator::slowBlockFree(phVar12,local_198,uVar15);
  }
  else {
    *(hkReferencedObject ***)(phVar12 + 0x18) = local_198;
  }
  uVar7 = (ulong)local_19c;
  local_1a0 = 0;
  if (-1 < (int)local_19c) {
    uVar7 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_1a8,local_19c * 8);
  }
  uVar8 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0x18) = uVar8;
  uVar8 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(this + 0x28) = uVar8;
  uVar8 = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(this + 0x38) = uVar8;
  uVar3 = *(undefined4 *)(param_3 + 0x34);
  uVar4 = *(undefined4 *)(param_3 + 0x38);
  uVar5 = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(this + 0x44) = uVar3;
  *(undefined4 *)(this + 0x48) = uVar4;
  *(undefined4 *)(this + 0x4c) = uVar5;
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar15 = *(uint *)(param_2 + 8);
      LOCK();
      uVar6 = *(uint *)(param_2 + 8);
      bVar17 = uVar15 == uVar6;
      if (bVar17) {
        *(uint *)(param_2 + 8) = uVar15 + 1 & 0xffff | uVar15 & 0xffff0000;
        uVar6 = uVar15;
      }
      uVar7 = (ulong)uVar6;
      UNLOCK();
    } while (!bVar17);
  }
LAB_011ce9b9:
  plVar10 = *(long **)(this + 0x58);
  if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 10) != 0)) {
    do {
      uVar15 = *(uint *)(plVar10 + 1);
      LOCK();
      uVar6 = *(uint *)(plVar10 + 1);
      bVar17 = uVar15 == uVar6;
      if (bVar17) {
        *(uint *)(plVar10 + 1) = uVar15 - 1 & 0xffff | uVar15 & 0xffff0000;
        uVar6 = uVar15;
      }
      uVar7 = (ulong)uVar6;
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar15 - 1) == 0) {
      uVar7 = (**(code **)(*plVar10 + 0x20))();
    }
  }
  *(hkMeshShape **)(this + 0x58) = param_2;
  return uVar7;
}


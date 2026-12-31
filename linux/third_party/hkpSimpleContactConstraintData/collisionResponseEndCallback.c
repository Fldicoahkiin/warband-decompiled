// hkpSimpleContactConstraintData::collisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x12984a0

/* hkpSimpleContactConstraintData::collisionResponseEndCallback(hkContactPoint const&, float,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpSimpleContactConstraintData::collisionResponseEndCallback
               (hkContactPoint *param_1,float param_2,hkpSimpleConstraintInfoInitInput *param_3,
               hkpBodyVelocity *param_4,hkpSimpleConstraintInfoInitInput *param_5,
               hkpBodyVelocity *param_6)

{
  ushort uVar1;
  hkContactPoint *phVar2;
  long lVar3;
  uint uVar4;
  ushort *puVar5;
  undefined1 *local_c8;
  uint local_c0;
  uint local_bc;
  undefined1 local_b8 [136];
  
  puVar5 = *(ushort **)(*(long *)(param_1 + 0x38) + 0x20);
  if (puVar5 != (ushort *)0x0) {
    local_c8 = local_b8;
    local_c0 = 0;
    local_bc = 0x80000010;
    uVar4 = local_c0;
    if (0x1e < *puVar5) {
      do {
        local_c0 = uVar4;
        if ((local_bc & 0x3fffffff) == local_c0) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,8);
        }
        *(ushort **)(local_c8 + (long)(int)local_c0 * 8) = puVar5;
        puVar5 = *(ushort **)(puVar5 + 0xc);
        uVar4 = local_c0 + 1;
      } while (0x1e < *puVar5);
      if (-1 < (int)local_c0) {
        lVar3 = (long)(int)local_c0 * 8;
        uVar4 = local_c0;
        local_c0 = local_c0 + 1;
        do {
          phVar2 = *(hkContactPoint **)(local_c8 + lVar3);
          uVar1 = *(ushort *)phVar2;
          if (uVar1 == 0x20) {
            hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback
                      (phVar2,param_2,param_3,param_4,param_5,param_6);
          }
          else if (uVar1 < 0x21) {
            if (uVar1 == 0x1f) {
              hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback
                        (phVar2,param_2,param_3,param_4,param_5,param_6);
            }
          }
          else if (uVar1 == 0x22) {
            hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback
                      (phVar2,param_2,param_3,param_4,param_5,param_6);
          }
          else if (uVar1 == 0x24) {
            hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback
                      (phVar2,param_2,param_3,param_4,param_5,param_6);
          }
          uVar4 = uVar4 - 1;
          lVar3 = lVar3 + -8;
        } while (uVar4 != 0xffffffff);
      }
    }
    local_c0 = 0;
    if (-1 < (int)local_bc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 3);
    }
  }
  return;
}


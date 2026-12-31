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
  hkContactPoint *this;
  long lVar2;
  hkpBodyVelocity *in_R9;
  uint uVar3;
  ushort *puVar4;
  undefined1 *local_c8;
  uint local_c0;
  uint local_bc;
  undefined1 local_b8 [136];
  
  puVar4 = *(ushort **)(*(long *)(param_1 + 0x38) + 0x20);
  if (puVar4 != (ushort *)0x0) {
    local_c8 = local_b8;
    local_c0 = 0;
    local_bc = 0x80000010;
    uVar3 = local_c0;
    if (0x1e < *puVar4) {
      do {
        local_c0 = uVar3;
        if ((local_bc & 0x3fffffff) == local_c0) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,8);
        }
        *(ushort **)(local_c8 + (long)(int)local_c0 * 8) = puVar4;
        puVar4 = *(ushort **)(puVar4 + 0xc);
        uVar3 = local_c0 + 1;
      } while (0x1e < *puVar4);
      if (-1 < (int)local_c0) {
        lVar2 = (long)(int)local_c0 * 8;
        uVar3 = local_c0;
        local_c0 = local_c0 + 1;
        do {
          this = *(hkContactPoint **)(local_c8 + lVar2);
          uVar1 = *(ushort *)this;
          if (uVar1 == 0x20) {
            hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback
                      (this,param_2,param_3,param_4,param_5,param_6);
          }
          else if (uVar1 < 0x21) {
            if (uVar1 == 0x1f) {
              hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback
                        (this,(hkContactPoint *)param_3,param_2,
                         (hkpSimpleConstraintInfoInitInput *)param_4,(hkpBodyVelocity *)param_5,
                         (hkpSimpleConstraintInfoInitInput *)param_6,in_R9);
            }
          }
          else if (uVar1 == 0x22) {
            hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback
                      (this,(hkContactPoint *)param_3,param_2,
                       (hkpSimpleConstraintInfoInitInput *)param_4,(hkpBodyVelocity *)param_5,
                       (hkpSimpleConstraintInfoInitInput *)param_6,in_R9);
          }
          else if (uVar1 == 0x24) {
            hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback
                      ((hkpCenterOfMassChangerModifierConstraintAtom *)this,
                       (hkContactPoint *)param_3,param_2,(hkpSimpleConstraintInfoInitInput *)param_4
                       ,(hkpBodyVelocity *)param_5,(hkpSimpleConstraintInfoInitInput *)param_6,in_R9
                      );
          }
          uVar3 = uVar3 - 1;
          lVar2 = lVar2 + -8;
        } while (uVar3 != 0xffffffff);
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


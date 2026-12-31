// hkDataObjectUtil::toResourceWithRegistry(hkDataObject const&, hkClassNameRegistry const*, unsigned int)  Linux 0x135b410

/* hkDataObjectUtil::toResourceWithRegistry(hkDataObject const&, hkClassNameRegistry const*,
   unsigned int) */

hkPackfileData *
hkDataObjectUtil::toResourceWithRegistry
          (hkDataObject *param_1,hkClassNameRegistry *param_2,uint param_3)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  hkPackfileData *phVar1;
  hkClass *this_00;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  hkPackfileData *phVar5;
  undefined8 uVar6;
  ulong *puVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined8 local_b8;
  undefined4 local_b0;
  int local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  int local_9c;
  long local_98;
  uint local_90;
  int local_8c;
  undefined4 local_88;
  long *local_80;
  uint local_78;
  int local_74;
  undefined8 local_70;
  undefined4 local_68;
  int local_64;
  undefined8 local_60;
  undefined4 local_58;
  int local_54;
  hkClassNameRegistry *local_50;
  hkPackfileData *local_48;
  undefined4 local_40;
  uint local_3c;
  
  local_b8 = 0;
  local_b0 = 0;
  local_ac = -0x80000000;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = -0x80000000;
  local_98 = 0;
  local_90 = 0;
  local_8c = -1;
  local_88 = 0xffffffff;
  local_80 = (long *)0x0;
  local_78 = 0;
  local_74 = -1;
  local_70 = 0;
  local_68 = 0;
  local_64 = -0x80000000;
  local_60 = 0;
  local_58 = 0;
  local_54 = -0x80000000;
  if ((param_2 != (hkClassNameRegistry *)0x0) && (*(short *)(param_2 + 10) != 0)) {
    do {
      uVar11 = *(uint *)(param_2 + 8);
      LOCK();
      bVar13 = uVar11 == *(uint *)(param_2 + 8);
      if (bVar13) {
        *(uint *)(param_2 + 8) = uVar11 + 1 & 0xffff | uVar11 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar13);
  }
  local_48 = (hkPackfileData *)0x0;
  local_40 = 0;
  local_50 = param_2;
  local_3c = param_3;
  if (*(long *)param_1 == 0) {
    phVar5 = (hkPackfileData *)0x0;
  }
  else {
    phVar5 = (hkPackfileData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xa8);
    hkPackfileData::hkPackfileData(phVar5,param_2);
    if (((local_48 != (hkPackfileData *)0x0) && (phVar5 != local_48)) &&
       (*(short *)(local_48 + 10) != 0)) {
      do {
        uVar11 = *(uint *)(local_48 + 8);
        LOCK();
        bVar13 = uVar11 == *(uint *)(local_48 + 8);
        if (bVar13) {
          *(uint *)(local_48 + 8) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
      if ((short)(uVar11 - 1) == 0) {
        (**(code **)(*(long *)local_48 + 0x20))();
      }
    }
    local_48 = phVar5;
    auVar14 = Copier::deepCopyToNative((Copier *)&local_b8,param_1);
    phVar5 = local_48;
    if ((auVar14._0_8_ == (char *)0x0) || (auVar14._8_8_ == (hkClass *)0x0)) {
      if ((local_48 != (hkPackfileData *)0x0) && (*(short *)(local_48 + 10) != 0)) {
        do {
          uVar11 = *(uint *)(local_48 + 8);
          LOCK();
          bVar13 = uVar11 == *(uint *)(local_48 + 8);
          if (bVar13) {
            *(uint *)(local_48 + 8) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
        if ((short)(uVar11 - 1) == 0) {
          (**(code **)(*(long *)local_48 + 0x20))();
        }
      }
      phVar5 = (hkPackfileData *)0x0;
    }
    else {
      if (-1 < local_74) {
        iVar12 = 0;
        plVar8 = local_80;
        if (*local_80 == -1) {
          do {
            plVar8 = plVar8 + 5;
            iVar12 = iVar12 + 1;
            if (local_74 < iVar12) goto LAB_0135b640;
          } while (*plVar8 == -1);
          lVar10 = (long)iVar12;
        }
        else {
          lVar10 = 0;
        }
        this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (local_48 + 0x20);
        phVar1 = local_48 + 0x98;
        do {
          this_00 = (hkClass *)local_80[lVar10 * 5 + 3];
          uVar2 = local_80[lVar10 * 5 + 2];
          uVar6 = hkClass::getName(this_00);
          uVar11 = *(uint *)(phVar5 + 0x2c);
          if ((int)uVar11 < *(int *)(phVar5 + 0x28) * 2) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::resizeTable
                      (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11 * 2 + 2);
            uVar11 = *(uint *)(phVar5 + 0x2c);
          }
          uVar9 = (int)(uVar2 >> 4) * -0x61c8864f;
          while( true ) {
            lVar10 = (ulong)(uVar9 & uVar11) * 0x10;
            puVar7 = (ulong *)(*(long *)(phVar5 + 0x20) + lVar10);
            uVar3 = *puVar7;
            if (uVar3 == 0xffffffffffffffff) break;
            if (uVar2 == uVar3) {
              iVar4 = 0;
              goto LAB_0135b996;
            }
            uVar9 = (uVar9 & uVar11) + 1;
          }
          iVar4 = 1;
LAB_0135b996:
          *(int *)(phVar5 + 0x28) = *(int *)(phVar5 + 0x28) + iVar4;
          *puVar7 = uVar2;
          *(undefined8 *)(*(long *)(phVar5 + 0x20) + 8 + lVar10) = uVar6;
          lVar10 = hkClass::getAttribute(this_00,"hk.PostFinish");
          if (lVar10 != 0) {
            if (*(uint *)(phVar5 + 0xa0) == (*(uint *)(phVar5 + 0xa4) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x10);
            }
            puVar7 = (ulong *)((long)*(int *)(phVar5 + 0xa0) * 0x10 + *(long *)(phVar5 + 0x98));
            *puVar7 = uVar2;
            puVar7[1] = (ulong)this_00;
            *(int *)(phVar5 + 0xa0) = *(int *)(phVar5 + 0xa0) + 1;
          }
          iVar12 = iVar12 + 1;
          if (local_74 < iVar12) break;
          lVar10 = (long)iVar12;
          if (local_80[lVar10 * 5] == -1) {
            plVar8 = local_80 + lVar10 * 5 + 5;
            do {
              iVar12 = iVar12 + 1;
              if (local_74 < iVar12) goto LAB_0135b640;
              lVar10 = *plVar8;
              plVar8 = plVar8 + 5;
            } while (lVar10 == -1);
            lVar10 = (long)iVar12;
          }
        } while( true );
      }
LAB_0135b640:
      hkClass::getName(auVar14._8_8_);
      hkPackfileData::setContentsWithName(local_48,auVar14._0_8_);
      phVar5 = local_48;
      if (*(short *)(local_48 + 10) != 0) {
        do {
          uVar11 = *(uint *)(local_48 + 8);
          LOCK();
          bVar13 = uVar11 == *(uint *)(local_48 + 8);
          if (bVar13) {
            *(uint *)(local_48 + 8) = uVar11 + 1 & 0xffff | uVar11 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
        if ((local_48 != (hkPackfileData *)0x0) && (*(short *)(local_48 + 10) != 0)) {
          do {
            uVar11 = *(uint *)(local_48 + 8);
            LOCK();
            bVar13 = uVar11 == *(uint *)(local_48 + 8);
            if (bVar13) {
              *(uint *)(local_48 + 8) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
          if ((short)(uVar11 - 1) == 0) {
            (**(code **)(*(long *)local_48 + 0x20))();
          }
        }
      }
    }
  }
  local_48 = (hkPackfileData *)0x0;
  if ((local_50 != (hkClassNameRegistry *)0x0) && (*(short *)(local_50 + 10) != 0)) {
    do {
      uVar11 = *(uint *)(local_50 + 8);
      LOCK();
      bVar13 = uVar11 == *(uint *)(local_50 + 8);
      if (bVar13) {
        *(uint *)(local_50 + 8) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar11 - 1) == 0) {
      (**(code **)(*(long *)local_50 + 0x20))(local_50);
    }
  }
  local_50 = (hkClassNameRegistry *)0x0;
  local_58 = 0;
  if (-1 < local_54) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_60,local_54 << 4);
  }
  local_60 = 0;
  local_54 = 0x80000000;
  local_68 = 0;
  if (-1 < local_64) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_70,local_64 << 4);
  }
  local_70 = 0;
  local_64 = 0x80000000;
  if (-1 < local_74) {
    lVar10 = 0;
    do {
      *(undefined8 *)((long)local_80 + lVar10) = 0xffffffffffffffff;
      lVar10 = lVar10 + 0x28;
    } while (lVar10 != ((long)local_74 * 5 + 5) * 8);
  }
  local_78 = local_78 & 0x80000000;
  if (-1 < (int)local_78) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,local_80,(local_74 * 5 + 5) * 8);
  }
  local_80 = (long *)0x0;
  local_78 = 0;
  local_74 = 0xffffffff;
  if (-1 < local_8c) {
    lVar10 = 0;
    do {
      *(undefined8 *)(local_98 + lVar10) = 0xffffffffffffffff;
      lVar10 = lVar10 + 0x18;
    } while (lVar10 != ((long)local_8c * 3 + 3) * 8);
  }
  local_90 = local_90 & 0x80000000;
  if (-1 < (int)local_90) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,local_98,(local_8c * 3 + 3) * 8);
  }
  local_90 = 0;
  local_98 = 0;
  local_8c = 0xffffffff;
  local_a0 = 0;
  if (-1 < local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c * 0x18);
  }
  local_9c = 0x80000000;
  local_a8 = 0;
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac << 4);
  }
  return phVar5;
}


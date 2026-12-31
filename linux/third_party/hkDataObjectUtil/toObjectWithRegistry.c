// hkDataObjectUtil::toObjectWithRegistry(hkDataObject const&, hkClassNameRegistry const*, hkTypeInfoRegistry const*, unsigned int)  Linux 0x135bb70

/* hkDataObjectUtil::toObjectWithRegistry(hkDataObject const&, hkClassNameRegistry const*,
   hkTypeInfoRegistry const*, unsigned int) */

hkObjectResource *
hkDataObjectUtil::toObjectWithRegistry
          (hkDataObject *param_1,hkClassNameRegistry *param_2,hkTypeInfoRegistry *param_3,
          uint param_4)

{
  uint uVar1;
  hkClass *this;
  long lVar2;
  code *pcVar3;
  long lVar4;
  int iVar5;
  hkPackfileData *this_00;
  undefined8 *puVar6;
  hkObjectResource *this_01;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  hkVariant local_c8 [16];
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
  undefined8 *local_60;
  uint local_58;
  uint local_54;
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
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_54 = 0x80000000;
  if ((param_2 != (hkClassNameRegistry *)0x0) && (*(short *)(param_2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      LOCK();
      bVar12 = uVar1 == *(uint *)(param_2 + 8);
      if (bVar12) {
        *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
  }
  local_48 = (hkPackfileData *)0x0;
  local_40 = 1;
  local_50 = param_2;
  local_3c = param_4;
  this_00 = (hkPackfileData *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  hkPackfileData::hkPackfileData(this_00,(hkClassNameRegistry *)0x0);
  if (((local_48 != (hkPackfileData *)0x0) && (this_00 != local_48)) &&
     (*(short *)(local_48 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_48 + 8);
      LOCK();
      bVar12 = uVar1 == *(uint *)(local_48 + 8);
      if (bVar12) {
        *(uint *)(local_48 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)local_48 + 0x20))();
    }
  }
  local_48 = this_00;
  local_c8 = (hkVariant  [16])Copier::deepCopyToNative((Copier *)&local_b8,param_1);
  if (local_c8._0_8_ == 0) {
    *(undefined4 *)(local_48 + 0x50) = 0;
    if ((local_48 != (hkPackfileData *)0x0) && (*(short *)(local_48 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(local_48 + 8);
        LOCK();
        bVar12 = uVar1 == *(uint *)(local_48 + 8);
        if (bVar12) {
          *(uint *)(local_48 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        this_01 = (hkObjectResource *)0x0;
        (**(code **)(*(long *)local_48 + 0x20))();
        goto LAB_0135be72;
      }
    }
    this_01 = (hkObjectResource *)0x0;
  }
  else {
    if (-1 < local_74) {
      if (*local_80 == -1) {
        iVar10 = 0;
        plVar8 = local_80;
        do {
          plVar8 = plVar8 + 5;
          iVar10 = iVar10 + 1;
          if (local_74 < iVar10) goto LAB_0135bd70;
        } while (*plVar8 == -1);
        lVar9 = (long)iVar10;
      }
      else {
        iVar10 = 0;
        lVar9 = 0;
      }
      while( true ) {
        this = (hkClass *)local_80[lVar9 * 5 + 3];
        lVar2 = local_80[lVar9 * 5 + 2];
        lVar4 = local_80[lVar9 * 5 + 4];
        iVar5 = *(int *)((long)local_80 + lVar9 * 0x28 + 0x24);
        lVar9 = hkClass::getAttribute(this,"hk.PostFinish");
        if (lVar9 != 0) {
          if (local_58 == (local_54 & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_60,0x10);
          }
          local_60[(long)(int)local_58 * 2] = lVar2;
          (local_60 + (long)(int)local_58 * 2)[1] = this;
          local_58 = local_58 + 1;
        }
        if (0 < (short)lVar4) {
          if (iVar5 < 0) {
            iVar5 = hkClass::getObjectSize(this);
          }
          do {
            LOCK();
            bVar12 = *(uint *)(lVar2 + 8) == *(uint *)(lVar2 + 8);
            if (bVar12) {
              *(uint *)(lVar2 + 8) = iVar5 << 0x10 | (int)(short)lVar4;
            }
            UNLOCK();
          } while (!bVar12);
        }
        iVar10 = iVar10 + 1;
        pcVar3 = *(code **)(*(long *)param_3 + 0x30);
        uVar7 = hkClass::getName(this);
        (*pcVar3)(param_3,lVar2,uVar7);
        hkClass::hasVtable(this);
        if (local_74 < iVar10) break;
        lVar9 = (long)iVar10;
        if (local_80[lVar9 * 5] == -1) {
          plVar8 = local_80 + lVar9 * 5 + 5;
          do {
            iVar10 = iVar10 + 1;
            if (local_74 < iVar10) goto LAB_0135bd70;
            lVar9 = *plVar8;
            plVar8 = plVar8 + 5;
          } while (lVar9 == -1);
          lVar9 = (long)iVar10;
        }
      }
    }
LAB_0135bd70:
    puVar11 = local_60;
    if (local_60 < local_60 + (long)(int)local_58 * 2) {
      do {
        puVar6 = puVar11 + 1;
        uVar7 = *puVar11;
        puVar11 = puVar11 + 2;
        puVar6 = (undefined8 *)hkClass::getAttribute((hkClass *)*puVar6,"hk.PostFinish");
        (**(code **)*puVar6)(uVar7);
      } while (puVar11 < local_60 + (long)(int)local_58 * 2);
    }
    this_01 = (hkObjectResource *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkObjectResource::hkObjectResource(this_01,local_c8);
    hkObjectResource::setClassNameRegistry(this_01,local_50);
    hkObjectResource::setTypeInfoRegistry(this_01,param_3);
    *(undefined4 *)(local_48 + 0x50) = 0;
    *(undefined4 *)(local_48 + 0x60) = 0;
    *(undefined4 *)(local_48 + 0x70) = 0;
    if ((local_48 != (hkPackfileData *)0x0) && (*(short *)(local_48 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(local_48 + 8);
        LOCK();
        bVar12 = uVar1 == *(uint *)(local_48 + 8);
        if (bVar12) {
          *(uint *)(local_48 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)local_48 + 0x20))();
      }
    }
  }
LAB_0135be72:
  local_48 = (hkPackfileData *)0x0;
  if ((local_50 != (hkClassNameRegistry *)0x0) && (*(short *)(local_50 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_50 + 8);
      LOCK();
      bVar12 = uVar1 == *(uint *)(local_50 + 8);
      if (bVar12) {
        *(uint *)(local_50 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)local_50 + 0x20))();
    }
  }
  local_50 = (hkClassNameRegistry *)0x0;
  local_58 = 0;
  if (-1 < (int)local_54) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_60,local_54 << 4);
  }
  local_60 = (undefined8 *)0x0;
  local_54 = 0x80000000;
  local_68 = 0;
  if (-1 < local_64) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_70,local_64 << 4);
  }
  local_70 = 0;
  local_64 = 0x80000000;
  if (-1 < local_74) {
    lVar9 = 0;
    do {
      *(undefined8 *)((long)local_80 + lVar9) = 0xffffffffffffffff;
      lVar9 = lVar9 + 0x28;
    } while (lVar9 != ((long)local_74 * 5 + 5) * 8);
  }
  local_78 = local_78 & 0x80000000;
  if (-1 < (int)local_78) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,local_80,(local_74 * 5 + 5) * 8);
  }
  local_78 = 0;
  local_80 = (long *)0x0;
  local_74 = 0xffffffff;
  if (-1 < local_8c) {
    lVar9 = 0;
    do {
      *(undefined8 *)(local_98 + lVar9) = 0xffffffffffffffff;
      lVar9 = lVar9 + 0x18;
    } while (lVar9 != ((long)local_8c * 3 + 3) * 8);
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
  return this_01;
}


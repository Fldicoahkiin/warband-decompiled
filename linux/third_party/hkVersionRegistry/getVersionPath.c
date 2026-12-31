// hkVersionRegistry::getVersionPath(char const*, char const*, hkArray<hkVersionRegistry::Updater const*, hkContainerTempAllocator>&) const  Linux 0x11abae0

/* hkVersionRegistry::getVersionPath(char const*, char const*, hkArray<hkVersionRegistry::Updater
   const*, hkContainerTempAllocator>&) const */

undefined8 __thiscall
hkVersionRegistry::getVersionPath
          (hkVersionRegistry *this,char *param_1,char *param_2,hkArray *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long local_a0;
  long local_90;
  uint local_80;
  long local_78;
  int local_70;
  int local_6c;
  long local_68;
  uint local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  uint local_4c;
  long local_48;
  uint local_40;
  uint local_3c;
  
  uVar5 = hkString::strCmp(param_1,param_2);
  if ((int)uVar5 == 0) {
    return uVar5;
  }
  iVar10 = *(int *)(this + 0x18);
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar10) {
    iVar3 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar10 <= iVar3) {
      iVar10 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar10,8);
    iVar10 = *(int *)(this + 0x18);
  }
  local_70 = 0;
  local_78 = 0;
  local_6c = -0x80000000;
  if (iVar10 < 1) {
    puVar8 = (undefined4 *)0x0;
    local_70 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_78,iVar10,4);
    puVar8 = (undefined4 *)(local_78 + (long)local_70 * 4);
  }
  uVar9 = iVar10 - local_70;
  if (0 < (int)uVar9) {
    uVar12 = -(((uint)puVar8 & 0xf) >> 2) & 3;
    if (uVar9 < uVar12) {
      uVar12 = uVar9;
    }
    if (uVar9 < 7) {
      uVar12 = uVar9;
    }
    uVar2 = 0;
    puVar7 = puVar8;
    if (uVar12 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar7 = 0xffffffff;
        puVar7 = puVar7 + 1;
      } while (uVar2 < uVar12);
      if (uVar12 == uVar9) goto LAB_011abc21;
    }
    uVar13 = uVar9 - uVar12 >> 2;
    if (uVar13 != 0) {
      puVar7 = puVar8 + uVar12;
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *puVar7 = 0xffffffff;
        puVar7[1] = 0xffffffff;
        puVar7[2] = 0xffffffff;
        puVar7[3] = 0xffffffff;
        puVar7 = puVar7 + 4;
      } while (uVar6 < uVar13);
      uVar2 = uVar2 + uVar13 * 4;
      if (uVar9 - uVar12 == uVar13 * 4) goto LAB_011abc21;
    }
    puVar8 = puVar8 + (int)uVar2;
    do {
      uVar2 = uVar2 + 1;
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 1;
    } while ((int)uVar2 < (int)uVar9);
  }
LAB_011abc21:
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_70 = iVar10;
  if (*(int *)(this + 0x18) < 1) {
    local_58 = 0;
    local_50 = 0;
    local_4c = 0x80000000;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_68,
               *(int *)(this + 0x18),4);
    local_58 = 0;
    local_50 = 0;
    local_4c = 0x80000000;
    if ((0 < *(int *)(this + 0x18)) &&
       (hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_58,
                   *(int *)(this + 0x18),4), 0 < *(int *)(this + 0x18))) {
      lVar11 = 0;
      iVar10 = 0;
      do {
        while (iVar3 = hkString::strCmp(param_2,*(char **)(*(long *)(*(long *)(this + 0x10) + lVar11
                                                                    ) + 8)), iVar3 == 0) {
          iVar3 = hkString::strCmp(param_1,(char *)**(undefined8 **)
                                                     (*(long *)(this + 0x10) + lVar11));
          if (iVar3 == 0) {
            uVar9 = *(uint *)(param_3 + 8);
            lVar14 = *(long *)(this + 0x10);
            if (uVar9 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,8);
              uVar9 = *(uint *)(param_3 + 8);
            }
            uVar5 = 0;
            *(undefined8 *)(*(long *)param_3 + (long)(int)uVar9 * 8) =
                 *(undefined8 *)(lVar11 + lVar14);
            *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
            goto LAB_011ac0eb;
          }
          if (local_50 == (local_4c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_58,4);
          }
          lVar11 = lVar11 + 8;
          *(int *)(local_58 + (long)(int)local_50 * 4) = iVar10;
          iVar10 = iVar10 + 1;
          iVar3 = *(int *)(this + 0x18);
          local_50 = local_50 + 1;
          if (iVar3 <= iVar10) goto LAB_011abd49;
        }
        if (local_60 == (local_5c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_68,4);
        }
        lVar11 = lVar11 + 8;
        *(int *)(local_68 + (long)(int)local_60 * 4) = iVar10;
        iVar10 = iVar10 + 1;
        iVar3 = *(int *)(this + 0x18);
        local_60 = local_60 + 1;
      } while (iVar10 < iVar3);
LAB_011abd49:
      local_40 = 0;
      local_48 = 0;
      local_3c = 0x80000000;
      if (0 < iVar3) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar3,4);
      }
      goto LAB_011abe2c;
    }
  }
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
LAB_011abe2c:
  if (local_50 != 0) {
    bVar1 = false;
    lVar11 = local_48;
    do {
      local_48 = lVar11;
      local_80 = local_60 - 1;
      lVar11 = local_58;
      if (-1 < (int)local_80) {
        local_90 = (long)(int)local_80 << 2;
        do {
          iVar10 = *(int *)(local_68 + local_90);
          if (0 < (int)local_50) {
            local_a0 = (long)iVar10;
            lVar14 = 0;
LAB_011abeb7:
            iVar3 = *(int *)(lVar11 + lVar14 * 4);
            iVar4 = hkString::strCmp(*(char **)(*(long *)(*(long *)(this + 0x10) + local_a0 * 8) + 8
                                               ),
                                     (char *)**(undefined8 **)
                                               (*(long *)(this + 0x10) + (long)iVar3 * 8));
            if (iVar4 != 0) goto LAB_011abea0;
            *(int *)(local_78 + local_a0 * 4) = iVar3;
            iVar3 = hkString::strCmp((char *)**(undefined8 **)
                                               (*(long *)(this + 0x10) + local_a0 * 8),param_1);
            if (iVar3 != 0) {
              if (local_40 == (local_3c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,4);
              }
              *(int *)(local_48 + (long)(int)local_40 * 4) = iVar10;
              local_40 = local_40 + 1;
              local_60 = local_60 - 1;
              if (local_80 != local_60) {
                *(undefined4 *)(local_68 + local_90) =
                     *(undefined4 *)(local_68 + (long)(int)local_60 * 4);
              }
              goto LAB_011abea0;
            }
            if (iVar10 != -1) {
              uVar9 = *(uint *)(param_3 + 8);
              do {
                lVar11 = *(long *)(this + 0x10);
                if ((*(uint *)(param_3 + 0xc) & 0x3fffffff) == uVar9) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,8);
                  uVar9 = *(uint *)(param_3 + 8);
                }
                *(undefined8 *)(*(long *)param_3 + (long)(int)uVar9 * 8) =
                     *(undefined8 *)(lVar11 + local_a0 * 8);
                uVar9 = *(int *)(param_3 + 8) + 1;
                *(uint *)(param_3 + 8) = uVar9;
                iVar10 = *(int *)(local_78 + local_a0 * 4);
                local_a0 = (long)iVar10;
              } while (iVar10 != -1);
            }
            uVar9 = local_3c;
            lVar11 = local_48;
            if (bVar1) {
              local_48 = local_58;
              local_58 = lVar11;
              local_50 = local_40;
              local_3c = local_4c;
              local_4c = uVar9;
            }
            uVar5 = 0;
            goto LAB_011ac0b9;
          }
LAB_011abf58:
          local_80 = local_80 - 1;
          local_90 = local_90 + -4;
        } while (local_80 != 0xffffffff);
      }
      uVar12 = local_3c;
      local_50 = local_40;
      uVar9 = local_4c;
      local_40 = 0;
      bVar1 = (bool)(bVar1 ^ 1);
      local_58 = local_48;
      local_4c = local_3c;
      local_3c = uVar9;
    } while (local_50 != 0);
    if (bVar1) {
      local_50 = 0;
      local_58 = lVar11;
      local_4c = uVar9;
      local_3c = uVar12;
    }
    else {
      local_48 = lVar11;
    }
  }
  uVar5 = 1;
LAB_011ac0b9:
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_48,local_3c << 2);
  }
  local_48 = 0;
  local_3c = 0x80000000;
LAB_011ac0eb:
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_58,local_4c << 2);
  }
  local_4c = 0x80000000;
  local_58 = 0;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_68,local_5c << 2);
  }
  local_5c = 0x80000000;
  local_68 = 0;
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_78,local_6c << 2);
  }
  return uVar5;
LAB_011abea0:
  iVar3 = (int)lVar14;
  lVar14 = lVar14 + 1;
  lVar11 = local_58;
  if ((int)local_50 <= iVar3 + 1) goto LAB_011abf58;
  goto LAB_011abeb7;
}


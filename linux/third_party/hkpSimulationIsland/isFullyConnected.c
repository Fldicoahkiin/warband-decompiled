// hkpSimulationIsland::isFullyConnected(hkUnionFind&)  Linux 0x1299650

/* hkpSimulationIsland::isFullyConnected(hkUnionFind&) */

undefined8 __thiscall
hkpSimulationIsland::isFullyConnected(hkpSimulationIsland *this,hkUnionFind *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ushort uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long local_a0;
  undefined1 *local_98;
  int local_90;
  int local_8c;
  undefined1 local_88 [88];
  
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_a0 = 0;
  iVar7 = *(int *)(this + 0x68);
  if (0 < iVar7) {
    do {
      lVar9 = *(long *)(*(long *)(this + 0x60) + local_a0);
      if (0 < *(int *)(lVar9 + 0x98)) {
        lVar6 = 0;
        iVar7 = 0;
        do {
          lVar3 = *(long *)(*(long *)(lVar9 + 0x90) + 8 + lVar6);
          lVar3 = lVar3 + *(char *)(lVar3 + 0x20);
          if ((*(char *)(lVar3 + 0x15c) != '\x05') &&
             (hkUnionFind::addEdge(param_1,iVar8,(uint)*(ushort *)(lVar3 + 0xf4)),
             *(int *)(param_1 + 8) + *(int *)**(undefined8 **)param_1 == 0)) {
            return 1;
          }
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 0x10;
        } while (iVar7 < *(int *)(lVar9 + 0x98));
        iVar7 = *(int *)(this + 0x68);
      }
      local_a0 = local_a0 + 8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
    if (0 < iVar7) {
      lVar9 = 0;
      iVar8 = 0;
      do {
        lVar6 = *(long *)(*(long *)(this + 0x60) + lVar9);
        uVar5 = *(ushort *)(lVar6 + 0x100);
        if (uVar5 != 0) {
          lVar3 = 0;
          iVar7 = 0;
          do {
            lVar4 = *(long *)(lVar6 + 0xf8) + lVar3;
            lVar2 = *(long *)(lVar4 + 8);
            if ((*(char *)(lVar2 + 0x15c) != '\x05') &&
               (lVar4 = *(long *)(lVar4 + 0x10), *(char *)(lVar4 + 0x15c) != '\x05')) {
              hkUnionFind::addEdge
                        (param_1,(uint)*(ushort *)(lVar2 + 0xf4),(uint)*(ushort *)(lVar4 + 0xf4));
              if (*(int *)(param_1 + 8) + *(int *)**(undefined8 **)param_1 == 0) {
                return 1;
              }
              uVar5 = *(ushort *)(lVar6 + 0x100);
            }
            iVar7 = iVar7 + 1;
            lVar3 = lVar3 + 0x50;
          } while (iVar7 < (int)(uint)uVar5);
          iVar7 = *(int *)(this + 0x68);
        }
        iVar8 = iVar8 + 1;
        lVar9 = lVar9 + 8;
      } while (iVar8 < iVar7);
    }
  }
  local_98 = local_88;
  lVar9 = 0;
  local_8c = -0x7ffffff6;
  if (0 < *(int *)(this + 0x50)) {
    do {
      plVar1 = (long *)(*(long *)(this + 0x48) + lVar9 * 8);
      if (*plVar1 != 0) {
        local_90 = 0;
        lVar6 = 0;
        plVar1 = (long *)*plVar1;
        (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
        iVar7 = 0;
        if (0 < local_90) {
          do {
            if ((*(char *)(*(long *)(local_98 + lVar6) + 0x15c) != '\x05') &&
               (iVar8 = iVar7 + 1, iVar7 != -1)) {
              if (iVar8 < local_90) {
                lVar3 = (long)iVar8 << 3;
                do {
                  if ((*(char *)(*(long *)(local_98 + lVar3) + 0x15c) != '\x05') &&
                     (hkUnionFind::addEdge
                                (param_1,(uint)*(ushort *)(*(long *)(local_98 + lVar6) + 0xf4),
                                 (uint)*(ushort *)(*(long *)(local_98 + lVar3) + 0xf4)),
                     *(int *)(param_1 + 8) + *(int *)**(undefined8 **)param_1 == 0)) {
                    local_90 = 0;
                    if (-1 < local_8c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
                    }
                    return 1;
                  }
                  iVar8 = iVar8 + 1;
                  lVar3 = lVar3 + 8;
                } while (iVar8 < local_90);
              }
              break;
            }
            iVar7 = iVar7 + 1;
            lVar6 = lVar6 + 8;
          } while (iVar7 < local_90);
        }
      }
      iVar7 = (int)lVar9;
      lVar9 = lVar9 + 1;
    } while (iVar7 + 1 < *(int *)(this + 0x50));
    local_90 = 0;
    if (-1 < local_8c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
    }
  }
  return CONCAT71((int7)((ulong)**(undefined8 **)param_1 >> 8),
                  *(int *)(param_1 + 8) + *(int *)**(undefined8 **)param_1 == 0);
}


// hkcdPlanarSolid::invertNodeLabels(hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>)  Linux 0x114f1b0

/* hkcdPlanarSolid::invertNodeLabels(hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::NodeIdDiscriminant>) */

void __thiscall hkcdPlanarSolid::invertNodeLabels(hkcdPlanarSolid *this,int param_2)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined2 local_58 [8];
  int *local_48;
  uint local_40;
  uint local_3c;
  
  local_58[0] = 0;
  local_58[1] = 2;
  local_58[2] = 1;
  local_58[3] = 3;
  local_40 = 0;
  local_48 = (int *)0x0;
  local_3c = 0x80000000;
  hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
  local_48[(int)local_40] = param_2;
  uVar5 = (ulong)(local_40 + 1);
LAB_0114f250:
  do {
    local_40 = (uint)uVar5;
    while( true ) {
      if (local_40 == 0) {
        local_40 = 0;
        if (-1 < (int)local_3c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
        }
        return;
      }
      local_40 = (int)uVar5 + -1;
      uVar5 = 0;
      iVar3 = *local_48;
      if (local_40 != 0) {
        *local_48 = local_48[(int)local_40];
        uVar5 = (ulong)(int)local_40;
      }
      lVar1 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)iVar3 * 0x28;
      uVar2 = *(ushort *)(lVar1 + 0x24);
      if ((ushort)(uVar2 - 1) < 2) break;
      if (uVar2 == 3) goto LAB_0114f250;
      uVar4 = *(ulong *)(lVar1 + 0x18);
      if (uVar4 != 0xffffff00000000) {
        if ((uVar4 & 0x80000000000000) == 0) {
          *(ulong *)(lVar1 + 0x18) = uVar4 | 0x80000000000000;
        }
        else {
          *(ulong *)(lVar1 + 0x18) = uVar4 & 0xff7fffffffffffff;
        }
      }
      if ((local_3c & 0x3fffffff) == (uint)uVar5) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
        uVar5 = (ulong)(int)local_40;
      }
      local_48[uVar5] = *(int *)(lVar1 + 4);
      local_40 = local_40 + 1;
      if (local_40 == (local_3c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
      }
      local_48[(int)local_40] = *(int *)(lVar1 + 8);
      local_40 = local_40 + 1;
      uVar5 = (ulong)local_40;
    }
    *(undefined2 *)(lVar1 + 0x24) = local_58[uVar2];
  } while( true );
}


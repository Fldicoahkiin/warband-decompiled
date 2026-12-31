// hkLs_backstepAndFreezeEntireIsland(float, hkpSimulationIsland*, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x124e9b0

/* hkLs_backstepAndFreezeEntireIsland(float, hkpSimulationIsland*, hkFixedArray<unsigned char>&,
   hkArray<hkpEntity*, hkContainerHeapAllocator>&) */

void hkLs_backstepAndFreezeEntireIsland
               (float param_1,hkpSimulationIsland *param_2,hkFixedArray *param_3,hkArray *param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  
  lVar4 = 0;
  if (0 < *(int *)(param_2 + 0x68)) {
    do {
      lVar2 = *(long *)(*(long *)(param_2 + 0x60) + lVar4 * 8);
      hkSweptTransformUtil::backStepMotionState(param_1,(hkMotionState *)(lVar2 + 0x170));
      if (*(char *)(*(long *)param_3 + lVar4) != '\x10') {
        uVar1 = *(uint *)(param_4 + 8);
        if (uVar1 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
          uVar1 = *(uint *)(param_4 + 8);
        }
        *(long *)(*(long *)param_4 + (long)(int)uVar1 * 8) = lVar2;
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
        *(undefined1 *)(*(long *)param_3 + lVar4) = 0x10;
      }
      *(undefined8 *)(lVar2 + 0x1b0) = *(undefined8 *)(lVar2 + 0x1c0);
      *(undefined8 *)(lVar2 + 0x1b8) = *(undefined8 *)(lVar2 + 0x1c8);
      *(undefined8 *)(lVar2 + 0x1d0) = *(undefined8 *)(lVar2 + 0x1e0);
      *(undefined8 *)(lVar2 + 0x1d8) = *(undefined8 *)(lVar2 + 0x1e8);
      *(float *)(lVar2 + 0x1bc) = param_1;
      fVar5 = (float)hkpWorld::getCurrentPsiTime(*(hkpWorld **)(param_2 + 0x20));
      iVar3 = (int)lVar4;
      lVar4 = lVar4 + 1;
      *(float *)(lVar2 + 0x1cc) = 1.0 / (fVar5 - param_1);
    } while (iVar3 + 1 < *(int *)(param_2 + 0x68));
  }
  return;
}


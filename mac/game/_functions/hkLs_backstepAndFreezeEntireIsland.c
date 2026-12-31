// hkLs_backstepAndFreezeEntireIsland(float, hkpSimulationIsland*, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007df520

void FUN_1007df520(float param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  
  if (0 < *(int *)(param_2 + 0x68)) {
    lVar3 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_2 + 0x60) + lVar3 * 8);
      FUN_100802ac0(param_1,lVar1 + 0x170);
      if (*(char *)(*param_3 + lVar3) != '\x10') {
        uVar2 = *(uint *)(param_4 + 1);
        if (uVar2 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_4,8);
          uVar2 = *(uint *)(param_4 + 1);
        }
        *(long *)(*param_4 + (long)(int)uVar2 * 8) = lVar1;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
        *(undefined1 *)(*param_3 + lVar3) = 0x10;
      }
      *(undefined8 *)(lVar1 + 0x1b0) = *(undefined8 *)(lVar1 + 0x1c0);
      *(undefined8 *)(lVar1 + 0x1b8) = *(undefined8 *)(lVar1 + 0x1c8);
      *(undefined8 *)(lVar1 + 0x1d0) = *(undefined8 *)(lVar1 + 0x1e0);
      *(undefined8 *)(lVar1 + 0x1d8) = *(undefined8 *)(lVar1 + 0x1e8);
      *(float *)(lVar1 + 0x1bc) = param_1;
      fVar4 = (float)FUN_1007bfd70(*(undefined8 *)(param_2 + 0x20));
      *(float *)(lVar1 + 0x1cc) = 1.0 / (fVar4 - param_1);
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_2 + 0x68));
  }
  return;
}


// hkLs_backstepAndFreezeEntireIsland(float, hkpSimulationIsland*, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x71bb00

void FUN_0071bb00(float param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_2 + 0x4c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x48) + iVar2 * 4);
      FUN_00757c40(param_1,iVar1 + 0xf0);
      if (*(char *)(iVar2 + *param_3) != '\x10') {
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_00645410(param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar1;
        param_4[1] = param_4[1] + 1;
        *(undefined1 *)(iVar2 + *param_3) = 0x10;
      }
      *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(iVar1 + 0x140);
      *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(iVar1 + 0x144);
      *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(iVar1 + 0x148);
      *(undefined4 *)(iVar1 + 0x13c) = *(undefined4 *)(iVar1 + 0x14c);
      *(undefined4 *)(iVar1 + 0x150) = *(undefined4 *)(iVar1 + 0x160);
      *(undefined4 *)(iVar1 + 0x154) = *(undefined4 *)(iVar1 + 0x164);
      *(undefined4 *)(iVar1 + 0x158) = *(undefined4 *)(iVar1 + 0x168);
      *(undefined4 *)(iVar1 + 0x15c) = *(undefined4 *)(iVar1 + 0x16c);
      *(float *)(iVar1 + 0x13c) = param_1;
      fVar3 = (float10)FUN_006a4cc0();
      iVar2 = iVar2 + 1;
      *(float *)(iVar1 + 0x14c) = (float)((float10)1 / (fVar3 - (float10)param_1));
    } while (iVar2 < *(int *)(param_2 + 0x4c));
  }
  return;
}


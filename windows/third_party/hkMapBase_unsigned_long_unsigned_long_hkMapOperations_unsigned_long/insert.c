// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::insert(hkMemoryAllocator&, unsigned long, unsigned long)  Windows 0x6555a0

void __thiscall FUN_006555a0(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[2] < param_1[1] * 2) {
    FUN_00655b80(param_1[2] * 2 + 2);
  }
  iVar1 = *param_1;
  uVar4 = (param_2 >> 4) * -0x61c8864f & param_1[2];
  iVar2 = *(int *)(iVar1 + uVar4 * 8);
  iVar3 = 1;
  do {
    if (iVar2 == -1) {
LAB_006555fb:
      param_1[1] = param_1[1] + iVar3;
      *(uint *)(iVar1 + uVar4 * 8) = param_2;
      *(undefined4 *)(*param_1 + 4 + uVar4 * 8) = param_3;
      return;
    }
    if (*(uint *)(iVar1 + uVar4 * 8) == param_2) {
      iVar3 = 0;
      goto LAB_006555fb;
    }
    uVar4 = uVar4 + 1 & param_1[2];
    iVar2 = *(int *)(iVar1 + uVar4 * 8);
  } while( true );
}


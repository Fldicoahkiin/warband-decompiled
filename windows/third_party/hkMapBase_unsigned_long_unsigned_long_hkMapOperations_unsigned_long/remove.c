// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::remove(Dummy*)  Windows 0x655950

void __thiscall FUN_00655950(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = *param_1;
  param_1[1] = param_1[1] + -1;
  *(undefined4 *)(param_2 * 0x10 + iVar1) = 0xffffffff;
  *(undefined4 *)(param_2 * 0x10 + 4 + iVar1) = 0xffffffff;
  uVar7 = param_1[2];
  uVar3 = param_2;
  do {
    uVar3 = uVar7 + uVar3 & uVar7;
  } while ((*(uint *)(uVar3 * 0x10 + *param_1) & *(uint *)(uVar3 * 0x10 + 4 + *param_1)) !=
           0xffffffff);
  uVar4 = uVar3 + 1 & uVar7;
  uVar3 = param_2;
  while( true ) {
    iVar1 = *param_1;
    uVar3 = uVar3 + 1 & uVar7;
    iVar5 = uVar3 * 0x10;
    uVar2 = *(uint *)(iVar1 + 4 + iVar5);
    if ((*(uint *)(iVar1 + iVar5) & uVar2) == 0xffffffff) break;
    uVar7 = (*(uint *)(iVar1 + iVar5) >> 4) * -0x61c8864f & uVar7;
    if ((((uVar3 < uVar4) || (uVar7 <= param_2)) &&
        ((param_2 <= uVar3 || ((uVar7 <= param_2 && (uVar3 < uVar7)))))) &&
       ((uVar7 <= param_2 || (uVar4 <= uVar7)))) {
      iVar6 = param_2 * 0x10;
      *(undefined4 *)(iVar6 + iVar1) = *(undefined4 *)(iVar1 + iVar5);
      *(uint *)(iVar6 + 4 + iVar1) = uVar2;
      iVar1 = *param_1;
      *(undefined4 *)(iVar6 + 8 + iVar1) = *(undefined4 *)(iVar1 + 8 + iVar5);
      *(undefined4 *)(iVar6 + 0xc + iVar1) = *(undefined4 *)(iVar1 + 0xc + iVar5);
      iVar1 = *param_1;
      *(undefined4 *)(iVar5 + iVar1) = 0xffffffff;
      *(undefined4 *)(iVar5 + 4 + iVar1) = 0xffffffff;
      param_2 = uVar3;
    }
    uVar7 = param_1[2];
  }
  return;
}


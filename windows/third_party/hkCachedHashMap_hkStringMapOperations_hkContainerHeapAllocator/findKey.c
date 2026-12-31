// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findKey(unsigned long) const  Windows 0x756120

uint __thiscall FUN_00756120(int *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  
  cVar5 = *param_2;
  uVar3 = 0;
  if (cVar5 != '\0') {
    pcVar6 = param_2;
    do {
      iVar4 = (int)cVar5;
      cVar5 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      uVar3 = iVar4 + uVar3 * 0x1f;
    } while (cVar5 != '\0');
  }
  iVar4 = *param_1;
  uVar1 = param_1[2];
  uVar7 = uVar1 & uVar3 & 0x7fffffff;
  uVar2 = *(uint *)(iVar4 + uVar7 * 4);
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return param_1[2] + 1;
    }
    if ((uVar2 == (uVar3 & 0x7fffffff)) &&
       (iVar4 = FUN_00650150(param_2,*(undefined4 *)(iVar4 + 4 + (uVar1 + uVar7) * 4)), iVar4 == 0))
    break;
    uVar1 = param_1[2];
    iVar4 = *param_1;
    uVar7 = uVar7 + 1 & uVar1;
    uVar2 = *(uint *)(iVar4 + uVar7 * 4);
  }
  return uVar7;
}


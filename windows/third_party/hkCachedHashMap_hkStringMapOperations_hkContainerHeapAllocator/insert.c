// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::insert(unsigned long, unsigned long)  Windows 0x756070

void __thiscall FUN_00756070(int *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  
  cVar4 = *param_2;
  uVar2 = 0;
  if (cVar4 != '\0') {
    pcVar5 = param_2;
    do {
      iVar3 = (int)cVar4;
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      uVar2 = iVar3 + uVar2 * 0x1f;
    } while (cVar4 != '\0');
  }
  uVar2 = uVar2 & 0x7fffffff;
  if (param_1[2] < param_1[1] * 2) {
    FUN_007562c0(param_1[2] * 2 + 2);
  }
  uVar1 = param_1[2];
  uVar6 = uVar1 & uVar2;
  iVar3 = *(int *)(*param_1 + uVar6 * 4);
  while (iVar3 != -1) {
    if ((*(uint *)(*param_1 + uVar6 * 4) == uVar2) &&
       (iVar3 = FUN_00650150(param_2,*(undefined4 *)(*param_1 + 4 + (uVar1 + uVar6) * 4)),
       iVar3 == 0)) goto LAB_007560f3;
    uVar1 = param_1[2];
    uVar6 = uVar6 + 1 & uVar1;
    iVar3 = *(int *)(*param_1 + uVar6 * 4);
  }
  param_1[1] = param_1[1] + 1;
LAB_007560f3:
  *(uint *)(*param_1 + uVar6 * 4) = uVar2;
  *(char **)(*param_1 + 4 + (param_1[2] + uVar6) * 4) = param_2;
  *(undefined4 *)(*param_1 + (uVar6 + 2 + param_1[2] * 2) * 4) = param_3;
  return;
}


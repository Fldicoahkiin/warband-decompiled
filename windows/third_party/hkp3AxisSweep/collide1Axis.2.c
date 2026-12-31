// hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x723c90

void FUN_00723c90(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  ushort *puVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  
  param_3 = param_3 + -1;
  if (0 < param_3) {
    do {
      uVar3 = *(ushort *)((int)param_2 + 10);
      uVar4 = *(ushort *)(param_2 + 6);
      piVar5 = param_2 + 4;
      while (uVar4 < uVar3) {
        if ((((piVar5[1] - *param_2 | param_2[1] - *piVar5) & 0x80008000U) == 0) &&
           ((*(byte *)(piVar5 + 3) & 1) == 0)) {
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_00645410(param_4,8);
          }
          piVar2 = (int *)(*param_4 + param_4[1] * 8);
          param_4[1] = param_4[1] + 1;
          *piVar2 = param_2[3];
          piVar2[1] = piVar5[3];
        }
        puVar1 = (ushort *)(piVar5 + 6);
        piVar5 = piVar5 + 4;
        uVar4 = *puVar1;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 4;
    } while (0 < param_3);
  }
  return;
}


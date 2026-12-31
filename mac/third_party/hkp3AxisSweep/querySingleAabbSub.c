// hkp3AxisSweep::querySingleAabbSub(hkpBroadPhaseHandle*, unsigned int const*, hkp3AxisSweep::hkpBpNode&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*, hkpBroadPhaseCastCollector*) const  macOS 0x1008746b0

int * FUN_1008746b0(long param_1,undefined8 param_2,uint *param_3,int *param_4,int param_5,
                   long *param_6,long *param_7,long *param_8)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  uVar4 = *(int *)(param_1 + 0xb8) >> 5;
  piVar6 = (int *)(ulong)uVar4;
  if (-1 < (int)uVar4) {
    puVar1 = param_3 + (int)(uVar4 + 1);
    piVar6 = (int *)(*(long *)(param_1 + 0xb0) + 0x30);
    do {
      piVar7 = piVar6;
      for (uVar4 = *param_3; uVar4 != 0; uVar4 = uVar4 >> 4) {
        if ((uVar4 & 0xf) != 0) {
          if ((((uVar4 & 1) != 0) &&
              (((param_4[1] - piVar7[-0xc] | piVar7[-0xb] - *param_4) & 0x80008000U) == 0)) &&
             (uVar2 = *(ulong *)(piVar7 + -8), (uVar2 & 1) == 0)) {
            if (param_5 == 1) {
              *(int **)(*param_7 + (long)(int)param_7[1] * 8) = piVar7 + -0xc;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
            else if (param_5 == 0) {
              uVar5 = *(uint *)(param_6 + 1);
              if (uVar5 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_6,0x10);
                uVar5 = *(uint *)(param_6 + 1);
              }
              lVar3 = *param_6;
              *(undefined8 *)(lVar3 + (long)(int)uVar5 * 0x10) = param_2;
              *(ulong *)(lVar3 + 8 + (long)(int)uVar5 * 0x10) = uVar2;
              *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            }
            else {
              (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
            }
          }
          if ((((uVar4 & 2) != 0) &&
              (((param_4[1] - piVar7[-6] | piVar7[-5] - *param_4) & 0x80008000U) == 0)) &&
             (uVar2 = *(ulong *)(piVar7 + -2), (uVar2 & 1) == 0)) {
            if (param_5 == 1) {
              *(int **)(*param_7 + (long)(int)param_7[1] * 8) = piVar7 + -6;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
            else if (param_5 == 0) {
              uVar5 = *(uint *)(param_6 + 1);
              if (uVar5 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_6,0x10);
                uVar5 = *(uint *)(param_6 + 1);
              }
              lVar3 = *param_6;
              *(undefined8 *)(lVar3 + (long)(int)uVar5 * 0x10) = param_2;
              *(ulong *)(lVar3 + 8 + (long)(int)uVar5 * 0x10) = uVar2;
              *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            }
            else {
              (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
            }
          }
          if ((((uVar4 & 4) != 0) &&
              (((param_4[1] - *piVar7 | piVar7[1] - *param_4) & 0x80008000U) == 0)) &&
             (uVar2 = *(ulong *)(piVar7 + 4), (uVar2 & 1) == 0)) {
            if (param_5 == 1) {
              *(int **)(*param_7 + (long)(int)param_7[1] * 8) = piVar7;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
            else if (param_5 == 0) {
              uVar5 = *(uint *)(param_6 + 1);
              if (uVar5 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_6,0x10);
                uVar5 = *(uint *)(param_6 + 1);
              }
              lVar3 = *param_6;
              *(undefined8 *)(lVar3 + (long)(int)uVar5 * 0x10) = param_2;
              *(ulong *)(lVar3 + 8 + (long)(int)uVar5 * 0x10) = uVar2;
              *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            }
            else {
              (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
            }
          }
          if ((((uVar4 & 8) != 0) &&
              (((param_4[1] - piVar7[6] | piVar7[7] - *param_4) & 0x80008000U) == 0)) &&
             (uVar2 = *(ulong *)(piVar7 + 10), (uVar2 & 1) == 0)) {
            if (param_5 == 1) {
              *(int **)(*param_7 + (long)(int)param_7[1] * 8) = piVar7 + 6;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
            else if (param_5 == 0) {
              uVar5 = *(uint *)(param_6 + 1);
              if (uVar5 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_6,0x10);
                uVar5 = *(uint *)(param_6 + 1);
              }
              lVar3 = *param_6;
              *(undefined8 *)(lVar3 + (long)(int)uVar5 * 0x10) = param_2;
              *(ulong *)(lVar3 + 8 + (long)(int)uVar5 * 0x10) = uVar2;
              *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            }
            else {
              (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
            }
          }
        }
        piVar7 = piVar7 + 0x18;
      }
      param_3 = param_3 + 1;
      piVar6 = piVar6 + 0xc0;
    } while (param_3 < puVar1);
  }
  return piVar6;
}


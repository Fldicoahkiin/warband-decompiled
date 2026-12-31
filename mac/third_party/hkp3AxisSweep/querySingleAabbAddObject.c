// hkp3AxisSweep::querySingleAabbAddObject(hkpBroadPhaseHandle*, int, unsigned int const*, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  macOS 0x1008711d0

void FUN_1008711d0(long param_1,undefined8 param_2,undefined2 param_3,uint *param_4,int *param_5,
                  long *param_6)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  ulong uVar9;
  
  iVar4 = *(int *)(param_1 + 0xb8) >> 5;
  if (-1 < iVar4) {
    puVar1 = param_4 + (iVar4 + 1);
    piVar5 = *(int **)(param_1 + 0xb0);
    do {
      uVar8 = *param_4;
      piVar7 = piVar5;
      while (uVar8 != 0) {
        if ((char)uVar8 == '\0') {
          piVar7 = piVar7 + 0x30;
          uVar8 = uVar8 >> 8;
        }
        else {
          if (((uVar8 & 1) != 0) &&
             (((param_5[1] - *piVar7 | piVar7[1] - *param_5) & 0x80008000U) == 0)) {
            uVar9 = *(ulong *)(piVar7 + 4);
            if ((uVar9 & 1) == 0) {
              uVar6 = *(uint *)(param_6 + 1);
              if (uVar6 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_6,0x10);
                uVar6 = *(uint *)(param_6 + 1);
              }
              lVar2 = *param_6;
              *(undefined8 *)(lVar2 + (long)(int)uVar6 * 0x10) = param_2;
              *(ulong *)(lVar2 + 8 + (long)(int)uVar6 * 0x10) = uVar9;
              *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            }
            else {
              lVar3 = *(long *)(param_1 + 0xf8);
              uVar9 = uVar9 & 0xfffffffffffffffe;
              lVar2 = lVar3 + uVar9;
              uVar6 = *(uint *)(lVar3 + 0x10 + uVar9);
              if (uVar6 == (*(uint *)(lVar3 + 0x14 + uVar9) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,lVar3 + 8 + uVar9,2);
                uVar6 = *(uint *)(lVar2 + 0x10);
              }
              *(undefined2 *)(*(long *)(lVar2 + 8) + (long)(int)uVar6 * 2) = param_3;
              *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
            }
          }
          piVar7 = piVar7 + 6;
          uVar8 = uVar8 >> 1;
        }
      }
      piVar5 = piVar5 + 0xc0;
      param_4 = param_4 + 1;
    } while (param_4 < puVar1);
  }
  return;
}


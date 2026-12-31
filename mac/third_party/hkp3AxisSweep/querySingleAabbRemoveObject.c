// hkp3AxisSweep::querySingleAabbRemoveObject(hkpBroadPhaseHandle*, int, unsigned int const*, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  macOS 0x1008716c0

void FUN_1008716c0(long param_1,undefined8 param_2,short param_3,uint *param_4,int *param_5,
                  long *param_6)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  
  iVar3 = *(int *)(param_1 + 0xb8) >> 5;
  if (-1 < iVar3) {
    puVar1 = param_4 + (iVar3 + 1);
    piVar5 = *(int **)(param_1 + 0xb0);
    do {
      uVar9 = *param_4;
      piVar6 = piVar5;
      while (uVar9 != 0) {
        if ((char)uVar9 == '\0') {
          piVar6 = piVar6 + 0x30;
          uVar9 = uVar9 >> 8;
        }
        else {
          if (((uVar9 & 1) != 0) &&
             (((param_5[1] - *piVar6 | piVar6[1] - *param_5) & 0x80008000U) == 0)) {
            uVar10 = *(ulong *)(piVar6 + 4);
            if ((uVar10 & 1) == 0) {
              uVar4 = *(uint *)(param_6 + 1);
              if (uVar4 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_6,0x10);
                uVar4 = *(uint *)(param_6 + 1);
              }
              lVar2 = *param_6;
              *(undefined8 *)(lVar2 + (long)(int)uVar4 * 0x10) = param_2;
              *(ulong *)(lVar2 + 8 + (long)(int)uVar4 * 0x10) = uVar10;
              *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            }
            else {
              lVar2 = *(long *)(param_1 + 0xf8);
              uVar10 = uVar10 & 0xfffffffffffffffe;
              iVar3 = *(int *)(lVar2 + 0x10 + uVar10);
              iVar8 = -1;
              if (0 < iVar3) {
                lVar7 = 0;
                do {
                  if (*(short *)(*(long *)(uVar10 + 8 + lVar2) + lVar7 * 2) == param_3) {
                    iVar8 = (int)lVar7;
                    break;
                  }
                  lVar7 = lVar7 + 1;
                } while ((int)lVar7 < iVar3);
              }
              iVar3 = iVar3 + -1;
              *(int *)(uVar10 + 0x10 + lVar2) = iVar3;
              if (iVar3 != iVar8) {
                lVar2 = *(long *)(uVar10 + 8 + lVar2);
                *(undefined2 *)(lVar2 + (long)iVar8 * 2) = *(undefined2 *)(lVar2 + (long)iVar3 * 2);
              }
            }
          }
          piVar6 = piVar6 + 6;
          uVar9 = uVar9 >> 1;
        }
      }
      piVar5 = piVar5 + 0xc0;
      param_4 = param_4 + 1;
    } while (param_4 < puVar1);
  }
  return;
}


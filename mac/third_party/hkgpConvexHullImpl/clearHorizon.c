// hkgpConvexHullImpl::clearHorizon(hkgpConvexHullImpl::Vertex const&, hkgpConvexHullImpl::Edge const&, hkgpConvexHullImpl::Edge&)  macOS 0x10000ac20

void FUN_10000ac20(long param_1,long param_2,long *param_3,long *param_4)

{
  int *piVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong local_58;
  uint local_50;
  ulong local_48;
  uint local_40;
  ulong local_38;
  uint local_30;
  
  lVar8 = *param_3;
  if ((lVar8 != 0) && (*(int *)(lVar8 + 0x60) != *(int *)(param_1 + 0x1cc))) {
    *(int *)(lVar8 + 0x60) = *(int *)(param_1 + 0x1cc);
    lVar8 = *param_3;
    if ((long)*(int *)(lVar8 + 0x44) * (long)*(int *)(param_2 + 0x24) +
        (long)*(int *)(lVar8 + 0x40) * (long)*(int *)(param_2 + 0x20) + *(long *)(lVar8 + 0x50) +
        (long)*(int *)(lVar8 + 0x48) * (long)*(int *)(param_2 + 0x28) < 0) {
      *(int *)(param_4 + 1) = (int)param_3[1];
      *param_4 = *param_3;
    }
    else {
      local_38 = *(ulong *)(lVar8 + 0x28 + (long)(int)param_3[1] * 8);
      local_30 = (uint)local_38 & 3;
      local_38 = local_38 & 0xfffffffffffffffc;
      FUN_10000ac20(param_1,param_2,&local_38,param_4);
      local_48 = *(ulong *)(*param_3 + 0x28 +
                           (ulong)(9U >> ((char)param_3[1] * '\x02' & 0x1fU) & 3) * 8);
      local_40 = (uint)local_48 & 3;
      local_48 = local_48 & 0xfffffffffffffffc;
      FUN_10000ac20(param_1,param_2,&local_48,param_4);
      local_58 = *(ulong *)(*param_3 + 0x28 +
                           (ulong)(0x12U >> ((char)param_3[1] * '\x02' & 0x1fU) & 3) * 8);
      local_50 = (uint)local_58 & 3;
      local_58 = local_58 & 0xfffffffffffffffc;
      FUN_10000ac20(param_1,param_2,&local_58,param_4);
      lVar8 = *param_3;
      iVar6 = (int)param_3[1];
      uVar2 = *(ulong *)(lVar8 + 0x28 + (long)iVar6 * 8);
      if (3 < uVar2) {
        *(undefined8 *)((uVar2 & 0xfffffffffffffffc) + 0x28 + (uVar2 & 3) * 8) = 0;
        lVar8 = *param_3;
        iVar6 = (int)param_3[1];
      }
      *(undefined8 *)(lVar8 + 0x28 + (long)iVar6 * 8) = 0;
      lVar8 = *param_3;
      uVar7 = (ulong)(9U >> ((char)param_3[1] * '\x02' & 0x1fU) & 3);
      uVar2 = *(ulong *)(lVar8 + 0x28 + uVar7 * 8);
      if (3 < uVar2) {
        *(undefined8 *)((uVar2 & 0xfffffffffffffffc) + 0x28 + (uVar2 & 3) * 8) = 0;
      }
      *(undefined8 *)(lVar8 + 0x28 + uVar7 * 8) = 0;
      lVar8 = *param_3;
      uVar7 = (ulong)(0x12U >> ((char)param_3[1] * '\x02' & 0x1fU) & 3);
      uVar2 = *(ulong *)(lVar8 + 0x28 + uVar7 * 8);
      if (3 < uVar2) {
        *(undefined8 *)((uVar2 & 0xfffffffffffffffc) + 0x28 + (uVar2 & 3) * 8) = 0;
      }
      *(undefined8 *)(lVar8 + 0x28 + uVar7 * 8) = 0;
      param_3 = (long *)*param_3;
      lVar8 = 2;
      do {
        piVar1 = (int *)(param_3[lVar8] + 0x30);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          plVar3 = (long *)param_3[lVar8];
          lVar4 = *plVar3;
          plVar5 = (long *)plVar3[1];
          if (lVar4 != 0) {
            *(long **)(lVar4 + 8) = plVar5;
          }
          if (plVar5 == (long *)0x0) {
            *(long *)(param_1 + 0x30) = lVar4;
          }
          else {
            *plVar5 = lVar4;
          }
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          if (plVar3 != (long *)0x0) {
            lVar4 = plVar3[8];
            piVar1 = (int *)(lVar4 + 0xa18);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              if (*(long *)(lVar4 + 0xa08) == 0) {
                *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
              }
              else {
                *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
              }
              if (*(long *)(lVar4 + 0xa10) != 0) {
                *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
              }
              (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar4,0xa20);
            }
          }
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 5);
      lVar8 = *param_3;
      plVar3 = (long *)param_3[1];
      if (lVar8 != 0) {
        *(long **)(lVar8 + 8) = plVar3;
      }
      if (plVar3 == (long *)0x0) {
        *(long *)(param_1 + 0x48) = lVar8;
      }
      else {
        *plVar3 = lVar8;
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
      if (param_3 != (long *)0x0) {
        lVar8 = param_3[0xe];
        piVar1 = (int *)(lVar8 + 0x1018);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar8 + 0x1008) == 0) {
            *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar8 + 0x1010);
          }
          else {
            *(undefined8 *)(*(long *)(lVar8 + 0x1008) + 0x1010) = *(undefined8 *)(lVar8 + 0x1010);
          }
          if (*(long *)(lVar8 + 0x1010) != 0) {
            *(undefined8 *)(*(long *)(lVar8 + 0x1010) + 0x1008) = *(undefined8 *)(lVar8 + 0x1008);
          }
                    /* WARNING: Could not recover jumptable at 0x00010000af46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar8,0x1020);
          return;
        }
      }
    }
  }
  return;
}


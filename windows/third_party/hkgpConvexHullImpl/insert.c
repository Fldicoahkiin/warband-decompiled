// hkgpConvexHullImpl::insert(hkgpConvexHullImpl::Vertex const&)  Windows 0x765c90

void __thiscall FUN_00765c90(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  LPVOID pvVar7;
  int *piVar8;
  uint local_8;
  uint local_4;
  
  iVar2 = *param_3;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x40) != *(int *)(param_1 + 0x18c))) {
    *(int *)(iVar2 + 0x40) = *(int *)(param_1 + 0x18c);
    iVar2 = *param_3;
    if (0.0 <= (double)*(int *)(iVar2 + 0x28) * (double)*(int *)(param_2 + 0x28) +
               (double)*(int *)(param_2 + 0x20) * (double)*(int *)(iVar2 + 0x20) +
               (double)*(int *)(iVar2 + 0x24) * (double)*(int *)(param_2 + 0x24) +
               *(double *)(iVar2 + 0x30)) {
      local_8 = *(uint *)(iVar2 + 0x14 + param_3[1] * 4);
      local_4 = local_8 & 3;
      local_8 = local_8 & 0xfffffffc;
      FUN_00765c90(param_2,&local_8,param_4);
      local_8 = *(uint *)(*param_3 + 0x14 + (9 >> ((char)param_3[1] * '\x02' & 0x1fU) & 3U) * 4);
      local_4 = local_8 & 3;
      local_8 = local_8 & 0xfffffffc;
      FUN_00765c90(param_2,&local_8,param_4);
      local_8 = *(uint *)(*param_3 + 0x14 + (0x12 >> ((char)param_3[1] * '\x02' & 0x1fU) & 3U) * 4);
      local_4 = local_8 & 3;
      local_8 = local_8 & 0xfffffffc;
      FUN_00765c90(param_2,&local_8,param_4);
      uVar3 = *(uint *)(*param_3 + 0x14 + param_3[1] * 4);
      if ((uVar3 & 0xfffffffc) != 0) {
        *(undefined4 *)((uVar3 & 0xfffffffc) + 0x14 + (uVar3 & 3) * 4) = 0;
      }
      *(undefined4 *)(*param_3 + 0x14 + param_3[1] * 4) = 0;
      iVar2 = *param_3;
      uVar6 = 9 >> ((char)param_3[1] * '\x02' & 0x1fU) & 3;
      uVar3 = *(uint *)(iVar2 + 0x14 + uVar6 * 4);
      if ((uVar3 & 0xfffffffc) != 0) {
        *(undefined4 *)((uVar3 & 0xfffffffc) + 0x14 + (uVar3 & 3) * 4) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14 + uVar6 * 4) = 0;
      iVar2 = *param_3;
      uVar6 = 0x12 >> ((char)param_3[1] * '\x02' & 0x1fU) & 3;
      uVar3 = *(uint *)(iVar2 + 0x14 + uVar6 * 4);
      if ((uVar3 & 0xfffffffc) != 0) {
        *(undefined4 *)((uVar3 & 0xfffffffc) + 0x14 + (uVar3 & 3) * 4) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14 + uVar6 * 4) = 0;
      piVar4 = (int *)*param_3;
      piVar8 = piVar4 + 2;
      param_3 = (int *)0x3;
      do {
        iVar2 = *piVar8;
        piVar1 = (int *)(iVar2 + 0x30);
        *piVar1 = *piVar1 + -1;
        if (*(int *)(iVar2 + 0x30) == 0) {
          piVar1 = (int *)*piVar8;
          iVar2 = *piVar1;
          piVar5 = (int *)piVar1[1];
          if (iVar2 != 0) {
            *(int **)(iVar2 + 4) = piVar5;
          }
          if (piVar5 == (int *)0x0) {
            *(int *)(param_1 + 0x14) = iVar2;
          }
          else {
            *piVar5 = iVar2;
          }
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
          pvVar7 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar7 + 0x5c) < *(int *)((int)pvVar7 + 0x34)) {
            *(int *)((int)pvVar7 + 0x5c) = *(int *)((int)pvVar7 + 0x5c) + 1;
            *piVar1 = *(int *)((int)pvVar7 + 0x58);
            *(int **)((int)pvVar7 + 0x58) = piVar1;
          }
          else {
            FUN_00645620(4,piVar1,7);
          }
        }
        piVar8 = piVar8 + 1;
        param_3 = (int *)((int)param_3 + -1);
      } while (param_3 != (int *)0x0);
      iVar2 = *piVar4;
      piVar8 = (int *)piVar4[1];
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar8;
      }
      if (piVar8 == (int *)0x0) {
        *(int *)(param_1 + 0x20) = iVar2;
      }
      else {
        *piVar8 = iVar2;
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      pvVar7 = TlsGetValue(DAT_02dad240);
      if (*(int *)((int)pvVar7 + 100) < *(int *)((int)pvVar7 + 0x34)) {
        *(int *)((int)pvVar7 + 100) = *(int *)((int)pvVar7 + 100) + 1;
        *piVar4 = *(int *)((int)pvVar7 + 0x60);
        *(int **)((int)pvVar7 + 0x60) = piVar4;
        return;
      }
      FUN_00645620(5,piVar4,7);
      return;
    }
    *param_4 = iVar2;
    param_4[1] = param_3[1];
  }
  return;
}


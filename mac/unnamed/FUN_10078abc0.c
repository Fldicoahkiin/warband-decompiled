// FUN_10078abc0  macOS 0x10078abc0

void FUN_10078abc0(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  undefined8 *local_28;
  
  iVar7 = *(int *)(param_1 + 0x120);
  if (iVar7 == 0) {
    local_28 = (undefined8 *)0x0;
    iVar7 = 0;
    iVar10 = -0x80000000;
  }
  else {
    iVar3 = iVar7 * 0x10;
    local_28 = (undefined8 *)(**(code **)(DAT_103b87f60 + 0x20))();
    iVar10 = -0x80000000;
    if (0x1e < iVar3 + 0xfU) {
      iVar10 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    }
    if (0 < iVar7) {
      puVar4 = local_28;
      iVar3 = iVar7;
      do {
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4 = puVar4 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  iVar3 = *(int *)(param_1 + 0x120);
  if (0 < iVar3) {
    iVar8 = 0;
    lVar9 = 0;
    do {
      lVar1 = *(long *)(param_1 + 0x118);
      if (*(int **)(lVar1 + lVar9) != (int *)0x0) {
        lVar5 = (long)**(int **)(lVar1 + lVar9);
        *(undefined4 *)(local_28 + lVar5 * 2 + 1) = *(undefined4 *)(lVar1 + 8 + lVar9);
        local_28[lVar5 * 2] = *(undefined8 *)(lVar1 + lVar9);
        *(undefined2 *)
         (*(long *)(param_1 + 0x28 +
                   (ulong)(*(uint *)(local_28 + lVar5 * 2 + 1) >> 0x15 & 0xf) * 0x28) + 0x1e +
         (ulong)(*(uint *)(local_28 + lVar5 * 2 + 1) & 0xffff) * 0x20) =
             *(undefined2 *)local_28[lVar5 * 2];
        iVar3 = *(int *)(param_1 + 0x120);
      }
      lVar9 = lVar9 + 0x10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  if (1 < iVar7) {
    plVar6 = local_28 + (long)iVar7 * 2 + -2;
    do {
      if (*plVar6 != 0) break;
      iVar7 = iVar7 + -1;
      plVar6 = plVar6 + -2;
    } while (1 < iVar7);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 **)(param_1 + 0x118) = local_28;
  *(int *)(param_1 + 0x120) = iVar7;
  iVar7 = *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x124) = iVar10;
  if (-1 < iVar7) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,uVar2,iVar7 << 4);
  }
  return;
}


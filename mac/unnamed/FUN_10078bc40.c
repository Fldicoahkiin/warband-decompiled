// FUN_10078bc40  macOS 0x10078bc40

void FUN_10078bc40(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  plVar10 = *(long **)(param_1 + 400);
  puVar7 = (undefined8 *)*param_2;
  iVar8 = *(int *)(param_2 + 1);
  if (plVar10 == (long *)0x0) {
    FUN_10078a5e0(param_1,puVar7,iVar8);
    return;
  }
  if (0 < iVar8) {
    lVar2 = param_1 + 0x28;
    do {
      lVar11 = *(long *)(param_1 + 0x118);
      lVar13 = (long)*(int *)*puVar7 * 0x10;
      uVar4 = *(uint *)(lVar11 + 8 + lVar13);
      uVar6 = (ulong)(uVar4 >> 0x15 & 0xf);
      lVar5 = *(long *)(lVar2 + uVar6 * 0x28);
      lVar12 = (ulong)(uVar4 & 0xffff) * 0x20;
      local_48 = *(undefined4 *)(lVar5 + 0x10 + lVar12);
      local_44 = *(undefined4 *)(lVar5 + 0x14 + lVar12);
      local_40 = *(undefined4 *)(lVar5 + 0x18 + lVar12);
      local_3c = 0;
      puVar1 = (undefined4 *)(lVar5 + lVar12);
      local_58 = *puVar1;
      uStack_54 = puVar1[1];
      uStack_50 = puVar1[2];
      uStack_4c = puVar1[3];
      FUN_100792520(lVar2 + uVar6 * 0x28,uVar4 & 0xffff,&local_58);
      *(undefined2 *)(*(long *)(lVar2 + uVar6 * 0x28) + lVar12) =
           *(undefined2 *)(param_1 + 0x38 + uVar6 * 0x28);
      *(short *)(param_1 + 0x38 + uVar6 * 0x28) = (short)uVar4;
      piVar3 = (int *)(param_1 + 0x3c + uVar6 * 0x28);
      *piVar3 = *piVar3 + -1;
      *(undefined8 *)(lVar11 + lVar13) = 0;
      *(undefined4 *)(lVar11 + 8 + lVar13) = 0;
      puVar7 = puVar7 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    plVar10 = *(long **)(param_1 + 400);
  }
  (**(code **)(*plVar10 + 0x58))(plVar10,param_2,param_3);
  iVar8 = *(int *)(param_2 + 1);
  iVar9 = *(int *)(param_1 + 0x120);
  if (0 < iVar8) {
    puVar7 = (undefined8 *)((long)(iVar9 - iVar8) * 0x10 + *(long *)(param_1 + 0x118));
    iVar9 = iVar8;
    do {
      if ((int *)*puVar7 != (int *)0x0) {
        lVar2 = *(long *)(param_1 + 0x118);
        lVar11 = (long)*(int *)*puVar7 * 0x10;
        *(undefined4 *)(lVar2 + 8 + lVar11) = *(undefined4 *)(puVar7 + 1);
        *(undefined8 *)(lVar2 + lVar11) = *puVar7;
        uVar4 = *(uint *)(lVar2 + 8 + lVar11);
        *(undefined2 *)
         (*(long *)(param_1 + 0x28 + (ulong)(uVar4 >> 0x15 & 0xf) * 0x28) + 0x1e +
         (ulong)(uVar4 & 0xffff) * 0x20) = **(undefined2 **)(lVar2 + lVar11);
      }
      puVar7 = puVar7 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar9 = *(int *)(param_1 + 0x120);
  }
  *(int *)(param_1 + 0x120) = iVar9 - iVar8;
  return;
}


// FUN_10078bab0  macOS 0x10078bab0

void FUN_10078bab0(long param_1,int *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_60 = param_2;
  if (*(long *)(param_1 + 400) == 0) {
    FUN_10078a5e0(param_1,&local_60,1,param_3);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x118);
    lVar9 = (long)*param_2 * 0x10;
    uVar3 = *(uint *)(lVar4 + 8 + lVar9);
    uVar5 = (ulong)(uVar3 >> 0x15 & 0xf);
    lVar6 = *(long *)(param_1 + 0x28 + uVar5 * 0x28);
    lVar10 = (ulong)(uVar3 & 0xffff) * 0x20;
    local_48 = *(undefined4 *)(lVar6 + 0x10 + lVar10);
    local_44 = *(undefined4 *)(lVar6 + 0x14 + lVar10);
    local_40 = *(undefined4 *)(lVar6 + 0x18 + lVar10);
    local_3c = 0;
    puVar1 = (undefined4 *)(lVar6 + lVar10);
    local_58 = *puVar1;
    uStack_54 = puVar1[1];
    uStack_50 = puVar1[2];
    uStack_4c = puVar1[3];
    FUN_100792520(param_1 + 0x28 + uVar5 * 0x28,uVar3 & 0xffff,&local_58);
    *(undefined2 *)(*(long *)(param_1 + 0x28 + uVar5 * 0x28) + lVar10) =
         *(undefined2 *)(param_1 + 0x38 + uVar5 * 0x28);
    *(short *)(param_1 + 0x38 + uVar5 * 0x28) = (short)uVar3;
    piVar2 = (int *)(param_1 + 0x3c + uVar5 * 0x28);
    *piVar2 = *piVar2 + -1;
    *(undefined8 *)(lVar4 + lVar9) = 0;
    *(undefined4 *)(lVar4 + 8 + lVar9) = 0;
    (**(code **)(**(long **)(param_1 + 400) + 0x50))(*(long **)(param_1 + 400),param_2,param_3);
    lVar4 = *(long *)(param_1 + 0x118);
    iVar8 = *(int *)(param_1 + 0x120);
    lVar6 = (long)(iVar8 + -1) * 0x10;
    piVar2 = *(int **)(lVar4 + lVar6);
    if (piVar2 != (int *)0x0) {
      puVar7 = (undefined8 *)(lVar6 + lVar4);
      lVar6 = (long)*piVar2 * 0x10;
      *(undefined4 *)(lVar4 + 8 + lVar6) = *(undefined4 *)(puVar7 + 1);
      *(undefined8 *)(lVar4 + lVar6) = *puVar7;
      uVar3 = *(uint *)(lVar4 + 8 + lVar6);
      *(undefined2 *)
       (*(long *)(param_1 + 0x28 + (ulong)(uVar3 >> 0x15 & 0xf) * 0x28) + 0x1e +
       (ulong)(uVar3 & 0xffff) * 0x20) = **(undefined2 **)(lVar4 + lVar6);
      iVar8 = *(int *)(param_1 + 0x120);
    }
    *(int *)(param_1 + 0x120) = iVar8 + -1;
  }
  return;
}


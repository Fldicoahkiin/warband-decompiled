// FUN_10073e5c0  macOS 0x10073e5c0

undefined8 * FUN_10073e5c0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint local_34;
  
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = *puVar2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  *(undefined2 *)(puVar2 + 8) = 0;
  *(undefined4 *)((long)puVar2 + 0x3c) = 0;
  *(undefined4 *)((long)puVar2 + 0x44) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0xc) = 0xffffffff;
  *(undefined1 *)(puVar2 + 1) = 1;
  *puVar2 = param_2;
  puVar2[0xd] = *param_3;
  puVar5 = (uint *)*param_3;
  uVar9 = *puVar5;
  puVar2[6] = 0xffffffff00000000;
  *(undefined4 *)(puVar2 + 7) = 0;
  iVar8 = *(int *)(param_3 + 1);
  uVar6 = uVar9;
  if (0 < iVar8) {
    do {
      uVar1 = *puVar5;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      if (uVar1 < uVar9) {
        uVar9 = uVar1;
      }
      iVar3 = (**(code **)(**(long **)(param_1 + 0x50) + 0x58))(*(long **)(param_1 + 0x50),puVar5);
      if (*(int *)(puVar2 + 6) < iVar3) {
        *(int *)(puVar2 + 6) = iVar3;
      }
      puVar4 = &local_34;
      puVar7 = (uint *)(puVar2 + 7);
      if (0 < iVar3) {
        do {
          uVar1 = *puVar4;
          if (uVar1 < puVar7[-1]) {
            puVar7[-1] = uVar1;
          }
          if (*puVar7 < uVar1) {
            *puVar7 = uVar1;
          }
          puVar7 = puVar7 + 1;
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar8 = iVar8 + -1;
      puVar5 = puVar5 + 5;
    } while (0 < iVar8);
    iVar8 = *(int *)(param_3 + 1);
  }
  *(int *)((long)puVar2 + 0xc) = iVar8;
  *(uint *)(puVar2 + 5) = uVar9;
  *(uint *)((long)puVar2 + 0x2c) = uVar6;
  (**(code **)(**(long **)(param_1 + 0x50) + 0x48))
            (*(long **)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x68),0,*param_3,
             *(undefined4 *)(param_3 + 1),puVar2 + 2,(long)puVar2 + 0x14);
  (**(code **)(**(long **)(param_1 + 0x50) + 0x48))
            (*(long **)(param_1 + 0x50),*(long *)(param_1 + 0x68) + 0x20,1,*param_3,
             *(undefined4 *)(param_3 + 1),puVar2 + 3,(long)puVar2 + 0x1c);
  (**(code **)(**(long **)(param_1 + 0x50) + 0x48))
            (*(long **)(param_1 + 0x50),*(long *)(param_1 + 0x68) + 0x40,2,*param_3,
             *(undefined4 *)(param_3 + 1),puVar2 + 4,(long)puVar2 + 0x24);
  return puVar2;
}


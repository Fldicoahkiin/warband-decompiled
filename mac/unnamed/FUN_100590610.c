// FUN_100590610  macOS 0x100590610

/* WARNING: Removing unreachable block (ram,0x000100590802) */

void FUN_100590610(undefined8 param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong *puVar12;
  ulong *puVar13;
  void *pvVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_50,param_2,"variableInitialValues");
  uVar9 = DAT_103ac9c80;
  uVar8 = FUN_10080e550(*(undefined8 *)(param_2 + 8),"variableInitialValues");
  uVar8 = FUN_1007fcdc0(uVar8);
  uVar9 = FUN_1005930d0(uVar9,uVar8);
  FUN_1007f31a0(local_40,param_2,"variableInitialValues");
  puVar10 = (undefined8 *)FUN_1007f3250(local_40,0);
  *puVar10 = uVar9;
  pcVar4 = *(code **)(*param_3 + 0x38);
  uVar11 = FUN_1007f3240(local_40);
  (*pcVar4)(param_3,uVar9,uVar11);
  local_60 = uVar9;
  local_58 = uVar8;
  FUN_1007f31a0(local_70,&local_60,"wordVariableValues");
  FUN_1007f31a0(local_80,&local_60,"quadVariableValues");
  FUN_1007f31a0(local_90,param_1,"quadVariableInitialValues");
  FUN_1007f31a0(local_a0,param_1,"variableInfos");
  puVar12 = (ulong *)FUN_1007f3240(local_70);
  puVar13 = (ulong *)FUN_1007f3240(local_a0);
  uVar3 = (uint)puVar13[1];
  if (0 < (int)uVar3) {
    puVar10 = (undefined8 *)FUN_1007f3240(local_70);
    *(uint *)(puVar10 + 1) = uVar3;
    *(uint *)((long)puVar10 + 0xc) = uVar3 | 0x80000000;
    uVar9 = FUN_1007f3370(local_70);
    iVar7 = FUN_1007fcd80(uVar9);
    iVar7 = iVar7 * uVar3;
    pvVar14 = _pthread_getspecific(DAT_103b88b88);
    uVar9 = (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                      (*(long **)((long)pvVar14 + 0x58),iVar7);
    *puVar10 = uVar9;
    (**(code **)(*param_3 + 0x30))(param_3,uVar9,iVar7,7);
    FUN_10080c4d0(*puVar10,0,iVar7);
    uVar5 = *puVar13;
    uVar6 = *puVar12;
    uVar21 = (ulong)(uVar3 - 1);
    uVar20 = uVar21 + 1 & 0x1fffffffc;
    uVar19 = 0;
    if ((uVar20 != 0) && ((uVar19 = 0, uVar5 + uVar21 * 8 < uVar6 || (uVar6 + uVar21 * 4 < uVar5))))
    {
      do {
        uVar1 = *(undefined4 *)(uVar5 + (uVar19 + 2) * 8);
        uVar2 = *(undefined4 *)(uVar5 + (uVar19 + 3) * 8);
        puVar10 = (undefined8 *)(uVar6 + uVar19 * 4);
        *puVar10 = CONCAT44(*(undefined4 *)(uVar5 + (uVar19 + 1) * 8),
                            *(undefined4 *)(uVar5 + uVar19 * 8));
        *(undefined4 *)(puVar10 + 1) = uVar1;
        *(undefined4 *)((long)puVar10 + 0xc) = uVar2;
        uVar19 = uVar19 + 4;
      } while (uVar20 != uVar19);
      uVar19 = uVar20;
    }
    if (uVar21 + 1 != uVar19) {
      puVar17 = (undefined4 *)(uVar6 + uVar19 * 4);
      puVar15 = (undefined4 *)(uVar5 + uVar19 * 8);
      iVar7 = uVar3 - (int)uVar19;
      do {
        *puVar17 = *puVar15;
        puVar17 = puVar17 + 1;
        puVar15 = puVar15 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  puVar10 = (undefined8 *)FUN_1007f3240(local_90);
  uVar3 = *(uint *)(puVar10 + 1);
  if (0 < (int)uVar3) {
    puVar16 = (undefined8 *)FUN_1007f3240(local_80);
    *(uint *)(puVar16 + 1) = uVar3;
    *(uint *)((long)puVar16 + 0xc) = uVar3 | 0x80000000;
    uVar9 = FUN_1007f3370(local_80);
    iVar7 = FUN_1007fcd80(uVar9);
    iVar7 = iVar7 * uVar3;
    pvVar14 = _pthread_getspecific(DAT_103b88b88);
    uVar9 = (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                      (*(long **)((long)pvVar14 + 0x58),iVar7);
    *puVar16 = uVar9;
    (**(code **)(*param_3 + 0x30))(param_3,uVar9,iVar7,7);
    FUN_10080c4d0(*puVar16,0,iVar7);
    puVar16 = (undefined8 *)FUN_1007f3240(local_80);
    puVar16 = (undefined8 *)*puVar16;
    puVar10 = (undefined8 *)*puVar10;
    uVar18 = uVar3;
    do {
      uVar9 = puVar10[1];
      *puVar16 = *puVar10;
      puVar16[1] = uVar9;
      puVar16 = puVar16 + 2;
      puVar10 = puVar10 + 2;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  FUN_1007f31a0(local_b0,&local_60,"variantVariableValues");
  puVar10 = (undefined8 *)FUN_1007f3240(local_b0);
  *(uint *)(puVar10 + 1) = uVar3;
  *(uint *)((long)puVar10 + 0xc) = uVar3 | 0x80000000;
  if (0 < (int)uVar3) {
    uVar9 = FUN_1007f3370(local_b0);
    iVar7 = FUN_1007fcd80(uVar9);
    iVar7 = iVar7 * uVar3;
    pvVar14 = _pthread_getspecific(DAT_103b88b88);
    uVar9 = (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                      (*(long **)((long)pvVar14 + 0x58),iVar7);
    *puVar10 = uVar9;
    (**(code **)(*param_3 + 0x30))(param_3,uVar9,iVar7,7);
    FUN_10080c4d0(*puVar10,0,iVar7);
  }
  return;
}


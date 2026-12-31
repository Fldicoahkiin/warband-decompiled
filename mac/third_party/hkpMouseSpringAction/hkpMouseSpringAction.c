// hkpMouseSpringAction::hkpMouseSpringAction(hkVector4f const&, hkVector4f const&, float, float, float, hkpRigidBody*, hkArray<void (*)(hkpMouseSpringAction*, hkStepInfo const&, hkVector4f const&), hkContainerHeapAllocator> const*)  macOS 0x10081df20

undefined8 * FUN_10081df20(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int local_1c;
  
  puVar7 = (undefined8 *)0x0;
  if ((*(int *)(param_2 + 1) == 1) && (puVar7 = (undefined8 *)0x0, *(int *)(param_3 + 8) == 0)) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    puVar7 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                       (*(long **)((long)pvVar6 + 0x58),0x90);
    FUN_1007c53a0(puVar7,*(undefined8 *)*param_2,0);
    *puVar7 = &PTR_FUN_100dbfa50;
    *(undefined4 *)(puVar7 + 0xc) = 0x3f000000;
    *(undefined4 *)((long)puVar7 + 100) = 0x3e99999a;
    *(undefined4 *)(puVar7 + 0xd) = 0x437a0000;
    *(undefined4 *)((long)puVar7 + 0x6c) = 0x3f733333;
    puVar7[0xf] = 0;
    puVar7[0x10] = 0x8000000000000000;
    puVar7[0xb] = 0;
    puVar7[10] = 0;
    puVar7[9] = 0;
    puVar7[8] = 0;
    *(undefined4 *)(puVar7 + 0xe) = 0xffffffff;
    FUN_100816c60(puVar7 + 5,s_hkpMouseSpringAction_1012be930);
    uVar3 = *(undefined8 *)(param_1 + 0x48);
    puVar7[8] = *(undefined8 *)(param_1 + 0x40);
    puVar7[9] = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x58);
    puVar7[10] = *(undefined8 *)(param_1 + 0x50);
    puVar7[0xb] = uVar3;
    *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)((long)puVar7 + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(puVar7 + 0xd) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)((long)puVar7 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
    puVar7[4] = *(undefined8 *)(param_1 + 0x20);
    *(undefined4 *)(puVar7 + 0xe) = *(undefined4 *)(param_1 + 0x70);
    uVar1 = *(uint *)((long)puVar7 + 0x84);
    local_1c = *(int *)(param_1 + 0x80);
    if ((int)(uVar1 & 0x3fffffff) < local_1c) {
      if (-1 < (int)uVar1) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,puVar7[0xf],uVar1 << 3);
        local_1c = *(int *)(param_1 + 0x80);
      }
      local_1c = local_1c << 3;
      uVar8 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_1c);
      puVar7[0xf] = uVar8;
      *(int *)((long)puVar7 + 0x84) = (int)(((uint)(local_1c >> 0x1f) >> 0x1d) + local_1c) >> 3;
      local_1c = *(int *)(param_1 + 0x80);
    }
    else {
      uVar8 = puVar7[0xf];
    }
    *(int *)(puVar7 + 0x10) = local_1c;
    if (0 < local_1c) {
      uVar2 = *(ulong *)(param_1 + 0x78);
      uVar11 = (ulong)(local_1c - 1);
      uVar13 = uVar11 + 1 & 0x1fffffffc;
      uVar12 = 0;
      if ((uVar13 != 0) &&
         ((uVar2 + uVar11 * 8 < uVar8 || (uVar12 = 0, uVar8 + uVar11 * 8 < uVar2)))) {
        uVar12 = 0;
        do {
          puVar9 = (undefined8 *)(uVar2 + uVar12 * 8);
          uVar3 = puVar9[1];
          puVar10 = (undefined8 *)(uVar2 + 0x10 + uVar12 * 8);
          uVar4 = *puVar10;
          uVar5 = puVar10[1];
          puVar10 = (undefined8 *)(uVar8 + uVar12 * 8);
          *puVar10 = *puVar9;
          puVar10[1] = uVar3;
          puVar9 = (undefined8 *)(uVar8 + 0x10 + uVar12 * 8);
          *puVar9 = uVar4;
          puVar9[1] = uVar5;
          uVar12 = uVar12 + 4;
        } while (uVar13 != uVar12);
        uVar12 = uVar13;
      }
      if (uVar11 + 1 != uVar12) {
        local_1c = local_1c - (int)uVar12;
        puVar9 = (undefined8 *)(uVar8 + uVar12 * 8);
        puVar10 = (undefined8 *)(uVar2 + uVar12 * 8);
        do {
          *puVar9 = *puVar10;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
    }
  }
  return puVar7;
}


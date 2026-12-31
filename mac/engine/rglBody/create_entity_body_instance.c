// rglBody::create_entity_body_instance()  macOS 0x10090b54a

undefined8 * FUN_10090b54a(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *unaff_RBX;
  undefined8 *puVar5;
  undefined8 *puVar6;
  byte bVar7;
  
  bVar7 = 0;
  iVar3 = (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))();
  if (iVar3 == 0) {
    unaff_RBX = operator_new(0x78);
    lVar1 = *(long *)(param_1 + 0xb0);
    puVar5 = (undefined8 *)(lVar1 + 8);
    puVar6 = unaff_RBX + 1;
    for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + (ulong)bVar7 * -2 + 1;
      puVar6 = puVar6 + (ulong)bVar7 * -2 + 1;
    }
    *unaff_RBX = &PTR_FUN_1012c24d0;
    *(undefined4 *)(unaff_RBX + 0xe) = *(undefined4 *)(lVar1 + 0x70);
    unaff_RBX[0xd] = *(undefined8 *)(lVar1 + 0x68);
    unaff_RBX[0xc] = *(undefined8 *)(lVar1 + 0x60);
    uVar2 = *(undefined8 *)(lVar1 + 0x50);
    unaff_RBX[0xb] = *(undefined8 *)(lVar1 + 0x58);
    unaff_RBX[10] = uVar2;
  }
  else {
    iVar3 = (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))();
    if (iVar3 == 1) {
      unaff_RBX = operator_new(0x98);
      lVar1 = *(long *)(param_1 + 0xb0);
      puVar5 = (undefined8 *)(lVar1 + 8);
      puVar6 = unaff_RBX + 1;
      for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + (ulong)bVar7 * -2 + 1;
        puVar6 = puVar6 + (ulong)bVar7 * -2 + 1;
      }
      *unaff_RBX = &PTR_FUN_1012c2418;
      puVar5 = (undefined8 *)(lVar1 + 0x50);
      puVar6 = unaff_RBX + 10;
      for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + (ulong)bVar7 * -2 + 1;
        puVar6 = puVar6 + (ulong)bVar7 * -2 + 1;
      }
      *(undefined4 *)(unaff_RBX + 0x12) = *(undefined4 *)(lVar1 + 0x90);
    }
    else {
      iVar3 = (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))();
      if (iVar3 == 2) {
        unaff_RBX = operator_new(0x128);
        FUN_10090b7f0(unaff_RBX,*(undefined8 *)(param_1 + 0xb0));
      }
      else {
        iVar3 = (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))();
        if (iVar3 == 3) {
          unaff_RBX = operator_new(0x60);
          uVar2 = *(undefined8 *)(param_1 + 0xb0);
          *(undefined4 *)(unaff_RBX + 1) = 0xffffffff;
          *(undefined4 *)((long)unaff_RBX + 0xc) = 8;
          *(undefined4 *)(unaff_RBX + 2) = 0xffffffff;
          *(undefined4 *)((long)unaff_RBX + 0x14) = 100000000;
          unaff_RBX[3] = 0xfa0a1f0005f5e100;
          *(undefined4 *)(unaff_RBX + 4) = 0xfa0a1f00;
          unaff_RBX[8] = 0;
          *(undefined4 *)(unaff_RBX + 9) = 0;
          *(undefined4 *)(unaff_RBX + 7) = 0;
          unaff_RBX[6] = 0;
          unaff_RBX[5] = 0;
          *unaff_RBX = &PTR_FUN_100dd6ba0;
          FUN_100aab6e2(unaff_RBX,uVar2);
        }
        else {
          iVar3 = (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))();
          if (iVar3 == 4) {
            unaff_RBX = (undefined8 *)FUN_10090b8a4(*(undefined8 *)(param_1 + 0xb0));
          }
        }
      }
    }
  }
  return unaff_RBX;
}


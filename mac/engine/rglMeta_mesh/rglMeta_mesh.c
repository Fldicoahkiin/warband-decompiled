// rglMeta_mesh::rglMeta_mesh()  macOS 0x1008dc33c

undefined4 * FUN_1008dc33c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  
  puVar5 = operator_new(0x1a8);
  FUN_1008dc55a(puVar5);
  FUN_100ab1816(puVar5 + 0x44,param_1 + 0x44);
  iVar1 = param_1[0x30];
  puVar5[0x30] = iVar1;
  puVar5[0x11] = param_1[0x11];
  *(undefined8 *)(puVar5 + 0xf) = *(undefined8 *)(param_1 + 0xf);
  *(undefined8 *)(puVar5 + 0xd) = *(undefined8 *)(param_1 + 0xd);
  *(undefined8 *)(puVar5 + 0xb) = *(undefined8 *)(param_1 + 0xb);
  *(undefined8 *)(puVar5 + 9) = *(undefined8 *)(param_1 + 9);
  uVar7 = *(undefined8 *)(param_1 + 5);
  *(undefined8 *)(puVar5 + 7) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)(puVar5 + 5) = uVar7;
  puVar5[0x31] = param_1[0x31];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *puVar5 = *param_1;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  puVar5[4] = param_1[4];
  puVar5[0x42] = param_1[0x42];
  *(undefined8 *)(puVar5 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(puVar5 + 0x3e) = *(undefined8 *)(param_1 + 0x3e);
  *(undefined8 *)(puVar5 + 0x3c) = *(undefined8 *)(param_1 + 0x3c);
  *(undefined8 *)(puVar5 + 0x3a) = *(undefined8 *)(param_1 + 0x3a);
  *(undefined8 *)(puVar5 + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(puVar5 + 0x36) = *(undefined8 *)(param_1 + 0x36);
  uVar7 = *(undefined8 *)(param_1 + 0x32);
  *(undefined8 *)(puVar5 + 0x34) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(puVar5 + 0x32) = uVar7;
  if (0 < iVar1) {
    lVar9 = 0;
    do {
      FUN_1008dd2e4(puVar5 + lVar9 * 6 + 0x12,
                    *(long *)(param_1 + lVar9 * 6 + 0x14) - *(long *)(param_1 + lVar9 * 6 + 0x12) >>
                    3);
      lVar6 = *(long *)(param_1 + lVar9 * 6 + 0x12);
      if (*(long *)(param_1 + lVar9 * 6 + 0x14) != lVar6) {
        uVar8 = 0;
        do {
          uVar7 = FUN_1008d7db0(*(undefined8 *)(lVar6 + uVar8 * 8));
          *(undefined8 *)(*(long *)(puVar5 + lVar9 * 6 + 0x12) + uVar8 * 8) = uVar7;
          uVar8 = uVar8 + 1;
          lVar6 = *(long *)(param_1 + lVar9 * 6 + 0x12);
        } while (uVar8 < (ulong)(*(long *)((long)(param_1 + lVar9 * 6 + 0x12) + 8) - lVar6 >> 3));
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)param_1[0x30]);
  }
  return puVar5;
}


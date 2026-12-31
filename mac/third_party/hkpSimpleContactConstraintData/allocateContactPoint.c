// hkpSimpleContactConstraintData::allocateContactPoint(hkpConstraintOwner&, hkContactPoint**, hkpContactPointProperties**)  macOS 0x1007b6b50

uint FUN_1007b6b50(long param_1,long param_2,long *param_3,long *param_4)

{
  ushort *puVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  char local_38 [8];
  
  lVar10 = *(long *)(param_1 + 0x40);
  puVar1 = (ushort *)(lVar10 + 0x10);
  *puVar1 = *puVar1 | 4;
  uVar4 = *(ushort *)(lVar10 + 4);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  local_38[0] = '\0';
  lVar8 = FUN_1007ce2b0(uVar5,local_38);
  *(long *)(param_1 + 0x40) = lVar8;
  bVar3 = *(byte *)(lVar8 + 10);
  lVar2 = (ulong)*(ushort *)(lVar8 + 6) * 0x20 + 0x30 + lVar8;
  uVar9 = (uint)uVar4;
  uVar13 = (ulong)(bVar3 * uVar9);
  lVar10 = lVar2 + uVar13;
  *(undefined4 *)(uVar13 + lVar2) = 0;
  *(undefined4 *)(uVar13 + 4 + lVar2) = 0;
  *(undefined1 *)(uVar13 + 0x13 + lVar2) = 1;
  if ((((ulong)uVar4 != 0) && ((*(byte *)((lVar10 - (ulong)bVar3) + 0x13) & 2) == 0)) &&
     (*(char *)((0x12 - (ulong)bVar3) + lVar10) == '\0')) {
    *(undefined1 *)(lVar10 + 0x13) = 3;
  }
  *param_3 = lVar8 + 0x30 + (ulong)uVar4 * 0x20;
  *param_4 = lVar10;
  uVar6 = 0x30;
  if (uVar9 != 1) {
    uVar6 = 0;
  }
  uVar11 = uVar4 + 1 & 1;
  uVar7 = uVar6 + 0x30;
  if (uVar11 == 0) {
    uVar7 = uVar6 | 0x40;
  }
  lVar10 = *(long *)(param_1 + 0x38);
  if (*(long *)(lVar10 + 0x60) != 0) {
    uVar6 = (uVar4 + 1 >> 1) * 0x70 + 0xc0 + (-uVar11 & 0x30);
    iVar12 = (uVar9 == 1) + 1;
    if ((int)uVar6 <= (int)*(uint *)(param_2 + 0xc)) {
      uVar6 = *(uint *)(param_2 + 0xc);
    }
    if ((int)uVar6 < (int)uVar7) {
      uVar6 = uVar7;
    }
    *(uint *)(param_2 + 0xc) = uVar6;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + uVar7;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + iVar12;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + iVar12;
    lVar2 = *(long *)(lVar10 + 0x60);
    *(short *)(lVar2 + 0x24) = *(short *)(lVar2 + 0x24) + (short)iVar12;
    *(int *)(lVar2 + 0x2c) = iVar12 + *(int *)(lVar2 + 0x2c);
    *(uint *)(lVar2 + 0x28) = uVar7 + *(int *)(lVar2 + 0x28);
    iVar12 = *(int *)(*(long *)(lVar10 + 0x60) + 0x28);
    if (iVar12 <= *(int *)(param_2 + 0xc)) {
      iVar12 = *(int *)(param_2 + 0xc);
    }
    *(int *)(param_2 + 0xc) = iVar12;
  }
  if (local_38[0] != '\0') {
    FUN_1007e85e0(*(undefined8 *)(param_1 + 0x38),uVar5,*(undefined8 *)(param_1 + 0x40));
    *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(lVar8 + 2);
  }
  uVar9 = *(uint *)(param_1 + 0x20);
  lVar10 = 0;
  do {
    if ((int)(uVar9 + (int)lVar10) < 1) {
      if (uVar9 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,(long *)(param_1 + 0x18),1);
        uVar9 = *(uint *)(param_1 + 0x20);
      }
      *(char *)(*(long *)(param_1 + 0x18) + (long)(int)uVar9) = (char)uVar4;
      uVar9 = *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar9 + 1;
      goto LAB_1007b6d33;
    }
    lVar8 = *(long *)(param_1 + 0x18);
    lVar2 = lVar10 + -1;
    lVar10 = lVar10 + -1;
  } while (*(char *)(lVar2 + lVar8 + (int)uVar9) != -1);
  *(char *)(lVar10 + lVar8 + (int)uVar9) = (char)uVar4;
  uVar9 = (int)lVar10 + uVar9;
LAB_1007b6d33:
  return uVar9 & 0xffff;
}


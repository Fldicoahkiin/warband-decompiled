// hkpCharacterProxy::updateFromCinfo(hkpCharacterProxyCinfo const&)  macOS 0x10081ee30

void FUN_10081ee30(long param_1,long param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  long lVar10;
  uint uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  
  if (0xffff < *(uint *)(*(long *)(param_2 + 0x58) + 8)) {
    puVar9 = (uint *)(*(long *)(param_2 + 0x58) + 8);
    do {
      uVar3 = *puVar9;
      cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,puVar9);
    } while (cVar6 == '\0');
  }
  plVar4 = *(long **)(param_1 + 0x80);
  if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
    do {
      uVar3 = *(uint *)(plVar4 + 1);
      uVar11 = uVar3 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar11,plVar4 + 1);
    } while (cVar6 == '\0');
    if (uVar11 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  uVar5 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x34);
  fVar1 = *(float *)(param_2 + 0x38);
  *(float *)(param_1 + 0xac) = fVar1;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x54);
  fVar2 = *(float *)(param_2 + 0x60);
  *(float *)(param_1 + 0xa8) = fVar2;
  lVar10 = *(long *)(param_2 + 0x58);
  *(long *)(param_1 + 0x80) = lVar10;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x74);
  uVar12 = _cosf(*(undefined4 *)(param_2 + 0x78));
  *(undefined4 *)(param_1 + 0xd8) = uVar12;
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0x80);
  *(bool *)(param_1 + 0xe4) = *(char *)(param_2 + 0x84) != '\0';
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  fVar13 = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x98) +
           *(float *)(param_1 + 0x94) * *(float *)(param_1 + 0x94) +
           *(float *)(param_1 + 0x90) * *(float *)(param_1 + 0x90);
  fVar14 = 0.0;
  if (0.0 < fVar13) {
    fVar14 = fVar13 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
    fVar14 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
  }
  *(float *)(param_1 + 0x90) = fVar14 * *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) = fVar14 * *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) = fVar14 * *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0x9c) = fVar14 * *(float *)(param_1 + 0x9c);
  if (*(long *)(lVar10 + 0x10) != 0) {
    FUN_1007e01a0(fVar2 + fVar1,lVar10,param_2 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar10 = 0;
    do {
      FUN_1007c2e30(*(undefined8 *)(*(long *)(param_1 + 0x30) + lVar10 * 8),param_1 + 0x10);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < *(int *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    lVar10 = 0;
    do {
      FUN_1007e0b30(*(undefined8 *)(*(long *)(param_1 + 0x40) + lVar10 * 8),param_1 + 0x18);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < *(int *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  lVar10 = *(long *)(param_1 + 0x80);
  if (0 < *(int *)(lVar10 + 0xc0)) {
    piVar7 = *(int **)(lVar10 + 0xb8);
    iVar8 = 0;
    do {
      if (*piVar7 == 0x1300) {
        return;
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 4;
    } while (iVar8 < *(int *)(lVar10 + 0xc0));
  }
  FUN_1007b4f60(lVar10,0x1300,param_1);
  return;
}


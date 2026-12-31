// hkpVehiclePerWheelSimulation::init(hkpVehicleInstance*)  macOS 0x10002f080

void FUN_10002f080(long param_1,long param_2)

{
  long *plVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  
  *(long *)(param_1 + 0x18) = param_2;
  lVar5 = *(long *)(param_2 + 0x38);
  plVar1 = (long *)(param_1 + 0x40);
  cVar3 = *(char *)(lVar5 + 0x20);
  iVar11 = (int)cVar3;
  uVar10 = *(uint *)(param_1 + 0x4c) & 0x3fffffff;
  if ((int)uVar10 < iVar11) {
    iVar4 = uVar10 * 2;
    if (iVar4 < iVar11) {
      iVar4 = iVar11;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar4,0x160);
  }
  iVar4 = *(int *)(param_1 + 0x48);
  if (0 < iVar11 - iVar4) {
    iVar7 = iVar11 - iVar4;
    puVar8 = (undefined8 *)(*(long *)(param_1 + 0x40) + 0x108 + (long)iVar4 * 0x160);
    do {
      *(undefined4 *)(puVar8 + -0x1a) = 0xffff0001;
      puVar8[-0x19] = 0;
      puVar8[-0x1b] = &PTR_FUN_100dc25e0;
      *(undefined2 *)(puVar8 + -0x17) = 2;
      *(undefined2 *)(puVar8 + -5) = 0x1c;
      *(undefined1 *)((long)puVar8 + -0x26) = 1;
      puVar8[1] = 0;
      *puVar8 = 0;
      puVar8[-3] = 0;
      puVar8[3] = 0;
      puVar8 = puVar8 + 0x2c;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(int *)(param_1 + 0x48) = iVar11;
  if ('\0' < cVar3) {
    iVar11 = 0;
    lVar12 = 4;
    lVar13 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x90);
      fVar14 = *(float *)(lVar6 + lVar12);
      if ((fVar14 != 0.0) || (NAN(fVar14))) {
        fVar2 = *(float *)(lVar6 + -4 + lVar12);
        fVar14 = 2.0 / (fVar14 * fVar2 * fVar2);
        lVar9 = *plVar1;
        *(undefined4 *)(lVar9 + 8 + lVar13) = 1;
        *(float *)(lVar9 + 0x14 + lVar13) = fVar14;
        if ((fVar14 != 0.0) || (NAN(fVar14))) {
          *(float *)(lVar9 + 0x18 + lVar13) = 1.0 / fVar14;
        }
        else {
          *(undefined4 *)(lVar9 + 0x18 + lVar13) = 0;
        }
      }
      else {
        lVar9 = *plVar1;
        *(undefined4 *)(lVar9 + 8 + lVar13) = 1;
        *(undefined4 *)(lVar9 + 0x14 + lVar13) = 0;
        *(undefined4 *)(lVar9 + 0x18 + lVar13) = 0;
      }
      *(undefined4 *)(lVar9 + lVar13) = 0;
      *(undefined4 *)(lVar9 + 4 + lVar13) = 0;
      *(undefined4 *)(lVar9 + 0xc + lVar13) = 0;
      *(undefined4 *)(lVar9 + 0x10 + lVar13) = 0;
      *(undefined1 *)(lVar9 + 0x24 + lVar13) = 0;
      *(undefined4 *)(lVar9 + 0x1c + lVar13) = 0x3f800000;
      *(undefined4 *)(lVar9 + 0x20 + lVar13) = 0x7f7fffee;
      *(undefined4 *)(lVar9 + 0x28 + lVar13) = 0;
      FUN_1008337c0(*(undefined4 *)(lVar6 + -4 + lVar12),*(long *)(param_1 + 0x40) + 0x30 + lVar13,
                    *(long *)(param_1 + 0x40) + lVar13);
      lVar13 = lVar13 + 0x160;
      lVar12 = lVar12 + 0x28;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0x48));
  }
  return;
}


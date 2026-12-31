// rglAI_mesh::recompute_face_neighbours()  Linux 0xed9660

/* rglAI_mesh::recompute_face_neighbours() */

void __thiscall rglAI_mesh::recompute_face_neighbours(rglAI_mesh *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  lVar5 = *(long *)(this + 0x88);
  if (lVar5 == 0) {
    puVar6 = *(undefined8 **)(this + 0x68);
    if (puVar6 != (undefined8 *)0x0) goto LAB_00ed9750;
  }
  else {
    do {
      iVar1 = *(int *)(lVar5 + 0x70);
      *(undefined4 *)(lVar5 + 0x38) = 0;
      *(undefined4 *)(lVar5 + 0x3c) = 0;
      *(undefined4 *)(lVar5 + 0x40) = 0;
      if (iVar1 < 1) {
        fVar8 = 0.0;
        fVar9 = 0.0;
        fVar10 = 0.0;
      }
      else {
        plVar7 = (long *)(lVar5 + 0x78);
        fVar8 = 0.0;
        fVar9 = 0.0;
        fVar10 = 0.0;
        do {
          lVar2 = plVar7[-5];
          fVar10 = fVar10 + *(float *)(lVar2 + 8);
          *(float *)(lVar5 + 0x38) = fVar10;
          fVar9 = fVar9 + *(float *)(lVar2 + 0xc);
          *(float *)(lVar5 + 0x3c) = fVar9;
          fVar8 = fVar8 + *(float *)(lVar2 + 0x10);
          *(float *)(lVar5 + 0x40) = fVar8;
          lVar2 = plVar7[-0xf];
          *plVar7 = 0;
          if (*(int *)(lVar2 + 0x28) == 2) {
            if (*(long *)(lVar2 + 0x18) == lVar5) {
              *plVar7 = *(long *)(lVar2 + 0x20);
            }
            else if (*(long *)(lVar2 + 0x20) == lVar5) {
              *plVar7 = *(long *)(lVar2 + 0x18);
            }
          }
          plVar7 = plVar7 + 1;
        } while ((long *)(lVar5 + 0x80 + (ulong)(iVar1 - 1) * 8) != plVar7);
      }
      fVar12 = 1.0 / (float)iVar1;
      *(float *)(lVar5 + 0x38) = fVar10 * fVar12;
      *(float *)(lVar5 + 0x3c) = fVar9 * fVar12;
      *(float *)(lVar5 + 0x40) = fVar8 * fVar12;
      lVar5 = *(long *)(lVar5 + 0x20);
    } while (lVar5 != 0);
    for (puVar6 = *(undefined8 **)(this + 0x68); puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)*puVar6) {
LAB_00ed9750:
      lVar5 = puVar6[1];
      lVar2 = puVar6[2];
      fVar8 = *(float *)(lVar5 + 0xc);
      fVar9 = *(float *)(lVar5 + 8);
      fVar10 = *(float *)(lVar2 + 0xc);
      fVar12 = *(float *)(lVar2 + 8);
      *(float *)((long)puVar6 + 0x54) = (*(float *)(lVar5 + 0x10) + *(float *)(lVar2 + 0x10)) * 0.5;
      *(float *)(puVar6 + 10) = (fVar8 + fVar10) * 0.5;
      *(float *)((long)puVar6 + 0x4c) = (fVar9 + fVar12) * 0.5;
    }
    for (lVar5 = *(long *)(this + 0x88); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x20)) {
      while( true ) {
        lVar2 = *(long *)(lVar5 + 0x60);
        lVar3 = *(long *)(lVar5 + 0x50);
        lVar4 = *(long *)(lVar5 + 0x58);
        fVar14 = *(float *)(lVar2 + 0x10) - *(float *)(lVar3 + 0x10);
        fVar11 = *(float *)(lVar4 + 0x10) - *(float *)(lVar3 + 0x10);
        fVar10 = *(float *)(lVar4 + 0xc) - *(float *)(lVar3 + 0xc);
        fVar13 = *(float *)(lVar2 + 0xc) - *(float *)(lVar3 + 0xc);
        fVar9 = *(float *)(lVar2 + 8) - *(float *)(lVar3 + 8);
        fVar12 = *(float *)(lVar4 + 8) - *(float *)(lVar3 + 8);
        fVar8 = fVar13 * fVar12 - fVar9 * fVar10;
        fVar10 = fVar10 * fVar14 - fVar11 * fVar13;
        fVar9 = fVar9 * fVar11 - fVar12 * fVar14;
        *(float *)(lVar5 + 0x4c) = fVar8;
        *(float *)(lVar5 + 0x44) = fVar10;
        *(float *)(lVar5 + 0x48) = fVar9;
        fVar9 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
        fVar8 = SQRT(fVar9);
        if (NAN(fVar8)) {
          fVar8 = sqrtf(fVar9);
        }
        if (fVar8 <= 1e-10) break;
        fVar8 = 1.0 / fVar8;
        *(float *)(lVar5 + 0x44) = *(float *)(lVar5 + 0x44) * fVar8;
        *(float *)(lVar5 + 0x4c) = fVar8 * *(float *)(lVar5 + 0x4c);
        *(float *)(lVar5 + 0x48) = *(float *)(lVar5 + 0x48) * fVar8;
        lVar5 = *(long *)(lVar5 + 0x20);
        if (lVar5 == 0) {
          return;
        }
      }
      *(undefined4 *)(lVar5 + 0x44) = 0;
      *(undefined4 *)(lVar5 + 0x48) = 0x3f800000;
      *(undefined4 *)(lVar5 + 0x4c) = 0;
    }
  }
  return;
}


// rglAI_mesh::recompute_face_neighbours()  macOS 0x1009b73ec

void FUN_1009b73ec(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar4 = *(long *)(param_1 + 0x88);
  do {
    if (lVar4 == 0) {
      puVar6 = *(undefined8 **)(param_1 + 0x68);
      while (puVar6 != (undefined8 *)0x0) {
        uVar1 = *(undefined8 *)(puVar6[1] + 8);
        uVar2 = *(undefined8 *)(puVar6[2] + 8);
        fVar11 = *(float *)(puVar6[1] + 0x10);
        fVar10 = *(float *)(puVar6[2] + 0x10);
        *(ulong *)((long)puVar6 + 0x4c) =
             CONCAT44(((float)((ulong)uVar2 >> 0x20) + (float)((ulong)uVar1 >> 0x20)) * 0.5,
                      ((float)uVar2 + (float)uVar1) * 0.5);
        *(float *)((long)puVar6 + 0x54) = (fVar11 + fVar10) * 0.5;
        puVar6 = (undefined8 *)*puVar6;
      }
      FUN_1009b94bc();
      return;
    }
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined4 *)(lVar4 + 0x40) = 0;
    iVar3 = *(int *)(lVar4 + 0x70);
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar11 = 0.0;
    if (0 < (long)iVar3) {
      lVar7 = 0;
      do {
        lVar5 = *(long *)(lVar4 + 0x50 + lVar7 * 8);
        *(float *)(lVar4 + 0x38) = fVar11 + *(float *)(lVar5 + 8);
        *(float *)(lVar4 + 0x3c) = fVar10 + *(float *)(lVar5 + 0xc);
        *(float *)(lVar4 + 0x40) = fVar9 + *(float *)(lVar5 + 0x10);
        *(undefined8 *)(lVar4 + 0x78 + lVar7 * 8) = 0;
        lVar5 = *(long *)(lVar4 + lVar7 * 8);
        if (*(int *)(lVar5 + 0x28) == 2) {
          lVar8 = *(long *)(lVar5 + 0x18);
          if (lVar8 == lVar4) {
            lVar8 = *(long *)(lVar5 + 0x20);
          }
          else if (*(long *)(lVar5 + 0x20) != lVar4) goto LAB_1009b747d;
          *(long *)(lVar4 + 0x78 + lVar7 * 8) = lVar8;
        }
LAB_1009b747d:
        lVar7 = lVar7 + 1;
        fVar11 = *(float *)(lVar4 + 0x38);
        fVar10 = *(float *)(lVar4 + 0x3c);
        fVar9 = *(float *)(lVar4 + 0x40);
      } while (iVar3 != lVar7);
    }
    fVar12 = 1.0 / (float)iVar3;
    *(float *)(lVar4 + 0x38) = fVar11 * fVar12;
    *(float *)(lVar4 + 0x3c) = fVar10 * fVar12;
    *(float *)(lVar4 + 0x40) = fVar12 * fVar9;
    lVar4 = *(long *)(lVar4 + 0x20);
  } while( true );
}


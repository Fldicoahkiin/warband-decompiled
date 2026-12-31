// rglMesh::scale_vertices(float)  Linux 0xf5f630

/* rglMesh::scale_vertices(float) */

void __thiscall rglMesh::scale_vertices(rglMesh *this,float param_1)

{
  uint uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90();
  }
  lVar2 = *(long *)(this + 0x1e8);
  uVar4 = 0;
  uVar7 = (*(long *)(this + 0x1f0) - lVar2 >> 3) * -0x5555555555555555;
  if (uVar7 != 0) {
    do {
      pfVar5 = (float *)(lVar2 + uVar4 * 0x18);
      *pfVar5 = *pfVar5 * param_1;
      pfVar5[1] = pfVar5[1] * param_1;
      pfVar5[2] = pfVar5[2] * param_1;
      pfVar5[3] = pfVar5[3] * param_1;
      pfVar5[4] = pfVar5[4] * param_1;
      pfVar5[5] = pfVar5[5] * param_1;
      uVar4 = (ulong)((int)uVar4 + 1);
    } while (uVar4 < uVar7);
  }
  uVar1 = *(uint *)(this + 0x270);
  if (uVar1 != 0) {
    lVar2 = *(long *)(this + 0x260);
    uVar4 = 0;
    do {
      puVar8 = (undefined8 *)(uVar4 * 0x30 + lVar2);
      pfVar3 = (float *)puVar8[1];
      for (pfVar5 = (float *)*puVar8; pfVar5 != pfVar3; pfVar5 = pfVar5 + 3) {
        *pfVar5 = *pfVar5 * param_1;
        pfVar5[1] = pfVar5[1] * param_1;
        pfVar5[2] = pfVar5[2] * param_1;
      }
      uVar6 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar6;
    } while (uVar6 < uVar1);
  }
  this[0x2cc] = (rglMesh)0x1;
  *(float *)(this + 0x394) = *(float *)(this + 0x394) * param_1;
  *(float *)(this + 0x398) = *(float *)(this + 0x398) * param_1;
  *(float *)(this + 0x39c) = *(float *)(this + 0x39c) * param_1;
  *(float *)(this + 0x3a4) = *(float *)(this + 0x3a4) * param_1;
  *(float *)(this + 0x3a8) = *(float *)(this + 0x3a8) * param_1;
  *(float *)(this + 0x3ac) = *(float *)(this + 0x3ac) * param_1;
  *(float *)(this + 0x3b4) = *(float *)(this + 0x3b4) * param_1;
  *(float *)(this + 0x3b8) = *(float *)(this + 0x3b8) * param_1;
  *(float *)(this + 0x3bc) = *(float *)(this + 0x3bc) * param_1;
  *(float *)(this + 0x3c4) = param_1 * *(float *)(this + 0x3c4);
  return;
}


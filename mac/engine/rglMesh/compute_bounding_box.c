// rglMesh::compute_bounding_box(rglVec3&, rglVec3&, bool) const  macOS 0x1008dc9c4

void FUN_1008dc9c4(long param_1,float *param_2,float *param_3,char param_4)

{
  bool bVar1;
  undefined1 auVar2 [12];
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  two_doubles tVar11;
  
  param_2[0] = 1e+07;
  param_2[1] = 1e+07;
  param_2[2] = 1e+07;
  param_3[0] = -1e+07;
  param_3[1] = -1e+07;
  param_3[2] = -1e+07;
  lVar4 = param_1;
  if (*(char *)(param_1 + 0x231) == '\0') {
    do {
      lVar4 = *(long *)(lVar4 + 0xb0);
    } while (*(char *)(lVar4 + 0x231) == '\0');
  }
  lVar3 = *(long *)(lVar4 + 0x1e8);
  if (*(long *)(lVar4 + 0x1f0) != lVar3) {
    uVar5 = 0;
    uVar6 = 1;
    do {
      if (param_4 == '\0') {
        auVar2._4_4_ = 0;
        auVar2._0_4_ = *(uint *)(lVar3 + uVar5 * 0x18);
        fVar8 = *(float *)(lVar3 + 4 + uVar5 * 0x18);
        auVar2._8_4_ = *(undefined4 *)(lVar3 + 8 + uVar5 * 0x18);
      }
      else {
        tVar11 = FUN_1008dcf8a((undefined8 *)(param_1 + 0x278),(float *)(lVar3 + uVar5 * 0x18));
        auVar2 = tVar11._0_12_;
        fVar8 = tVar11.low._4_4_;
      }
      fVar7 = auVar2._0_4_;
      fVar10 = *param_2;
      if (fVar7 <= *param_2) {
        fVar10 = fVar7;
      }
      *param_2 = fVar10;
      fVar10 = param_2[1];
      if (fVar8 <= param_2[1]) {
        fVar10 = fVar8;
      }
      param_2[1] = fVar10;
      fVar9 = auVar2._8_4_;
      fVar10 = param_2[2];
      if (fVar9 <= param_2[2]) {
        fVar10 = fVar9;
      }
      param_2[2] = fVar10;
      fVar10 = *param_3;
      if (*param_3 <= fVar7) {
        fVar10 = fVar7;
      }
      *param_3 = fVar10;
      fVar10 = param_3[1];
      if (param_3[1] <= fVar8) {
        fVar10 = fVar8;
      }
      param_3[1] = fVar10;
      fVar8 = param_3[2];
      if (param_3[2] <= fVar9) {
        fVar8 = fVar9;
      }
      param_3[2] = fVar8;
      lVar3 = *(long *)(lVar4 + 0x1e8);
      bVar1 = uVar6 < (ulong)((*(long *)(lVar4 + 0x1f0) - lVar3 >> 3) * -0x5555555555555555);
      uVar5 = uVar6;
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (bVar1);
  }
  return;
}


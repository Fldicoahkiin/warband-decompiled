// rglMesh::compute_bounding_box(rglVec3&, rglVec3&, bool) const  macOS 0x1008dc9c4

void FUN_1008dc9c4(undefined8 param_1,float param_2,long param_3,float *param_4,float *param_5,
                  char param_6)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
  param_4[0] = 1e+07;
  param_4[1] = 1e+07;
  param_4[2] = 1e+07;
  param_5[0] = -1e+07;
  param_5[1] = -1e+07;
  param_5[2] = -1e+07;
  lVar3 = param_3;
  if (*(char *)(param_3 + 0x231) == '\0') {
    do {
      lVar3 = *(long *)(lVar3 + 0xb0);
    } while (*(char *)(lVar3 + 0x231) == '\0');
  }
  lVar2 = *(long *)(lVar3 + 0x1e8);
  if (*(long *)(lVar3 + 0x1f0) != lVar2) {
    uVar4 = 0;
    uVar5 = 1;
    do {
      if (param_6 == '\0') {
        uVar8 = CONCAT44(*(undefined4 *)(lVar2 + 4 + uVar4 * 0x18),
                         *(undefined4 *)(lVar2 + uVar4 * 0x18));
        param_2 = *(float *)(lVar2 + 8 + uVar4 * 0x18);
      }
      else {
        uVar8 = FUN_1008dcf8a(param_3 + 0x278,lVar2 + uVar4 * 0x18);
      }
      fVar9 = (float)((ulong)uVar8 >> 0x20);
      fVar6 = (float)uVar8;
      fVar7 = *param_4;
      if (fVar6 <= *param_4) {
        fVar7 = fVar6;
      }
      *param_4 = fVar7;
      fVar7 = param_4[1];
      if (fVar9 <= param_4[1]) {
        fVar7 = fVar9;
      }
      param_4[1] = fVar7;
      fVar7 = param_4[2];
      if (param_2 <= param_4[2]) {
        fVar7 = param_2;
      }
      param_4[2] = fVar7;
      fVar7 = *param_5;
      if (*param_5 <= fVar6) {
        fVar7 = fVar6;
      }
      *param_5 = fVar7;
      fVar7 = param_5[1];
      if (param_5[1] <= fVar9) {
        fVar7 = fVar9;
      }
      param_5[1] = fVar7;
      fVar7 = param_5[2];
      if (param_5[2] <= param_2) {
        fVar7 = param_2;
      }
      param_5[2] = fVar7;
      lVar2 = *(long *)(lVar3 + 0x1e8);
      bVar1 = uVar5 < (ulong)((*(long *)(lVar3 + 0x1f0) - lVar2 >> 3) * -0x5555555555555555);
      uVar4 = uVar5;
      uVar5 = (ulong)((int)uVar5 + 1);
    } while (bVar1);
  }
  return;
}


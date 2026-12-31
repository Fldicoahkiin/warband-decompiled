// rglEntity::set_initial_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)  macOS 0x10090ae3c

void FUN_10090ae3c(long *param_1,long *param_2,float *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  
  param_1[0x14] = param_2[7];
  param_1[0x13] = param_2[6];
  param_1[0x12] = param_2[5];
  param_1[0x11] = param_2[4];
  param_1[0x10] = param_2[3];
  param_1[0xf] = param_2[2];
  lVar2 = *param_2;
  param_1[0xe] = param_2[1];
  param_1[0xd] = lVar2;
  uVar3 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)((long)param_1 + 0x17c) = *(undefined8 *)param_3;
  *(undefined8 *)((long)param_1 + 0x184) = uVar3;
  FUN_10090b17a(param_1 + 0xd);
  (**(code **)(*param_1 + 0x28))(param_1);
  fVar12 = *param_3 * param_3[1] * param_3[2];
  lVar2 = param_1[0x24];
  lVar8 = param_1[0x25] - lVar2;
  if (lVar8 != 0) {
    uVar10 = 0;
    do {
      lVar4 = *(long *)(lVar2 + uVar10 * 8);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x170) != 2)) {
        *(uint *)(lVar4 + 0x170) = (uint)(fVar12 < 0.0);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(lVar8 >> 3));
  }
  lVar2 = param_1[0x21];
  lVar8 = param_1[0x22] - lVar2;
  if (lVar8 != 0) {
    uVar10 = 0;
    do {
      lVar4 = *(long *)(lVar2 + uVar10 * 8);
      if ((lVar4 != 0) && (iVar1 = *(int *)(lVar4 + 0xc0), 0 < (long)iVar1)) {
        lVar7 = 0;
        do {
          lVar5 = *(long *)(lVar4 + 0x48 + lVar7 * 0x18);
          lVar11 = *(long *)(lVar4 + 0x50 + lVar7 * 0x18) - lVar5;
          if (lVar11 != 0) {
            uVar9 = 0;
            do {
              lVar6 = *(long *)(lVar5 + uVar9 * 8);
              if (*(int *)(lVar6 + 0x170) != 2) {
                *(uint *)(lVar6 + 0x170) = (uint)(fVar12 < 0.0);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < (ulong)(lVar11 >> 3));
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != iVar1);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(lVar8 >> 3));
  }
  return;
}


// FUN_10097991a  macOS 0x10097991a

void FUN_10097991a(long param_1)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 *local_40;
  float local_34;
  
  iVar3 = *(int *)(param_1 + 0xb64);
  if (-1 < iVar3) {
    uVar2 = (ulong)*(uint *)(param_1 + 0xb60);
    local_40 = (undefined4 *)(param_1 + 0xbc4);
    lVar5 = 0;
    do {
      if (-1 < (int)uVar2) {
        local_34 = (float)(int)lVar5;
        lVar6 = -1;
        puVar4 = local_40;
        do {
          if (((*(uint *)(param_1 + 0x178) == 0xffffffff) ||
              (((uint)puVar4[-0xe] >> (*(uint *)(param_1 + 0x178) & 0x1f) & 1) != 0)) &&
             ((float)puVar4[-0x13] <= 10000.0)) {
            fVar7 = ((1.0 - (float)puVar4[-0xb]) - *(float *)(param_1 + 0xf93218)) * 12.0;
            fVar8 = 1.0;
            if (fVar7 <= 1.0) {
              fVar8 = fVar7;
            }
            puVar4[-2] = -(uint)(fVar7 < 0.0) & 0x3f800000 |
                         ~-(uint)(fVar7 < 0.0) & (uint)(1.0 - fVar8);
          }
          if (-1 < *(int *)(param_1 + 0x230)) {
            local_50 = (float)((int)lVar6 + 1);
            local_4c = local_34;
            local_48 = 0;
            FUN_100906bbb(3,&local_50,&local_60);
            fVar8 = (local_60 + local_5c + local_58) * 4.5 + 0.7;
            if (0.0 <= fVar8) {
              if (1.0 <= fVar8) {
                puVar4[-1] = puVar4[-2];
              }
              else {
                puVar4[-1] = (float)puVar4[-2] * fVar8;
                if (fVar8 <= 0.99) goto LAB_100979aa4;
              }
              puVar4[-2] = 0;
            }
            else {
              puVar4[-1] = (float)puVar4[-2] * 0.0;
            }
          }
LAB_100979aa4:
          if ((*(char *)(param_1 + 0xf932a5) != '\0') &&
             ((float)puVar4[-0x13] <= 0.0 && (float)puVar4[-0x13] != 0.0)) {
            *puVar4 = 0x3f800000;
          }
          uVar2 = (ulong)*(int *)(param_1 + 0xb60);
          lVar6 = lVar6 + 1;
          puVar4 = puVar4 + 0x2447;
        } while (lVar6 < (long)uVar2);
        iVar3 = *(int *)(param_1 + 0xb64);
      }
      local_40 = local_40 + 0x25;
      bVar1 = lVar5 < iVar3;
      lVar5 = lVar5 + 1;
    } while (bVar1);
  }
  return;
}


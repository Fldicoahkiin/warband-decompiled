// Mission::register_blow_to_agent(int const&, int const&, Blow&)  macOS 0x100a3d526

float FUN_100a3d526(long param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_3 >> 4) * 8);
  lVar9 = (ulong)(param_3 & 0xf) * 0x94a0;
  lVar6 = lVar2 + lVar9;
  if (-1 < (int)param_2) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_2 >> 4) * 8);
    lVar8 = (ulong)(param_2 & 0xf) * 0x94a0;
    lVar7 = lVar3 + lVar8;
    cVar4 = FUN_100a738a4(lVar7,lVar6);
    if (cVar4 == '\0') {
      cVar4 = FUN_100a6fb64(lVar7,lVar6);
      if (cVar4 == '\0') {
        if ((*(byte *)(DAT_103839480 + 0x130 + (long)*(int *)(param_1 + 0xc858) * 0x208) & 2) == 0)
        {
          return 0.0;
        }
        if (*(int *)(lVar2 + 0x2c + lVar9) != 1) {
          return 0.0;
        }
      }
    }
    else {
      if ((DAT_1014b36fc != 0) && (*(int *)(lVar3 + 0x2a8 + lVar8) == 1)) {
        return 0.0;
      }
      if (DAT_101464ca8 != 0) {
        if (DAT_10145c0f0 != 1) {
          return 0.0;
        }
        if (*(char *)(DAT_1018450c8 + 0xdbcc) != '\0') {
          return 0.0;
        }
        FUN_100a92e4e(lVar6,param_4);
        fVar11 = *(float *)(param_4 + 0x44);
        if (DAT_10145c0f4 < 1) {
          fVar12 = 0.0;
        }
        else {
          if (DAT_10145c0f4 < 100) {
            fVar10 = (float)DAT_10145c0f4 * 0.01;
            fVar12 = 500.0;
            if (fVar10 <= 500.0) {
              fVar12 = fVar10;
            }
            *(float *)(param_4 + 0x44) = (float)(~-(uint)(fVar10 < 0.0) & (uint)fVar12) * fVar11;
          }
          FUN_100a92de2(lVar6,param_4,0);
          fVar12 = *(float *)(param_4 + 0x44);
        }
        *(float *)(param_4 + 0x44) = fVar11;
        iVar5 = DAT_10145c0f8;
        if (DAT_10145c0f8 < 1) {
          return fVar12;
        }
        *(undefined4 *)(param_4 + 0x38) = 0;
        if (*(long *)(param_4 + 0x58) != 0) {
          if (DAT_10145c0f4 == 0) {
            *(undefined4 *)(*(long *)(param_4 + 0x58) + 0x20) = 1;
            FUN_100a16b56();
            iVar5 = DAT_10145c0f8;
          }
          *(undefined8 *)(param_4 + 0x58) = 0;
        }
        if (iVar5 < 100) {
          fVar10 = (float)iVar5 * 0.01;
          fVar11 = 500.0;
          if (fVar10 <= 500.0) {
            fVar11 = fVar10;
          }
          *(float *)(param_4 + 0x44) =
               (float)(~-(uint)(fVar10 < 0.0) & (uint)fVar11) * *(float *)(param_4 + 0x44);
        }
        if (*(int *)(lVar2 + 0x2c + lVar9) == 1) {
          uVar1 = *(uint *)(lVar3 + 0x120 + lVar8);
          if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
            lVar6 = (ulong)(uVar1 & 0xf) * 0x94a0;
            if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8) + 8 +
                        lVar6) != 0) {
              lVar7 = lVar6 + *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar1 >> 4) * 8);
              goto LAB_100a3d7ac;
            }
          }
          *(float *)(param_4 + 0x44) = *(float *)(param_4 + 0x44) * 0.1;
        }
LAB_100a3d7ac:
        FUN_100a92de2(lVar7,param_4,0);
        return fVar12;
      }
    }
  }
  FUN_100a92de2(lVar6,param_4,1);
  return *(float *)(param_4 + 0x44);
}


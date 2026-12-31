// Agent::test_agent(int, unsigned int, float, float&)  macOS 0x100a77f54

undefined8 FUN_100a77f54(float param_1,long param_2,uint param_3,uint param_4,float *param_5)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_3 >> 4) * 8);
  lVar6 = (ulong)(param_3 & 0xf) * 0x94a0;
  if (*(int *)(lVar4 + 0x34 + lVar6) == 1) {
    lVar1 = lVar4 + lVar6;
    if (((param_4 & 1) != 0) && (cVar5 = FUN_100a6fb64(param_2,lVar1), cVar5 != '\0')) {
      return 0;
    }
    if (((param_4 & 2) != 0) && (cVar5 = FUN_100a738a4(param_2,lVar1), cVar5 != '\0')) {
      return 0;
    }
    if ((((param_4 & 4) != 0) && (cVar5 = FUN_100a6fb64(param_2,lVar1), cVar5 == '\0')) &&
       (cVar5 = FUN_100a738a4(param_2,lVar1), cVar5 == '\0')) {
      return 0;
    }
    if ((((param_4 & 0x10) == 0) || (*(int *)(lVar4 + 0x2c + lVar6) == 1)) &&
       (((param_4 & 0x20) == 0 || (*(int *)(lVar4 + 0x2c + lVar6) != 1)))) {
      iVar3 = *(int *)(lVar4 + 0xc + lVar6);
      if ((iVar3 <= *(int *)(param_2 + 0xc) & (byte)((param_4 & 0x200) >> 9)) != 0) {
        return 0;
      }
      if (iVar3 == *(int *)(param_2 + 0xc)) {
        return 0;
      }
      if (iVar3 != *(int *)(param_2 + 0x120)) {
        if (((param_4 & 0x2000) != 0) && (cVar5 = FUN_100a73400(param_2,param_3,0), cVar5 == '\0'))
        {
          return 0;
        }
        uVar2 = *(undefined8 *)(lVar4 + 0x44 + lVar6);
        fVar10 = (float)uVar2 - (float)*(undefined8 *)(param_2 + 0x44);
        fVar11 = (float)((ulong)uVar2 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20);
        fVar7 = *(float *)(lVar4 + 0x4c + lVar6) - *(float *)(param_2 + 0x4c);
        fVar8 = SQRT(fVar7 * fVar7 + fVar11 * fVar11 + fVar10 * fVar10);
        if (fVar8 <= 1e-10) {
          fVar10 = 0.0;
          fVar11 = 1.0;
          fVar7 = 0.0;
        }
        else {
          fVar9 = 1.0 / fVar8;
          fVar10 = fVar10 * fVar9;
          fVar11 = fVar11 * fVar9;
          fVar7 = fVar7 * fVar9;
        }
        *param_5 = fVar8;
        if (((param_1 < 0.0) || (fVar8 <= param_1)) &&
           (((param_4 & 0x1000) == 0 ||
            (-0.1 <= fVar7 * *(float *)(param_2 + 0x9460) +
                     fVar11 * (float)((ulong)*(undefined8 *)(param_2 + 0x9458) >> 0x20) +
                     fVar10 * (float)*(undefined8 *)(param_2 + 0x9458))))) {
          return 1;
        }
      }
    }
  }
  return 0;
}


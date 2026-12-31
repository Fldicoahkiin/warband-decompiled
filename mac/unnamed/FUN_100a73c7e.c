// FUN_100a73c7e  macOS 0x100a73c7e

void FUN_100a73c7e(long param_1,float *param_2,long param_3,int *param_4,int param_5,long *param_6,
                  float *param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  
  if (((*(long *)(param_1 + 0x138) != 0) && (*param_6 == 0)) &&
     (iVar8 = *(int *)(param_3 + 0x70), 0 < iVar8)) {
    lVar6 = 0;
    lVar9 = 0;
    do {
      lVar3 = *(long *)(param_3 + 0x78 + lVar9 * 8);
      if (((lVar3 == 0) || (*(char *)(lVar3 + 0xa4) == '\0')) ||
         (**(int **)(param_1 + 0x138) <= *(int *)(param_3 + 0x28))) {
        lVar4 = 0;
      }
      else {
        *(int *)(lVar3 + 0x28) = **(int **)(param_1 + 0x138);
        bVar7 = true;
        uVar5 = 0;
        do {
          if ((long)*(int *)(lVar3 + 0x70) <= (long)uVar5) {
            uVar1 = *(undefined8 *)(*(long *)(lVar3 + 0x50) + 8);
            fVar10 = ABS(param_2[2] -
                         (*(float *)(*(long *)(lVar3 + 0x50) + 0x10) -
                         ((float)((ulong)*(undefined8 *)(lVar3 + 0x44) >> 0x20) *
                          ((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                          (float)((ulong)uVar1 >> 0x20)) +
                         (float)*(undefined8 *)(lVar3 + 0x44) *
                         ((float)*(undefined8 *)param_2 - (float)uVar1)) / *(float *)(lVar3 + 0x4c))
                        );
            if ((fVar10 < 1.5) && (fVar10 < *param_7)) {
              *param_6 = lVar3;
              *param_7 = fVar10;
              return;
            }
            break;
          }
          lVar4 = uVar5 * 8;
          uVar5 = uVar5 + 1;
          uVar1 = *(undefined8 *)
                   (*(long *)(lVar3 + 0x50 +
                             (long)(int)((long)((ulong)(uint)((int)uVar5 >> 0x1f) << 0x20 |
                                               uVar5 & 0xffffffff) % (long)*(int *)(lVar3 + 0x70)) *
                             8) + 8);
          uVar2 = *(undefined8 *)(*(long *)(lVar3 + 0x50 + lVar4) + 8);
          fVar10 = (float)uVar2;
          fVar11 = (float)((ulong)uVar2 >> 0x20);
          if ((param_2[1] - fVar11) * ((float)uVar1 - fVar10) -
              (*param_2 - fVar10) * ((float)((ulong)uVar1 >> 0x20) - fVar11) < 0.0) {
            bVar7 = false;
          }
        } while (bVar7);
        lVar4 = lVar6;
        if (lVar6 == 0) {
          if (*param_4 <= param_5) goto LAB_100a73d6c;
          FUN_100a73c7e(param_1,param_2,lVar3,param_4,param_5 + 1,param_6,param_7);
          lVar4 = *param_6;
          iVar8 = *(int *)(param_3 + 0x70);
        }
        lVar6 = lVar4;
      }
LAB_100a73d6c:
      lVar9 = lVar9 + 1;
    } while ((lVar9 < iVar8) && (lVar4 == 0));
  }
  return;
}


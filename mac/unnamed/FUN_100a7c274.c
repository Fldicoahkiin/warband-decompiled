// FUN_100a7c274  macOS 0x100a7c274

void FUN_100a7c274(long param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_40;
  float fStack_3c;
  
  if ((*(int *)(param_1 + 0x8b58) != 0) && ((*(byte *)(param_1 + 0x8b6c) & 3) != 0)) {
    lVar5 = FUN_100a71c60(param_1);
    iVar1 = *(int *)(param_1 + 0x8b60);
    if (lVar5 != *(long *)(param_1 + 0xb50 + (long)iVar1 * 8)) {
      if ((lVar5 != 0) && (cVar3 = FUN_100a739ee(lVar5,param_1 + 0x44), cVar3 != '\0')) {
        lVar9 = (long)*(int *)(param_1 + 0x8b5c) + 1;
        if ((int)lVar9 < iVar1) {
          fVar11 = *(float *)(param_1 + 0x2b58 + lVar9 * 0x18);
          local_40 = *(float *)(param_1 + 0x2b5c + lVar9 * 0x18);
          fStack_3c = *(float *)(param_1 + 0x2b60 + lVar9 * 0x18);
          plVar6 = (long *)(param_1 + 0xb58 + lVar9 * 8);
        }
        else {
          fVar11 = *(float *)(param_1 + 0xa44);
          local_40 = (float)*(undefined8 *)(param_1 + 0xa48);
          fStack_3c = (float)((ulong)*(undefined8 *)(param_1 + 0xa48) >> 0x20);
          plVar6 = (long *)(param_1 + 0xa68);
        }
        lVar2 = *plVar6;
        lVar7 = (long)*(int *)(lVar5 + 0x70);
        if (lVar7 < 1) {
          bVar4 = false;
        }
        else {
          plVar6 = (long *)(lVar5 + 0x78);
          bVar8 = false;
          do {
            bVar4 = true;
            if (*plVar6 != lVar2) {
              bVar4 = bVar8;
            }
            plVar6 = plVar6 + 1;
            lVar7 = lVar7 + -1;
            bVar8 = bVar4;
          } while (lVar7 != 0);
        }
        if ((((lVar5 == lVar2) || (bVar4)) ||
            (fVar10 = *(float *)(param_1 + 0x44) - fVar11,
            fVar12 = (float)*(undefined8 *)(param_1 + 0x48) - local_40,
            fVar13 = (float)((ulong)*(undefined8 *)(param_1 + 0x48) >> 0x20) - fStack_3c,
            ABS(fVar13) * 10.0 + SQRT(fVar13 * fVar13 + fVar10 * fVar10 + fVar12 * fVar12) <
            *(float *)(&DAT_100b4d6a8 + (ulong)(*param_2 == '\0') * 4))) &&
           (cVar3 = FUN_100a7870e(*(undefined8 *)(param_1 + 0x44),*(undefined8 *)(param_1 + 0x4c),
                                  fVar11,CONCAT44(fStack_3c,local_40),fStack_3c,lVar5,lVar2,10),
           cVar3 != '\0')) {
          *(int *)(param_1 + 0x8b5c) = (int)lVar9;
        }
      }
      if (*(int *)(param_1 + 0x8b5c) < iVar1) {
        return;
      }
      *(undefined4 *)(param_1 + 0x8b5c) = 0;
    }
    *(undefined4 *)(param_1 + 0x8b58) = 0;
    *(undefined4 *)(param_1 + 0xa78) = 0;
  }
  return;
}


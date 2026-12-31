// Agent::set_next_action_client(int const&, int const&)  macOS 0x100aa9a04

void FUN_100aa9a04(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  
  if (*(long *)(param_1 + 0xa38) == 0) {
    return;
  }
  iVar4 = *param_3;
  if ((long)iVar4 < 0) {
    uVar10 = -iVar4 >> 1 | (-iVar4 & 1U) << 0x1d;
    iVar4 = -uVar10;
    iVar5 = -1;
  }
  else {
    lVar7 = (long)iVar4 * 0x148;
    lVar6 = *(long *)(*(long *)(**(long **)(param_1 + 0x858) + 0x98 + lVar7) + 0x20);
    if ((*(long *)(lVar6 + 0xb8) - *(long *)(lVar6 + 0xb0) >> 3) * 0x6db6db6db6db6db7 !=
        (long)**(int **)(*(long *)(param_1 + 0xa38) + 0x338)) {
      return;
    }
    uVar10 = *(uint *)(DAT_102826208 + 0x144 + lVar7);
    iVar5 = iVar4;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(DAT_1018450c8 + 0xd0);
  if ((iVar1 == iVar2) && (DAT_101464ca8 == 1)) {
    iVar3 = *(int *)(DAT_1018450c8 + 0x59bd8);
    iVar8 = (*(int *)(DAT_1018450c8 + 0x59bdc) + iVar3) % 0x400;
    iVar9 = (iVar8 + 0x3ff) - (iVar8 + 0x3ff + ((uint)(iVar8 + 0x3ff >> 0x1f) >> 0x16) & 0xfffffc00)
    ;
    if (iVar9 != iVar3) {
      do {
        if ((float)*(long *)(DAT_1018450c8 + 0x53bd8 + (long)iVar9 * 0x18) <
            (float)DAT_1028223d0 + -50000.0) {
          iVar3 = iVar9;
          break;
        }
        iVar9 = (iVar9 + 0x3ff) -
                (iVar9 + 0x3ff + ((uint)(iVar9 + 0x3ff >> 0x1f) >> 0x16) & 0xfffffc00);
      } while (iVar9 != iVar3);
    }
    if (iVar3 != iVar8) {
      do {
        lVar6 = (long)iVar3;
        if (((*(int *)(DAT_1018450c8 + 0x53be4 + lVar6 * 0x18) == *param_2) &&
            (*(int *)(DAT_1018450c8 + 0x53be0 + lVar6 * 0x18) == iVar4)) &&
           (*(int *)(DAT_1018450c8 + 0x53be8 + lVar6 * 0x18) == 1)) {
          return;
        }
        iVar3 = (iVar3 + 0x401) -
                (iVar3 + 0x401 + ((uint)(iVar3 + 0x401 >> 0x1f) >> 0x16) & 0xfffffc00);
      } while (iVar3 != iVar8);
    }
  }
  if (*(int *)(param_1 + 0x7f8 + (long)*param_2 * 0x30) == iVar5) {
    return;
  }
  *(int *)(param_1 + 0x7fc + (long)*param_2 * 0x30) = iVar5;
  *(uint *)(param_1 + 0x80c + (long)*param_2 * 0x30) = uVar10;
  if ((iVar5 == 0x80) && (iVar1 == iVar2)) {
    if (0.0 < *(float *)(param_1 + 0x364)) {
      *(undefined4 *)(param_1 + 0x364) = 0;
    }
LAB_100aa9c27:
    cVar11 = '\0';
  }
  else {
    cVar11 = '\x01';
    if (((0xf < iVar5 - 0xb8U) || ((0x9003U >> (iVar5 - 0xb8U & 0x1f) & 1) == 0)) &&
       ((10 < iVar5 - 0x1d9U || ((0x407U >> (iVar5 - 0x1d9U & 0x1f) & 1) == 0))))
    goto LAB_100aa9c27;
  }
  if ((uVar10 & 0x200000) == 0) {
    if ((uVar10 & 0x400000) == 0) {
      iVar4 = *param_2;
      *(undefined4 *)(param_1 + 0x81c + (long)iVar4 * 0x30) = 0x3f800000;
      fVar13 = 1.0;
      goto LAB_100aa9d34;
    }
    fVar12 = (float)FUN_100a76bda(param_1,0,0);
    fVar13 = 10.0;
    if (fVar12 <= 10.0) {
      fVar13 = fVar12;
    }
    fVar13 = (float)(-(uint)(fVar12 < 0.1) & 0x3dcccccd | ~-(uint)(fVar12 < 0.1) & (uint)fVar13);
    iVar4 = *param_2;
    *(float *)(param_1 + 0x81c + (long)iVar4 * 0x30) = fVar13;
    if ((*(int *)(param_1 + 0xa10) != 0) || (iVar5 = FUN_100a6fa64(param_1,1), iVar5 < 0))
    goto LAB_100aa9d34;
    fVar12 = (float)FUN_100a76bda(param_1,1,0);
    fVar13 = 10.0;
    if (fVar12 <= 10.0) {
      fVar13 = fVar12;
    }
    fVar13 = (float)(-(uint)(fVar12 < 0.1) & 0x3dcccccd | ~-(uint)(fVar12 < 0.1) & (uint)fVar13);
  }
  else {
    fVar12 = (float)FUN_100a76bda(param_1,0,cVar11);
    fVar13 = 10.0;
    if (fVar12 <= 10.0) {
      fVar13 = fVar12;
    }
    fVar13 = (float)(-(uint)(fVar12 < 0.1) & 0x3dcccccd | ~-(uint)(fVar12 < 0.1) & (uint)fVar13);
  }
  iVar4 = *param_2;
  *(float *)(param_1 + 0x81c + (long)iVar4 * 0x30) = fVar13;
LAB_100aa9d34:
  lVar6 = (long)iVar4;
  if (cVar11 != '\0') {
    *(float *)(param_1 + 0x81c + lVar6 * 0x30) = fVar13 * *(float *)(param_1 + 0x91d8);
  }
  uVar10 = *(uint *)(param_1 + 0x80c + lVar6 * 0x30);
  if ((uVar10 & 0x8000000) != 0) {
    *(undefined8 *)
     (*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0x70) + 0x20 + lVar6 * 0xe0) = 0;
  }
  if ((iVar4 == 1) && (iVar4 = FUN_100a6fa64(param_1,0), -1 < iVar4)) {
    lVar6 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8);
    if ((uVar10 & 0x10000000) == 0) {
      if (lVar6 != 0) {
        *(undefined4 *)(lVar6 + 0x108) = 0xffff;
      }
    }
    else if (lVar6 != 0) {
      *(undefined4 *)(lVar6 + 0x108) = 0;
    }
  }
  return;
}


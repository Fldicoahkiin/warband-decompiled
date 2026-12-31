// std::vector<long long, std::allocator<long long>>::operator=(std::vector<long long, std::allocator<long long>> const&)  Windows 0x502880

void __fastcall FUN_00502880(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  iVar8 = *(int *)(param_1 + 0x4c);
  if (iVar8 != 0) {
    do {
      *(undefined4 *)(iVar8 + 0x1c) = 0;
      iVar10 = 0;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined4 *)(iVar8 + 0x24) = 0;
      if (0 < *(int *)(iVar8 + 0x44)) {
        do {
          iVar5 = *(int *)(iVar8 + 0x34 + iVar10 * 4);
          fVar1 = *(float *)(iVar8 + 0x1c);
          fVar2 = *(float *)(iVar5 + 4);
          *(undefined4 *)(iVar8 + 0x48 + iVar10 * 4) = 0;
          *(float *)(iVar8 + 0x1c) = fVar1 + fVar2;
          *(float *)(iVar8 + 0x20) = *(float *)(iVar5 + 8) + *(float *)(iVar8 + 0x20);
          iVar6 = *(int *)(iVar8 + iVar10 * 4);
          *(float *)(iVar8 + 0x24) = *(float *)(iVar5 + 0xc) + *(float *)(iVar8 + 0x24);
          if (*(int *)(iVar6 + 0x14) == 2) {
            if (*(int *)(iVar6 + 0xc) == iVar8) {
              uVar9 = *(undefined4 *)(iVar6 + 0x10);
            }
            else {
              if (*(int *)(iVar6 + 0x10) != iVar8) goto LAB_0050290b;
              uVar9 = *(undefined4 *)(iVar6 + 0xc);
            }
            *(undefined4 *)(iVar8 + 0x48 + iVar10 * 4) = uVar9;
          }
LAB_0050290b:
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(iVar8 + 0x44));
      }
      fVar1 = 1.0 / (float)*(int *)(iVar8 + 0x44);
      *(float *)(iVar8 + 0x1c) = fVar1 * *(float *)(iVar8 + 0x1c);
      *(float *)(iVar8 + 0x20) = *(float *)(iVar8 + 0x20) * fVar1;
      *(float *)(iVar8 + 0x24) = fVar1 * *(float *)(iVar8 + 0x24);
      iVar8 = *(int *)(iVar8 + 0x10);
    } while (iVar8 != 0);
  }
  for (puVar7 = *(undefined4 **)(param_1 + 0x3c); puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)*puVar7) {
    iVar8 = puVar7[1];
    iVar10 = puVar7[2];
    fVar1 = *(float *)(iVar8 + 8);
    fVar2 = *(float *)(iVar10 + 8);
    fVar3 = *(float *)(iVar8 + 0xc);
    fVar4 = *(float *)(iVar10 + 0xc);
    puVar7[0xe] = (*(float *)(iVar8 + 4) + *(float *)(iVar10 + 4)) * 0.5;
    puVar7[0xf] = (fVar1 + fVar2) * 0.5;
    puVar7[0x10] = (fVar3 + fVar4) * 0.5;
  }
  FUN_00502520();
  return;
}


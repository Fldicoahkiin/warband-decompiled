// FUN_007202c0  Windows 0x7202c0

void __thiscall
FUN_007202c0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort *puVar1;
  uint *puVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  
  iVar6 = 0;
  if (0 < param_3) {
    do {
      *(undefined4 *)(param_6 + iVar6 * 4) = *(undefined4 *)(*param_1 + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  iVar6 = *param_1;
  puVar8 = (uint *)(param_6 + 4);
  puVar3 = (uint *)(param_6 + -4 + param_3 * 4);
  puVar9 = (uint *)(iVar6 + param_3 * 4);
  puVar7 = (uint *)(iVar6 + 4);
  puVar2 = (uint *)(iVar6 + (param_3 + param_4) * 4);
  uVar4 = *(ushort *)puVar8;
  while (uVar4 < (ushort)*puVar9) {
    puVar8 = puVar8 + 1;
    puVar7 = puVar7 + 1;
    uVar4 = (ushort)*puVar8;
  }
  if (puVar8 < puVar3) {
    for (; puVar9 < puVar2; puVar9 = puVar9 + 1) {
      while (((ushort)*puVar8 < (ushort)*puVar9 ||
             (((ushort)*puVar8 == (ushort)*puVar9 &&
              (*(ushort *)((int)puVar8 + 2) < *(ushort *)((int)puVar9 + 2)))))) {
        uVar5 = *puVar8;
        *puVar7 = uVar5;
        puVar1 = (ushort *)((int)puVar7 + 2);
        iVar6 = (int)puVar7 - *param_1;
        puVar8 = puVar8 + 1;
        puVar7 = puVar7 + 1;
        *(short *)(param_2 +
                  (uint)*puVar1 * 0x10 + *(int *)(&DAT_0086a244 + ((uVar5 & 1) + param_5 * 2) * 4))
             = (short)(iVar6 >> 2);
        if (puVar3 <= puVar8) goto joined_r0x007203cb;
      }
      uVar5 = *puVar9;
      *puVar7 = uVar5;
      puVar1 = (ushort *)((int)puVar7 + 2);
      iVar6 = (int)puVar7 - *param_1;
      puVar7 = puVar7 + 1;
      *(short *)(param_2 +
                (uint)*puVar1 * 0x10 + *(int *)(&DAT_0086a244 + ((uVar5 & 1) + param_5 * 2) * 4)) =
           (short)(iVar6 >> 2);
    }
  }
  else {
joined_r0x007203cb:
    for (; puVar9 < puVar2; puVar9 = puVar9 + 1) {
      uVar5 = *puVar9;
      *puVar7 = uVar5;
      puVar1 = (ushort *)((int)puVar7 + 2);
      iVar6 = (int)puVar7 - *param_1;
      puVar7 = puVar7 + 1;
      *(short *)(param_2 +
                (uint)*puVar1 * 0x10 + *(int *)(&DAT_0086a244 + ((uVar5 & 1) + param_5 * 2) * 4)) =
           (short)(iVar6 >> 2);
    }
  }
  if (puVar8 <= puVar3) {
    do {
      *puVar7 = *puVar8;
      uVar5 = *puVar7;
      puVar1 = (ushort *)((int)puVar7 + 2);
      iVar6 = (int)puVar7 - *param_1;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
      *(short *)(param_2 +
                (uint)*puVar1 * 0x10 +
                *(int *)(&DAT_0086a244 + (((ushort)uVar5 & 1) + param_5 * 2) * 4)) =
           (short)(iVar6 >> 2);
    } while (puVar8 <= puVar3);
  }
  return;
}


// FUN_006dd530  Windows 0x6dd530

void FUN_006dd530(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6,uint *param_7,int *param_8,int *param_9,int param_10,int *param_11,
                 char param_12,char param_13)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_EAX;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_EDI;
  
  uVar3 = *param_7;
  iVar4 = *unaff_EDI;
  pvVar7 = TlsGetValue(DAT_02dad240);
  puVar8 = *(undefined4 **)((int)pvVar7 + 0xb0);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)FUN_00645580(0xf,0x2c);
  }
  else {
    *(int *)((int)pvVar7 + 0xb4) = *(int *)((int)pvVar7 + 0xb4) + -1;
    *(undefined4 *)((int)pvVar7 + 0xb0) = *puVar8;
  }
  puVar10 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[5] = 0;
    puVar8[4] = 0;
    *puVar8 = 0;
    puVar10 = puVar8;
  }
  if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
    if (param_12 == '\0') {
      *in_EAX = puVar10;
      in_EAX[1] = 0;
    }
  }
  else {
    *(undefined4 *)*param_3 = puVar10;
    *(int *)(*param_3 + 0x10) = *unaff_EDI;
  }
  in_EAX[1] = in_EAX[1] + 1;
  puVar10[1] = param_1;
  puVar10[5] = param_8[1];
  puVar10[2] = *(undefined4 *)(param_1 + 0x30);
  puVar10[3] = iVar4;
  iVar5 = param_8[1];
  iVar11 = 0;
  puVar8 = puVar10;
  if (0 < iVar5) {
    do {
      piVar9 = (int *)(*param_8 + iVar11 * 8);
      puVar6 = (undefined4 *)*piVar9;
      puVar8[6] = puVar6[3];
      *(undefined2 *)(puVar8 + 0xb) = *(undefined2 *)(puVar6 + 4);
      puVar8[7] = *puVar6;
      puVar8[8] = puVar6[7];
      *(undefined2 *)((int)puVar8 + 0x2e) = *(undefined2 *)(puVar6 + 8);
      sVar1 = *(short *)((int)piVar9 + 6);
      *(short *)(puVar8 + 0xc) = (short)piVar9[1] + 1;
      *(short *)((int)puVar8 + 0x32) = sVar1 + 1;
      puVar8[9] = puVar6[1] + 0xf0;
      puVar8[10] = puVar6[2] + 0xf0;
      *unaff_EDI = *unaff_EDI + (uint)*(ushort *)(puVar6 + 5);
      *param_7 = *param_7 + (uint)*(ushort *)(puVar6 + 6) * 4;
      iVar11 = iVar11 + 1;
      puVar8 = puVar8 + 7;
    } while (iVar11 < iVar5);
  }
  param_8[1] = 0;
  *unaff_EDI = *unaff_EDI + 0x10;
  puVar10[4] = *unaff_EDI;
  *param_7 = *param_7 + 0xf & 0xfffffff0;
  *param_3 = (int)puVar10;
  if (param_13 != '\0') {
    pvVar7 = TlsGetValue(DAT_02dad240);
    puVar8 = *(undefined4 **)((int)pvVar7 + 0x50);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)FUN_00645580(3,0x2c);
    }
    else {
      *(int *)((int)pvVar7 + 0x54) = *(int *)((int)pvVar7 + 0x54) + -1;
      *(undefined4 *)((int)pvVar7 + 0x50) = *puVar8;
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 7) = 0;
      *(undefined2 *)((int)puVar8 + 0x1e) = 0;
      puVar8[8] = 0;
    }
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = puVar8;
    }
    if (param_10 != *param_9) {
      if (param_10 == 0) {
        *param_2 = puVar8;
      }
      *param_9 = param_10;
      if (*param_4 != 0) {
        piVar9 = (int *)*param_5;
        uVar2 = *(undefined2 *)*param_11;
        if (piVar9 != (int *)0x0) {
          do {
            if (piVar9 == (int *)*param_6) break;
            *(undefined2 *)((int)piVar9 + 0x1e) = uVar2;
            piVar9[8] = *param_6;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        *(undefined1 *)(*param_4 + 0x1c) = 1;
        *param_11 = *param_4 + 0x1e;
      }
      *param_5 = *param_6;
      *param_6 = (int)puVar8;
    }
    *(short *)*param_11 = *(short *)*param_11 + 1;
    puVar8[1] = param_1;
    puVar8[2] = *(undefined4 *)(param_1 + 0x30);
    puVar8[3] = iVar4;
    puVar8[4] = uVar3;
    puVar8[5] = *unaff_EDI - iVar4;
    puVar8[6] = *param_7 - uVar3;
    *param_4 = (int)puVar8;
  }
  return;
}


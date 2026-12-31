// FUN_0064ac30  Windows 0x64ac30

void FUN_0064ac30(undefined4 param_1,uint param_2)

{
  float *pfVar1;
  float *pfVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x34)) {
    do {
      pfVar1 = *(float **)(*(int *)(param_2 + 0x30) + iVar5 * 4);
      pfVar2 = (float *)FUN_0064a060(param_2 & 0xffffff00);
      if (pfVar2 == (float *)0x0) {
        pvVar3 = TlsGetValue(DAT_02dad240);
        puVar4 = *(undefined4 **)((int)pvVar3 + 0x60);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_00645580(5,0x1c);
        }
        else {
          *(int *)((int)pvVar3 + 100) = *(int *)((int)pvVar3 + 100) + -1;
          *(undefined4 *)((int)pvVar3 + 0x60) = *puVar4;
        }
        if (puVar4 == (undefined4 *)0x0) {
          pfVar2 = (float *)0x0;
        }
        else {
          pfVar2 = (float *)FUN_0064a420(param_1,pfVar1[0x13],pfVar1[0x15]);
        }
      }
      *pfVar2 = *pfVar2 + *pfVar1;
      *(short *)(pfVar2 + 8) = *(short *)(pfVar2 + 8) + *(short *)(pfVar1 + 8);
      pfVar2[1] = pfVar1[1] + pfVar2[1];
      *(short *)((int)pfVar2 + 0x22) =
           *(short *)((int)pfVar2 + 0x22) + *(short *)((int)pfVar1 + 0x22);
      pfVar2[2] = pfVar1[2] + pfVar2[2];
      *(short *)(pfVar2 + 9) = *(short *)(pfVar2 + 9) + *(short *)(pfVar1 + 9);
      pfVar2[3] = pfVar1[3] + pfVar2[3];
      *(short *)((int)pfVar2 + 0x26) =
           *(short *)((int)pfVar2 + 0x26) + *(short *)((int)pfVar1 + 0x26);
      pfVar2[4] = pfVar1[4] + pfVar2[4];
      *(short *)(pfVar2 + 10) = *(short *)(pfVar2 + 10) + *(short *)(pfVar1 + 10);
      pfVar2[5] = pfVar1[5] + pfVar2[5];
      *(short *)((int)pfVar2 + 0x2a) =
           *(short *)((int)pfVar2 + 0x2a) + *(short *)((int)pfVar1 + 0x2a);
      pfVar2[6] = pfVar1[6] + pfVar2[6];
      *(short *)(pfVar2 + 0xb) = *(short *)(pfVar2 + 0xb) + *(short *)(pfVar1 + 0xb);
      pfVar2[7] = pfVar1[7] + pfVar2[7];
      *(short *)((int)pfVar2 + 0x2e) =
           *(short *)((int)pfVar2 + 0x2e) + *(short *)((int)pfVar1 + 0x2e);
      FUN_0064ac30(pfVar2,pfVar1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x34));
  }
  return;
}


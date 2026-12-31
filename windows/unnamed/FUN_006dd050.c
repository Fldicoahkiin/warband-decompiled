// FUN_006dd050  Windows 0x6dd050

void FUN_006dd050(void)

{
  float *pfVar1;
  short *psVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar3 = in_EAX[1];
  pfVar1 = (float *)in_EAX[3];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)*in_EAX;
    do {
      *(undefined4 *)(unaff_ESI + 0x38) = puVar4[3];
      *(undefined4 *)(unaff_ESI + 0x3c) = puVar4[4];
      *(uint *)(unaff_ESI + 0x30) = (uint)*(ushort *)(puVar4 + 6) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x34) = (uint)*(ushort *)((int)puVar4 + 0x1a) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x50) = (uint)*(ushort *)(puVar4 + 6);
      *(uint *)(unaff_ESI + 0x54) = (uint)*(ushort *)((int)puVar4 + 0x1a);
      *(undefined4 *)(unaff_ESI + 0x48) = puVar4[1];
      *(undefined4 *)(unaff_ESI + 0x4c) = puVar4[2];
      *(undefined4 *)(unaff_ESI + 0x58) = puVar4[2];
      psVar2 = (short *)*puVar4;
      if (*psVar2 == 0x16) {
        FUN_007a7e30(psVar2);
      }
      else {
        FUN_00788830(psVar2,*(undefined2 *)(puVar4 + 5));
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 7;
    } while (iVar3 != 0);
  }
  if (*(char *)(in_EAX + 6) == '\0') {
    *pfVar1 = 0.0;
    return;
  }
  if (0 < in_EAX[4] - (int)pfVar1) {
    pfVar1[1] = (float)(in_EAX[4] - (int)pfVar1);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 2;
  }
  return;
}


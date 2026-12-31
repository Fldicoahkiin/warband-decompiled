// FUN_007886d0  Windows 0x7886d0

void FUN_007886d0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  char *pcVar4;
  int unaff_ESI;
  float *pfVar5;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [36];
  
  pcVar4 = (char *)((int)*(short *)(unaff_ESI + 4) + *(int *)(param_1 + 0x4c));
  pfVar5 = (float *)((int)*(short *)(unaff_ESI + 6) + *(int *)(param_1 + 0x4c));
  if ((*(char *)(unaff_ESI + 2) == '\0') || (iVar1 = *(int *)(unaff_ESI + 0xc), iVar1 == 0)) {
    pfVar5 = (float *)*param_4;
    *(undefined1 *)(pfVar5 + 1) = 1;
    *pfVar5 = *pfVar5 + 1.1920929e-07;
    *(undefined1 *)pfVar5 = 3;
    *param_4 = pfVar5 + 4;
  }
  else {
    if (*pcVar4 == '\0') {
      *pfVar5 = *(float *)(unaff_ESI + 8);
    }
    uVar2 = *param_4;
    local_38 = 0;
    local_34 = 0;
    FUN_007903c0((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3,(float *)(param_2 + 0x30),param_1,
                 uVar2,local_40);
    local_3c = param_1;
    local_38 = **(undefined4 **)(param_1 + 0x4c);
    local_34 = (*(undefined4 **)(param_1 + 0x4c))[1];
    local_30 = *(float *)(unaff_ESI + 8) - *pfVar5;
    pfVar3 = (float *)((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3);
    local_2c = *pfVar5 - (pfVar3[2] * (*(float *)(param_2 + 0x38) - *(float *)(param_3 + 0x38)) +
                         *pfVar3 * (*(float *)(param_2 + 0x30) - *(float *)(param_3 + 0x30)) +
                         pfVar3[1] * (*(float *)(param_2 + 0x34) - *(float *)(param_3 + 0x34)));
    FUN_00790150(iVar1,local_40,local_28);
    FUN_00790660(local_28,param_1,uVar2,param_4);
    if ((*(float *)(unaff_ESI + 8) != *pfVar5) || (*pcVar4 == '\0')) {
      *pfVar5 = *(float *)(unaff_ESI + 8);
      *pcVar4 = '\x01';
      return;
    }
  }
  return;
}


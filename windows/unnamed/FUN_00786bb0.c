// FUN_00786bb0  Windows 0x786bb0

void __fastcall FUN_00786bb0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((*(char *)(param_2 + 2) != '\0') && (0.0 < *(float *)(param_2 + 4))) {
    local_40 = *(undefined4 *)(param_1 + 0x30);
    local_3c = *(undefined4 *)(param_1 + 0x34);
    puVar2 = (undefined4 *)((uint)*(byte *)(param_2 + 3) * 0x10 + param_3);
    local_38 = *(undefined4 *)(param_1 + 0x38);
    local_34 = *(undefined4 *)(param_1 + 0x3c);
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    local_1c = *(undefined4 *)(unaff_ESI + 0x4c);
    local_20 = *(undefined4 *)(param_2 + 4);
    FUN_00781c50(&local_40);
    return;
  }
  pfVar1 = (float *)*unaff_EDI;
  *(undefined1 *)(pfVar1 + 1) = 1;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 3;
  *unaff_EDI = pfVar1 + 4;
  return;
}


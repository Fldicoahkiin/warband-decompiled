// FUN_00784030  Windows 0x784030

void FUN_00784030(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_EDI;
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
  undefined4 local_18;
  undefined4 local_14;
  
  uVar3 = (uint)*(byte *)(unaff_EDI + 2);
  if (uVar3 < *(byte *)(unaff_EDI + 3) + uVar3) {
    do {
      local_30 = *(undefined4 *)((uint)(byte)(&DAT_0084b960)[uVar3] + param_2);
      iVar1 = (uint)(byte)(&DAT_0084b960)[uVar3] + param_2;
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_28 = *(undefined4 *)(iVar1 + 8);
      local_24 = *(undefined4 *)(iVar1 + 0xc);
      puVar2 = (undefined4 *)((uint)(byte)(&DAT_0084b961)[uVar3] + param_2);
      local_40 = *puVar2;
      local_3c = puVar2[1];
      local_38 = puVar2[2];
      local_34 = puVar2[3];
      puVar2 = (undefined4 *)((uint)(byte)(&DAT_0084b962)[uVar3] + param_3);
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      FUN_007817e0(&local_40,param_1,param_4);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)((uint)*(byte *)(unaff_EDI + 3) + (uint)*(byte *)(unaff_EDI + 2)));
  }
  return;
}


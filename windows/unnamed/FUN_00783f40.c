// FUN_00783f40  Windows 0x783f40

void FUN_00783f40(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_ESI;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = (uint)*(byte *)(in_EAX + 2);
  uVar3 = (uint)(byte)(&DAT_0084b962)[uVar1];
  uVar4 = (uint)(byte)(&DAT_0084b961)[uVar1];
  puVar2 = (undefined4 *)(uVar1 * 0x10 + param_2);
  local_40 = *puVar2;
  local_3c = puVar2[1];
  local_38 = puVar2[2];
  local_34 = puVar2[3];
  local_20 = *(undefined4 *)(uVar4 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar4 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar4 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar4 + 0xc + unaff_ESI);
  local_30 = *(float *)(uVar3 + unaff_ESI);
  local_2c = *(float *)(uVar3 + 4 + unaff_ESI);
  local_28 = *(float *)(uVar3 + 8 + unaff_ESI);
  local_24 = *(float *)(uVar3 + 0xc + unaff_ESI);
  FUN_007817e0(&local_40,param_1,param_3);
  local_20 = *(undefined4 *)(uVar3 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar3 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar3 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar3 + 0xc + unaff_ESI);
  local_30 = -*(float *)(uVar4 + unaff_ESI);
  local_2c = -*(float *)(uVar4 + 4 + unaff_ESI);
  local_28 = -*(float *)(uVar4 + 8 + unaff_ESI);
  local_24 = -*(float *)(uVar4 + 0xc + unaff_ESI);
  FUN_007817e0(&local_40,param_1,param_3);
  return;
}


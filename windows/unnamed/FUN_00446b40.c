// FUN_00446b40  Windows 0x446b40

void FUN_00446b40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_118 [34];
  undefined4 local_88 [9];
  undefined4 local_64;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_4;
  
  local_24 = 0x3f800000;
  local_64 = 0;
  local_1c = 0;
  local_18 = 0;
  local_20 = 0;
  local_4 = 0;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  puVar2 = local_88;
  puVar3 = auStack_118;
  for (iVar1 = 0x22; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00446ae0(param_1);
  return;
}


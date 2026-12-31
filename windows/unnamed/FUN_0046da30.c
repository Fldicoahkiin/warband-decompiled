// FUN_0046da30  Windows 0x46da30

void __thiscall FUN_0046da30(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  puVar1 = param_2;
  uVar3 = *param_2 >> 6 | param_2[1] << 0x1a;
  uVar2 = param_2[1] >> 6;
  iVar4 = 0x18;
  local_14 = 0x18;
  if ((uVar2 != 0) || (0x7fffff < uVar3)) {
    do {
      do {
        uVar3 = uVar3 >> 0x17 | uVar2 << 9;
        uVar2 = uVar2 >> 0x17;
        iVar4 = iVar4 + 0x18;
      } while (uVar2 != 0);
    } while (0x7fffff < uVar3);
    local_14 = iVar4;
  }
  param_2 = (uint *)(*(int *)(param_1 + 0x5ec) + local_14);
  FUN_0046d550(&param_2);
  local_4 = puVar1[1];
  local_8 = *puVar1 >> 6 | local_4 << 0x1a;
  local_4 = local_4 >> 6;
  local_10 = 1;
  local_c = 0;
  iVar4 = param_1 + 0x5f0;
  do {
    FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),iVar4,&local_8,0x17);
    uVar2 = local_8 >> 0x17 | local_4 << 9;
    uVar3 = local_4 >> 0x17;
    param_2 = (uint *)0x1;
    local_8 = uVar2;
    local_4 = uVar3;
    if (uVar2 == 0 && uVar3 == 0) {
      FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar4,&local_c,&param_2);
      *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + local_14;
      return;
    }
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar4,&local_10,&param_2);
  } while ((uVar3 != 0) || (uVar2 != 0));
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + local_14;
  return;
}


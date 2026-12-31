// FUN_0050e6f0  Windows 0x50e6f0

void __thiscall FUN_0050e6f0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_44;
  undefined1 local_40 [48];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((-1 < param_3) && (param_3 < param_1[1])) &&
     (iVar4 = param_3 * 0x1c4 + *param_1, *(int *)(iVar4 + 0x124) != 0)) {
    FUN_00448380();
    *(int *)(param_2 + 0x1a8) = param_3;
    iVar3 = *(int *)(iVar4 + 0x124);
    *(int *)(param_2 + 8) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar3 + 0x134);
    }
    *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(iVar4 + 0x90);
    *(undefined4 *)(param_2 + 0x198) = *(undefined4 *)(iVar4 + 0x128);
    *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(iVar4 + 0x134);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(iVar4 + 0x138);
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined4 *)(param_2 + 200) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0xc11ccccd;
    *(undefined4 *)(param_2 + 0xd0) = local_44;
    *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(iVar4 + 0x13c);
    puVar2 = (undefined4 *)(param_2 + 0x38);
    puVar1 = (undefined4 *)(iVar4 + 0x158);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar4 + 0x140);
    iVar3 = 2;
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar4 + 0x144);
    do {
      puVar2[-4] = puVar1[-4];
      puVar2[-3] = puVar1[-3];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[4] = puVar1[4];
      puVar2[5] = puVar1[5];
      puVar2[8] = puVar1[8];
      puVar2[9] = puVar1[9];
      puVar2[0xc] = puVar1[0xc];
      puVar2[0xd] = puVar1[0xd];
      puVar1 = puVar1 + 2;
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(undefined4 *)(param_2 + 0x1b0) = *(undefined4 *)(iVar4 + 0x1bc);
    *(undefined4 *)(param_2 + 0x1b4) = *(undefined4 *)(iVar4 + 0x1c0);
    FUN_004146c0(local_40);
    local_10 = *param_4;
    local_c = param_4[1];
    local_8 = param_4[2];
    local_4 = param_4[3];
    FUN_004fced0(local_40,iVar4 + 0x198,iVar4 + 0x1a8,*(undefined4 *)(iVar4 + 0x1b8));
  }
  return;
}


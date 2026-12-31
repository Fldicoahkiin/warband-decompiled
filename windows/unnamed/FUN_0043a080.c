// FUN_0043a080  Windows 0x43a080

int * __fastcall FUN_0043a080(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_4;
  
  param_1[1] = 0x20;
  iVar2 = FUN_00623e32(0x200);
  *param_1 = iVar2;
  iVar2 = 0;
  do {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + iVar2) = 0;
    *(undefined4 *)(iVar1 + 4 + iVar2) = 0;
    *(undefined4 *)(iVar1 + 8 + iVar2) = 0;
    *(undefined4 *)(iVar1 + 0xc + iVar2) = uStack_4;
    *(undefined4 *)(iVar2 + 0xc + *param_1) = 0;
    puVar3 = (undefined4 *)(iVar2 + 0x10 + *param_1);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uStack_4;
    *(undefined4 *)(iVar2 + 0x1c + *param_1) = 0;
    iVar1 = *param_1;
    *(undefined4 *)(iVar2 + 0x20 + iVar1) = 0;
    *(undefined4 *)(iVar2 + 0x24 + iVar1) = 0;
    *(undefined4 *)(iVar2 + 0x28 + iVar1) = 0;
    *(undefined4 *)(iVar2 + iVar1 + 0x2c) = uStack_4;
    *(undefined4 *)(iVar2 + 0x2c + *param_1) = 0;
    puVar3 = (undefined4 *)(*param_1 + iVar2 + 0x30);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uStack_4;
    *(undefined4 *)(iVar2 + 0x3c + *param_1) = 0;
    puVar3 = (undefined4 *)(iVar2 + 0x40 + *param_1);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uStack_4;
    *(undefined4 *)(iVar2 + 0x4c + *param_1) = 0;
    puVar3 = (undefined4 *)(iVar2 + 0x50 + *param_1);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uStack_4;
    *(undefined4 *)(iVar2 + 0x5c + *param_1) = 0;
    puVar3 = (undefined4 *)(iVar2 + 0x60 + *param_1);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uStack_4;
    *(undefined4 *)(iVar2 + 0x6c + *param_1) = 0;
    puVar3 = (undefined4 *)(iVar2 + 0x70 + *param_1);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uStack_4;
    *(undefined4 *)(iVar2 + 0x7c + *param_1) = 0;
    iVar2 = iVar2 + 0x80;
  } while (iVar2 < 0x200);
  return param_1;
}


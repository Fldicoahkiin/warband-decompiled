// FUN_00753430  Windows 0x753430

int __thiscall
FUN_00753430(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5,int param_6
            )

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_3;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc4);
  if (iVar2 < 1) {
    return 0;
  }
  bVar1 = *(byte *)(*(int *)(param_2 + 0x1c) + 0x20);
  if ('\0' < (char)bVar1) {
    param_3 = (uint)bVar1;
    puVar4 = param_5 + 6;
    iVar6 = 0;
    do {
      iVar5 = *(int *)(param_2 + 0x48) + iVar6;
      *param_5 = *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x50 + iVar6);
      puVar4[-5] = *(undefined4 *)(iVar5 + 0x54);
      puVar4[-4] = *(undefined4 *)(iVar5 + 0x58);
      puVar4[-3] = *(undefined4 *)(iVar5 + 0x5c);
      puVar4[-2] = *(undefined4 *)(iVar5 + 0x60);
      puVar4[-1] = *(undefined4 *)(iVar5 + 100);
      *puVar4 = *(undefined4 *)(iVar5 + 0x68);
      puVar4[1] = *(undefined4 *)(iVar5 + 0x6c);
      puVar4[2] = *(undefined4 *)(param_1 + 0xc);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar3 + 0x10;
      }
      puVar4[3] = iVar5;
      puVar4[6] = *(undefined4 *)(iVar3 + 0x20);
      puVar4[7] = param_4;
      *(undefined1 *)(puVar4 + 0xd) = 0;
      puVar4[8] = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc0);
      puVar4[10] = param_6;
      puVar4[9] = iVar2;
      puVar4[0xb] = 1;
      puVar4[0xc] = 0;
      iVar6 = iVar6 + 0xe0;
      param_5 = param_5 + 0x14;
      puVar4 = puVar4 + 0x14;
      param_6 = param_6 + 0x60;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return (int)(char)bVar1;
}


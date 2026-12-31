// rglGraphics_context::restore_device()  Windows 0x5876f0

void __fastcall FUN_005876f0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(param_1 + 0x100) + 0x1c))(*(int **)(param_1 + 0x100),param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x290) = 0xffffffff;
  if (*(char *)(param_1 + 4) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x100) + 0xa8))(*(int **)(param_1 + 0x100));
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (DAT_00861ef0 != '\0') {
    DAT_008b8270 = 0;
    if ((((0xfffe01ff < *(uint *)(param_1 + 0x1d4)) && (0xffff01ff < *(uint *)(param_1 + 0x1dc))) &&
        (0xf < *(uint *)(param_1 + 0x1cc))) && ((*(byte *)(param_1 + 0x1e4) & 1) != 0)) {
      cVar1 = FUN_00416480();
      if (cVar1 != '\0') {
        DAT_008b8270 = 1;
      }
    }
    DAT_00861ef0 = '\0';
  }
  FUN_0041dd70();
  *(undefined1 *)(param_1 + 0x108) = 0;
  uVar2 = FUN_0056fd50();
  *(undefined1 *)(param_1 + 0x109) = uVar2;
  uVar2 = FUN_00578390();
  *(undefined1 *)(param_1 + 0x10a) = uVar2;
  uVar2 = FUN_0056fe00();
  *(undefined1 *)(param_1 + 0x10b) = uVar2;
  if (((*(uint *)(param_1 + 0x150) & 0x400) == 0) || ((*(uint *)(param_1 + 0x134) & 0x20000) == 0))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x10c) = uVar2;
  *(undefined1 *)(param_1 + 0x108) = 1;
  FUN_0041d1d0();
  uVar3 = FUN_0056fa60(1,1,4);
  *(undefined4 *)(param_1 + 0x2fc) = uVar3;
  uVar3 = FUN_0056fa60(0,1,4);
  *(undefined4 *)(param_1 + 0x300) = uVar3;
  uVar3 = FUN_0056fa60(1,0,4);
  *(undefined4 *)(param_1 + 0x304) = uVar3;
  uVar3 = FUN_0056fa60(0,0,4);
  *(undefined4 *)(param_1 + 0x308) = uVar3;
  uVar3 = FUN_0056f980(0,5,2,1);
  *(undefined4 *)(param_1 + 0x2e8) = uVar3;
  uVar3 = FUN_0056f980(1,5,6,1);
  *(undefined4 *)(param_1 + 0x2ec) = uVar3;
  uVar3 = FUN_0056f980(1,5,2,1);
  *(undefined4 *)(param_1 + 0x2f0) = uVar3;
  uVar3 = FUN_0056f980(1,1,3,1);
  *(undefined4 *)(param_1 + 0x2f4) = uVar3;
  uVar3 = FUN_0056f980(1,2,2,1);
  *(undefined4 *)(param_1 + 0x2f8) = uVar3;
  uVar3 = FUN_0056fb20(2,3,0,0);
  *(undefined4 *)(param_1 + 0x30c) = uVar3;
  uVar3 = FUN_0056fb20(2,3,0,0);
  *(undefined4 *)(param_1 + 0x310) = uVar3;
  uVar3 = FUN_0056fb20(2,3,0,1);
  *(undefined4 *)(param_1 + 0x314) = uVar3;
  uVar3 = FUN_0056fb20(2,3,0,1);
  *(undefined4 *)(param_1 + 0x318) = uVar3;
  uVar3 = FUN_0056fb20(2,2,0,0);
  *(undefined4 *)(param_1 + 0x31c) = uVar3;
  *(undefined4 **)(param_1 + 800) = *(undefined4 **)(param_1 + 0x2fc);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x17,**(undefined4 **)(param_1 + 0x2fc));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x17,**(undefined4 **)(param_1 + 800));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),7,*(char *)(*(int *)(param_1 + 800) + 4) != '\0');
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xe,*(undefined1 *)(*(int *)(param_1 + 800) + 5));
  *(undefined1 **)(param_1 + 0x324) = *(undefined1 **)(param_1 + 0x2e8);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x1b,**(undefined1 **)(param_1 + 0x2e8));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xab,*(undefined4 *)(*(int *)(param_1 + 0x324) + 0xc));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x13,*(undefined4 *)(*(int *)(param_1 + 0x324) + 4));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x14,*(undefined4 *)(*(int *)(param_1 + 0x324) + 8));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0xce,0);
  *(undefined4 **)(param_1 + 0x328) = *(undefined4 **)(param_1 + 0x30c);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x16,**(undefined4 **)(param_1 + 0x30c));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),8,*(undefined4 *)(*(int *)(param_1 + 0x328) + 4));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xa1,*(undefined1 *)(*(int *)(param_1 + 0x328) + 8));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xae,*(undefined1 *)(*(int *)(param_1 + 0x328) + 9));
  if (DAT_00861a08 == 0) {
    DAT_008b8043 = 0;
  }
  else {
    DAT_008b8043 = FUN_0056fe00();
  }
  if (DAT_00861a04 == 0) {
    DAT_008b8042 = 0;
  }
  else {
    DAT_008b8042 = FUN_00578390();
  }
  FUN_0041df30();
  FUN_0041dfe0();
  *(undefined1 *)(param_1 + 0xb0) = 0;
  return;
}


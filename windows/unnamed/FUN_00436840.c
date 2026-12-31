// FUN_00436840  Windows 0x436840

void __fastcall FUN_00436840(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),7,1);
  if (DAT_008619cc != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),7,2);
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0xf,0);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x19,5);
  iVar1 = *(int *)(param_1 + 0x2fc);
  if (iVar1 != *(int *)(param_1 + 800)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x14))(*(int **)(iVar1 + 8));
    *(int *)(param_1 + 800) = iVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x30,1);
  *(undefined1 *)(param_1 + 5) = 0;
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x1c,0);
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_0041ced0(0);
  *(undefined4 *)(param_1 + 0xb8) = 2;
  *(undefined4 *)(param_1 + 0xbc) = 2;
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x16,2);
  *(undefined4 *)(param_1 + 0xdc) = 0xc49a26d2;
  *(undefined4 *)(param_1 + 0x90) = 0x12345678;
  *(undefined4 *)(param_1 + 0xe0) = 0x4a4c33fd;
  *(undefined4 *)(param_1 + 0x94) = 0x12345678;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0xcf09d339;
  *(undefined4 *)(param_1 + 0xd8) = 0xc64060db;
  *(undefined4 *)(param_1 + 0xf0) = 0xc36a3bf6;
  *(undefined4 *)(param_1 + 0xf4) = 0xc36a3bf6;
  *(undefined4 *)(param_1 + 0xf8) = 0xc36a3bf6;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  if (DAT_008b8270 == 0) {
    FUN_00433560();
    return;
  }
  *(undefined4 *)(param_1 + 0xc0) = 0xfffffe37;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0xffbd6370;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffcfdf;
  (**(code **)(*DAT_008b84b4 + 0x68))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x45c),0);
  FUN_004337e0(&DAT_00861970);
  FUN_0041e090();
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


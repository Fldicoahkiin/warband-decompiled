// FUN_004a5640  Windows 0x4a5640

undefined4 __thiscall
FUN_004a5640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 0xd4);
  local_4 = 0x47c35000;
  local_8 = 0;
  if (1000000000 < *piVar1) {
    for (iVar2 = piVar1[0x13]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    *piVar1 = 0;
  }
  *piVar1 = *piVar1 + 3;
  FUN_0049fc90(param_2,param_3,param_4,0,&local_8,&local_4);
  return local_8;
}


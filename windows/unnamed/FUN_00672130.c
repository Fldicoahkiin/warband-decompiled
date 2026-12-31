// FUN_00672130  Windows 0x672130

undefined4 __thiscall FUN_00672130(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00672090(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return *(undefined4 *)(param_1 + 200);
  }
  return *puVar1;
}


// hkDefaultError::showMessage(char const*, int, char const*, char const*, int, hkBool)  Windows 0x652ec0

void __thiscall
FUN_00652ec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,char param_7)

{
  int iVar1;
  undefined1 auStack_850 [8];
  undefined1 auStack_848 [72];
  undefined1 local_800 [2047];
  undefined1 local_1;
  
  FUN_00650110(local_800,0x800,"%s(%d): [0x%08X] %s : %s\n",param_5,param_6,param_3,param_2,param_4)
  ;
  local_1 = 0;
  (**(code **)(param_1 + 0x20))(local_800,*(undefined4 *)(param_1 + 0x24));
  if (param_7 != '\0') {
    FUN_00657930();
    iVar1 = FUN_00657c60(auStack_850,0x14);
    if (2 < iVar1) {
      (**(code **)(param_1 + 0x20))("Stack trace is:\n",*(undefined4 *)(param_1 + 0x24));
      FUN_00657ad0(auStack_848,iVar1 + -2,*(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + 0x24));
    }
    FUN_00657a50();
  }
  return;
}


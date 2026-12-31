// hkPhysicsCommandMachineProcess(hkpWorld*, hkpPhysicsCommand*, int)  Windows 0x6df7c0

void FUN_006df7c0(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = param_2 + param_3;
  do {
    if (pcVar1 <= param_2) {
      return;
    }
    if (*param_2 == '\0') {
      FUN_006df7a0(*(undefined4 *)(param_2 + 8));
    }
    else {
      if (*param_2 != '\x01') {
        return;
      }
      FUN_006c5ff0(param_1,*(undefined4 *)(param_2 + 4));
    }
    param_2 = param_2 + 0x10;
  } while( true );
}


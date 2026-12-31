// hkPhysicsCommandMachineProcess(hkpWorld*, hkpPhysicsCommand*, int)  macOS 0x1007eb640

void FUN_1007eb640(undefined8 param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  long lVar2;
  char *pcVar3;
  
  pcVar3 = param_2 + param_3;
  while( true ) {
    while( true ) {
      if (pcVar3 <= param_2) {
        return;
      }
      if (*param_2 != '\x01') break;
      FUN_1007ad300(param_1,*(undefined8 *)(param_2 + 8));
      param_2 = param_2 + 0x10;
    }
    if (*param_2 != '\0') break;
    lVar2 = *(long *)(param_2 + 8);
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    FUN_1007ad2b0(param_1,lVar2);
    lVar2 = *(long *)(lVar2 + 0x60);
    *(byte *)(lVar2 + 0x22) = *(byte *)(lVar2 + 0x22) | (byte)uVar1;
    param_2 = param_2 + 0x20;
  }
  return;
}


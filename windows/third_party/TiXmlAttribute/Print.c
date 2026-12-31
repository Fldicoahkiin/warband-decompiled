// TiXmlAttribute::Print(_IO_FILE*, int, TiXmlString*) const  Windows 0x467d00

void __thiscall FUN_00467d00(int param_1,FILE *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_4 = &DAT_0087c238;
  local_8 = &DAT_0087c238;
  FUN_00466670(param_1 + 0x14,&local_4);
  FUN_00466670((int *)(param_1 + 0x18),&local_8);
  piVar3 = *(int **)(param_1 + 0x18);
  if (*piVar3 != 0) {
    piVar4 = piVar3 + 2;
    cVar2 = (char)piVar3[2];
    while (cVar2 != '\0') {
      if (cVar2 == '\"') {
        if ((int)piVar4 - (int)piVar3 != 7) {
          if (param_2 != (FILE *)0x0) {
            _fprintf(param_2,"%s=\'%s\'",local_4 + 2,local_8 + 2);
          }
          if (param_4 == 0) goto LAB_00467e3d;
          FUN_00466220(local_4 + 2,*local_4);
          FUN_00466220(&DAT_007c5bd4,2);
          FUN_00466220(local_8 + 2,*local_8);
          puVar5 = &DAT_007c5bd0;
          goto LAB_00467e36;
        }
        break;
      }
      pcVar1 = (char *)((int)piVar4 + 1);
      piVar4 = (int *)((int)piVar4 + 1);
      cVar2 = *pcVar1;
    }
  }
  if (param_2 != (FILE *)0x0) {
    _fprintf(param_2,"%s=\"%s\"",local_4 + 2,local_8 + 2);
  }
  if (param_4 != 0) {
    FUN_00466220(local_4 + 2,*local_4);
    FUN_00466220(&DAT_007c5be4,2);
    FUN_00466220(local_8 + 2,*local_8);
    puVar5 = &DAT_007c5be0;
LAB_00467e36:
    FUN_00466220(puVar5,1);
  }
LAB_00467e3d:
  if (local_8 != &DAT_0087c238) {
    FUN_00625b52(local_8);
  }
  if (local_4 != &DAT_0087c238) {
    FUN_00625b52(local_4);
  }
  return;
}


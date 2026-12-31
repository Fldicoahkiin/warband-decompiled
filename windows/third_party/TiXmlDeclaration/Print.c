// TiXmlDeclaration::Print(_IO_FILE*, int, TiXmlString*) const  Windows 0x4680e0

void __thiscall FUN_004680e0(int param_1,FILE *param_2,undefined4 param_3,int param_4)

{
  if (param_2 != (FILE *)0x0) {
    _fprintf(param_2,"<?xml ");
  }
  if (param_4 != 0) {
    FUN_00466220("<?xml ",6);
  }
  if (**(int **)(param_1 + 0x2c) != 0) {
    if (param_2 != (FILE *)0x0) {
      _fprintf(param_2,"version=\"%s\" ",*(int **)(param_1 + 0x2c) + 2);
    }
    if (param_4 != 0) {
      FUN_00466220("version=\"",9);
      FUN_00466220(*(undefined4 **)(param_1 + 0x2c) + 2,**(undefined4 **)(param_1 + 0x2c));
      FUN_00466220(&DAT_007c5cd8,2);
    }
  }
  if (**(int **)(param_1 + 0x30) != 0) {
    if (param_2 != (FILE *)0x0) {
      _fprintf(param_2,"encoding=\"%s\" ",*(int **)(param_1 + 0x30) + 2);
    }
    if (param_4 != 0) {
      FUN_00466220("encoding=\"",10);
      FUN_00466220(*(undefined4 **)(param_1 + 0x30) + 2,**(undefined4 **)(param_1 + 0x30));
      FUN_00466220(&DAT_007c5cd8,2);
    }
  }
  if (**(int **)(param_1 + 0x34) != 0) {
    if (param_2 != (FILE *)0x0) {
      _fprintf(param_2,"standalone=\"%s\" ",*(int **)(param_1 + 0x34) + 2);
    }
    if (param_4 != 0) {
      FUN_00466220("standalone=\"",0xc);
      FUN_00466220(*(undefined4 **)(param_1 + 0x34) + 2,**(undefined4 **)(param_1 + 0x34));
      FUN_00466220(&DAT_007c5cd8,2);
    }
  }
  if (param_2 != (FILE *)0x0) {
    _fprintf(param_2,"?>");
  }
  if (param_4 != 0) {
    FUN_00466220(&DAT_007c5c94,2);
  }
  return;
}


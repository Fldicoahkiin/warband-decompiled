// TiXmlDeclaration::Print(_IO_FILE*, int, TiXmlString*) const  macOS 0x100a23ebe

void FUN_100a23ebe(long param_1,FILE *param_2,undefined8 param_3,long param_4)

{
  if (param_2 != (FILE *)0x0) {
    _fwrite("<?xml ",6,1,param_2);
  }
  if (param_4 != 0) {
    FUN_100a66dc0(param_4,"<?xml ",6);
  }
  if (**(long **)(param_1 + 0x50) != 0) {
    if (param_2 != (FILE *)0x0) {
      _fprintf(param_2,"version=\"%s\" ",(char *)(*(long **)(param_1 + 0x50) + 2));
    }
    if (param_4 != 0) {
      FUN_100a66dc0(param_4,"version=\"",9);
      FUN_100a66dc0(param_4,*(undefined8 **)(param_1 + 0x50) + 2,**(undefined8 **)(param_1 + 0x50));
      FUN_100a66dc0(param_4,"\" ",2);
    }
  }
  if (**(long **)(param_1 + 0x58) != 0) {
    if (param_2 != (FILE *)0x0) {
      _fprintf(param_2,"encoding=\"%s\" ",(char *)(*(long **)(param_1 + 0x58) + 2));
    }
    if (param_4 != 0) {
      FUN_100a66dc0(param_4,"encoding=\"",10);
      FUN_100a66dc0(param_4,*(undefined8 **)(param_1 + 0x58) + 2,**(undefined8 **)(param_1 + 0x58));
      FUN_100a66dc0(param_4,"\" ",2);
    }
  }
  if (**(long **)(param_1 + 0x60) != 0) {
    if (param_2 != (FILE *)0x0) {
      _fprintf(param_2,"standalone=\"%s\" ",(char *)(*(long **)(param_1 + 0x60) + 2));
    }
    if (param_4 != 0) {
      FUN_100a66dc0(param_4,"standalone=\"",0xc);
      FUN_100a66dc0(param_4,*(undefined8 **)(param_1 + 0x60) + 2,**(undefined8 **)(param_1 + 0x60));
      FUN_100a66dc0(param_4,"\" ",2);
    }
  }
  if (param_2 != (FILE *)0x0) {
    _fwrite("?>",2,1,param_2);
  }
  if (param_4 != 0) {
    FUN_100a66dc0(param_4,"?>",2);
  }
  return;
}


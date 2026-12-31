// hkBufferedStreamWriter::~hkBufferedStreamWriter()  Windows 0x652c70

void __fastcall FUN_00652c70(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_1 = hkBufferedStreamWriter::vftable;
  FUN_00652a70();
  if (param_1[2] != 0) {
    FUN_00644830();
  }
  if (*(char *)(param_1 + 6) != '\0') {
    uVar1 = param_1[3];
    piVar2 = TlsGetValue(DAT_02dad240);
    (**(code **)(*piVar2 + 4))(uVar1);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


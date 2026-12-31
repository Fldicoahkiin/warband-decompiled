// hkBufferedStreamReader::Buffer::~Buffer()  Windows 0x652780

void __fastcall FUN_00652780(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *param_1;
  piVar2 = TlsGetValue(DAT_02dad240);
  (**(code **)(*piVar2 + 4))(uVar1);
  return;
}

